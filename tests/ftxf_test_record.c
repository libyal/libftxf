/*
 * Library record type test program
 *
 * Copyright (C) 2011-2026, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <byte_stream.h>
#include <file_stream.h>
#include <memory.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "ftxf_test_libcerror.h"
#include "ftxf_test_libftxf.h"
#include "ftxf_test_macros.h"
#include "ftxf_test_memory.h"
#include "ftxf_test_unused.h"

#include "../libftxf/libftxf_record.h"

uint8_t ftxf_test_record_data1[ 208 ] = {
	0x01, 0x00, 0x00, 0x00, 0x17, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x19, 0x20, 0x38, 0x49, 0x00, 0x00, 0x00, 0x00,
	0xfc, 0xc3, 0xf0, 0x82, 0xfb, 0x88, 0xe3, 0x11, 0x8b, 0x6e, 0x52, 0x54, 0x00, 0x12, 0x34, 0x56,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xe0, 0xbc, 0x43, 0xc6, 0x10, 0x1d, 0xcf, 0x01,
	0xd0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x60, 0x00, 0x00, 0x00, 0x70, 0x00, 0x00, 0x00,
	0x49, 0x0b, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x68, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00,
	0x16, 0x42, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x93, 0x06, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x06, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x20, 0x00, 0x00,
	0x28, 0x00, 0x3c, 0x00, 0x46, 0x00, 0x6f, 0x00, 0x6e, 0x00, 0x74, 0x00, 0x43, 0x00, 0x61, 0x00,
	0x63, 0x00, 0x68, 0x00, 0x65, 0x00, 0x2d, 0x00, 0x53, 0x00, 0x79, 0x00, 0x73, 0x00, 0x74, 0x00,
	0x65, 0x00, 0x6d, 0x00, 0x2e, 0x00, 0x64, 0x00, 0x61, 0x00, 0x74, 0x00, 0x00, 0x00, 0x00, 0x00 };

uint8_t ftxf_test_record_utf16_string_data[ 8 ] = {
	't', 0x00, 'e', 0x00, 's', 0x00, 't', 0x00 };

/* Tests the libftxf_record_initialize function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_record_initialize(
     void )
{
	libcerror_error_t *error        = NULL;
	libftxf_record_t *record        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 1;
	int number_of_memset_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libftxf_record_initialize(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libftxf_record_free(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libftxf_record_initialize(
	          NULL,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	record = (libftxf_record_t *) 0x12345678UL;

	result = libftxf_record_initialize(
	          &record,
	          &error );

	record = NULL;

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_FTXF_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libftxf_record_initialize with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_record_initialize(
		          &record,
		          &error );

		if( ftxf_test_malloc_attempts_before_fail != -1 )
		{
			ftxf_test_malloc_attempts_before_fail = -1;

			if( record != NULL )
			{
				libftxf_record_free(
				 &record,
				 NULL );
			}
		}
		else
		{
			FTXF_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FTXF_TEST_ASSERT_IS_NULL(
			 "record",
			 record );

			FTXF_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libftxf_record_initialize with memset failing
		 */
		ftxf_test_memset_attempts_before_fail = test_number;

		result = libftxf_record_initialize(
		          &record,
		          &error );

		if( ftxf_test_memset_attempts_before_fail != -1 )
		{
			ftxf_test_memset_attempts_before_fail = -1;

			if( record != NULL )
			{
				libftxf_record_free(
				 &record,
				 NULL );
			}
		}
		else
		{
			FTXF_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FTXF_TEST_ASSERT_IS_NULL(
			 "record",
			 record );

			FTXF_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FTXF_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( record != NULL )
	{
		libftxf_record_free(
		 &record,
		 NULL );
	}
	return( 0 );
}

/* Tests the libftxf_record_free function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_record_free(
     void )
{
	libcerror_error_t *error = NULL;
	libftxf_record_t *record = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libftxf_record_free(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libftxf_record_free(
	          NULL,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

#if defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT )

/* Tests the libftxf_internal_record_read_update_journal_entry_list_data function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_internal_record_read_update_journal_entry_list_data(
     void )
{
	uint8_t record_data[ 256 ];

	libcerror_error_t *error        = NULL;
	libftxf_record_t *record        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 2;
	int test_number                 = 0;
#endif

	/* Initialize test
	 */
	result = libftxf_record_initialize(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          ftxf_test_record_data1,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          ftxf_test_record_data1,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test empty update journal entry list
	 */
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     96 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 0 );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          96,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test update journal entry list with trailing data
	 */
	if( memory_set(
	     record_data,
	     0,
	     216 ) == NULL )
	{
		goto on_error;
	}
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     96 ) == NULL )
	{
		goto on_error;
	}
	if( memory_copy(
	     &( record_data[ 104 ] ),
	     &( ftxf_test_record_data1[ 96 ] ),
	     112 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 104 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 112 );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          216,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          NULL,
	          ftxf_test_record_data1,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          NULL,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          ftxf_test_record_data1,
	          (size_t) SSIZE_MAX + 1,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Byte stream too small
	 */
	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          ftxf_test_record_data1,
	          0,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list offset too small
	 */
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     208 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 80 );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list offset exceeds record data size
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 256 );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list size out of bounds
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 100 );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Remaining entry data too small
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 4 );

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          100,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Invalid USN record in update journal entry list
	 */
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     208 ) == NULL )
	{
		goto on_error;
	}
	record_data[ 108 ] = 0x00;

	result = libftxf_internal_record_read_update_journal_entry_list_data(
	          (libftxf_internal_record_t *) record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_FTXF_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libftxf_internal_record_read_update_journal_entry_list_data with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_internal_record_read_update_journal_entry_list_data(
		          (libftxf_internal_record_t *) record,
		          ftxf_test_record_data1,
		          208,
		          &error );

		if( ftxf_test_malloc_attempts_before_fail != -1 )
		{
			ftxf_test_malloc_attempts_before_fail = -1;
		}
		else
		{
			FTXF_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FTXF_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FTXF_TEST_MEMORY ) */

	/* Clean up
	 */
	result = libftxf_record_free(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( record != NULL )
	{
		libftxf_record_free(
		 &record,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT ) */

/* Tests the libftxf_record_copy_from_byte_stream function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_record_copy_from_byte_stream(
     void )
{
	uint8_t record_data[ 256 ];

	libcerror_error_t *error        = NULL;
	libftxf_record_t *record        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 2;
	int test_number                 = 0;
#endif

	/* Initialize test
	 */
	result = libftxf_record_initialize(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libftxf_record_copy_from_byte_stream(
	          record,
	          ftxf_test_record_data1,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Read the data twice to catch issues with previous set values
	 */
	result = libftxf_record_copy_from_byte_stream(
	          record,
	          ftxf_test_record_data1,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test update journal entry list record with empty list
	 */
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     96 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 0 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          96,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test update journal entry list record with trailing data
	 */
	if( memory_set(
	     record_data,
	     0,
	     216 ) == NULL )
	{
		goto on_error;
	}
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     96 ) == NULL )
	{
		goto on_error;
	}
	if( memory_copy(
	     &( record_data[ 104 ] ),
	     &( ftxf_test_record_data1[ 96 ] ),
	     112 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 216 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 104 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 112 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          216,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test record type 0x0000
	 */
	if( memory_set(
	     record_data,
	     0,
	     88 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0000 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 88 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          88,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test record type 0x0001 with empty name
	 */
	if( memory_set(
	     record_data,
	     0,
	     96 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0001 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 96 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          96,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test record type 0x0002 with name
	 */
	if( memory_set(
	     record_data,
	     0,
	     180 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0002 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 180 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 88 ] ),
	 4 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 90 ] ),
	 172 );

	if( memory_copy(
	     &( record_data[ 172 ] ),
	     ftxf_test_record_utf16_string_data,
	     8 ) == NULL )
	{
		goto on_error;
	}
	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          180,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test record type 0x0007 with name
	 */
	if( memory_set(
	     record_data,
	     0,
	     156 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0007 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 156 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 88 ] ),
	 4 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 90 ] ),
	 148 );

	if( memory_copy(
	     &( record_data[ 148 ] ),
	     ftxf_test_record_utf16_string_data,
	     8 ) == NULL )
	{
		goto on_error;
	}
	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          156,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test record type 0x000b with name
	 */
	if( memory_set(
	     record_data,
	     0,
	     112 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x000b );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 112 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 88 ] ),
	 4 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 90 ] ),
	 104 );

	if( memory_copy(
	     &( record_data[ 104 ] ),
	     ftxf_test_record_utf16_string_data,
	     8 ) == NULL )
	{
		goto on_error;
	}
	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          112,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test record type 0x0015
	 */
	if( memory_set(
	     record_data,
	     0,
	     96 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0015 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 96 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          96,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libftxf_record_copy_from_byte_stream(
	          NULL,
	          ftxf_test_record_data1,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          NULL,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          ftxf_test_record_data1,
	          (size_t) SSIZE_MAX + 1,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Byte stream too small
	 */
	result = libftxf_record_copy_from_byte_stream(
	          record,
	          ftxf_test_record_data1,
	          0,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record size smaller than record header
	 */
	if( memory_set(
	     record_data,
	     0,
	     80 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 40 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          80,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record size exceeds byte stream size
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 256 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          80,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list record too small
	 */
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 LIBFTXF_RECORD_TYPE_UPDATE_JOURNAL_ENTRIES_LIST );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 80 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          80,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list offset too small
	 */
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     208 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 80 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list offset exceeds record size
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 256 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list size out of bounds
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 100 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list remaining entry data too small
	 */
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 100 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 88 ] ),
	 96 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 92 ] ),
	 4 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          100,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Update journal entry list with invalid USN record
	 */
	if( memory_copy(
	     record_data,
	     ftxf_test_record_data1,
	     208 ) == NULL )
	{
		goto on_error;
	}
	record_data[ 108 ] = 0x00;

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          208,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record type 0x0000 data too small
	 */
	if( memory_set(
	     record_data,
	     0,
	     84 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0000 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 84 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          84,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record type 0x0001 data too small for name header
	 */
	if( memory_set(
	     record_data,
	     0,
	     92 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0001 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 92 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          92,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record type 0x0002 data too small for 24-byte block
	 */
	if( memory_set(
	     record_data,
	     0,
	     112 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0002 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 112 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          112,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record type 0x0002 data too small for 52-byte block
	 */
	if( memory_set(
	     record_data,
	     0,
	     160 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0002 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 160 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          160,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record type 0x0007 data too small for 52-byte block
	 */
	if( memory_set(
	     record_data,
	     0,
	     140 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x0007 );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 140 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          140,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Record type 0x000b data too small for 8-byte block
	 */
	if( memory_set(
	     record_data,
	     0,
	     100 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x000b );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 100 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          100,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Name offset smaller than current byte stream offset
	 */
	if( memory_set(
	     record_data,
	     0,
	     112 ) == NULL )
	{
		goto on_error;
	}
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 4 ] ),
	 0x000b );
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 64 ] ),
	 112 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 88 ] ),
	 4 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 90 ] ),
	 96 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          112,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Name offset exceeds record size
	 */
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 90 ] ),
	 120 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          112,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Name size exceeds remaining record data
	 */
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 88 ] ),
	 8 );
	byte_stream_copy_from_uint16_little_endian(
	 &( record_data[ 90 ] ),
	 104 );

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          112,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FTXF_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_FTXF_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libftxf_record_copy_from_byte_stream with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_record_copy_from_byte_stream(
		          record,
		          ftxf_test_record_data1,
		          208,
		          &error );

		if( ftxf_test_malloc_attempts_before_fail != -1 )
		{
			ftxf_test_malloc_attempts_before_fail = -1;
		}
		else
		{
			FTXF_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FTXF_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FTXF_TEST_MEMORY ) */

	/* Clean up
	 */
	result = libftxf_record_free(
	          &record,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "record",
	 record );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( record != NULL )
	{
		libftxf_record_free(
		 &record,
		 NULL );
	}
	return( 0 );
}

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc FTXF_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] FTXF_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc FTXF_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] FTXF_TEST_ATTRIBUTE_UNUSED )
#endif
{
	FTXF_TEST_UNREFERENCED_PARAMETER( argc )
	FTXF_TEST_UNREFERENCED_PARAMETER( argv )

	FTXF_TEST_RUN(
	 "libftxf_record_initialize",
	 ftxf_test_record_initialize );

	FTXF_TEST_RUN(
	 "libftxf_record_free",
	 ftxf_test_record_free );

#if defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT )

	FTXF_TEST_RUN(
	 "libftxf_internal_record_read_update_journal_entry_list_data",
	 ftxf_test_internal_record_read_update_journal_entry_list_data );

#endif /* defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT ) */

	FTXF_TEST_RUN(
	 "libftxf_record_copy_from_byte_stream",
	 ftxf_test_record_copy_from_byte_stream );

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}

