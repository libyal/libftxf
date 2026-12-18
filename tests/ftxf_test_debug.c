/*
 * Library debug functions test program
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

#include "../libftxf/libftxf_debug.h"
#include "../libftxf/libftxf_libcnotify.h"
#include "../libftxf/libftxf_libfdatetime.h"
#include "../libftxf/libftxf_libfguid.h"
#include "../libftxf/libftxf_libuna.h"

#if defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT )

#if defined( HAVE_DEBUG_OUTPUT )

uint8_t ftxf_test_debug_record_data1[ 208 ] = {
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

uint8_t ftxf_test_debug_filetime_data[ 8 ] = {
	0x00, 0x80, 0x3e, 0xd5, 0xde, 0xb1, 0x9d, 0x01 };

uint8_t ftxf_test_debug_guid_data[ 16 ] = {
	0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07,
	0x08, 0x09, 0x0a, 0x0b, 0x0c, 0x0d, 0x0e, 0x0f };

uint8_t ftxf_test_debug_utf16_string_data[ 8 ] = {
	't', 0x00, 'e', 0x00, 's', 0x00, 't', 0x00 };

/* Tests the libftxf_debug_print_file_attribute_flags function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_debug_print_file_attribute_flags(
     void )
{
	/* Test regular cases
	 */
	libftxf_debug_print_file_attribute_flags(
	 0xffffffffUL );

	libftxf_debug_print_file_attribute_flags(
	 0 );

	return( 1 );
}

/* Tests the libftxf_debug_print_filetime_value function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_debug_print_filetime_value(
     void )
{
	libcerror_error_t *error        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libftxf_debug_print_filetime_value(
	          "ftxf_test_debug_print_filetime_value",
	          "filetime",
	          ftxf_test_debug_filetime_data,
	          8,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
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
	result = libftxf_debug_print_filetime_value(
	          "ftxf_test_debug_print_filetime_value",
	          "filetime",
	          NULL,
	          8,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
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

	result = libftxf_debug_print_filetime_value(
	          "ftxf_test_debug_print_filetime_value",
	          "filetime",
	          ftxf_test_debug_filetime_data,
	          4,
	          LIBFDATETIME_ENDIAN_LITTLE,
	          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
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

	result = libftxf_debug_print_filetime_value(
	          "ftxf_test_debug_print_filetime_value",
	          "filetime",
	          ftxf_test_debug_filetime_data,
	          8,
	          LIBFDATETIME_ENDIAN_LITTLE,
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

#if defined( HAVE_FTXF_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libftxf_debug_print_filetime_value with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_debug_print_filetime_value(
		          "ftxf_test_debug_print_filetime_value",
		          "filetime",
		          ftxf_test_debug_filetime_data,
		          8,
		          LIBFDATETIME_ENDIAN_LITTLE,
		          LIBFDATETIME_STRING_FORMAT_TYPE_CTIME | LIBFDATETIME_STRING_FORMAT_FLAG_DATE_TIME_NANO_SECONDS,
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

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libftxf_debug_print_guid_value function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_debug_print_guid_value(
     void )
{
	libcerror_error_t *error        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libftxf_debug_print_guid_value(
	          "ftxf_test_debug_print_guid_value",
	          "guid",
	          ftxf_test_debug_guid_data,
	          16,
	          LIBFGUID_ENDIAN_LITTLE,
	          LIBFGUID_STRING_FORMAT_FLAG_USE_LOWER_CASE,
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
	result = libftxf_debug_print_guid_value(
	          "ftxf_test_debug_print_guid_value",
	          "guid",
	          NULL,
	          16,
	          LIBFGUID_ENDIAN_LITTLE,
	          LIBFGUID_STRING_FORMAT_FLAG_USE_LOWER_CASE,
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

	result = libftxf_debug_print_guid_value(
	          "ftxf_test_debug_print_guid_value",
	          "guid",
	          ftxf_test_debug_guid_data,
	          8,
	          LIBFGUID_ENDIAN_LITTLE,
	          LIBFGUID_STRING_FORMAT_FLAG_USE_LOWER_CASE,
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

	result = libftxf_debug_print_guid_value(
	          "ftxf_test_debug_print_guid_value",
	          "guid",
	          ftxf_test_debug_guid_data,
	          16,
	          0xff,
	          LIBFGUID_STRING_FORMAT_FLAG_USE_LOWER_CASE,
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

	result = libftxf_debug_print_guid_value(
	          "ftxf_test_debug_print_guid_value",
	          "guid",
	          ftxf_test_debug_guid_data,
	          16,
	          LIBFGUID_ENDIAN_LITTLE,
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

#if defined( HAVE_FTXF_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libftxf_debug_print_guid_value with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_debug_print_guid_value(
		          "ftxf_test_debug_print_guid_value",
		          "guid",
		          ftxf_test_debug_guid_data,
		          16,
		          LIBFGUID_ENDIAN_LITTLE,
		          LIBFGUID_STRING_FORMAT_FLAG_USE_LOWER_CASE,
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

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libftxf_debug_print_utf16_string_value function
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_debug_print_utf16_string_value(
     void )
{
	libcerror_error_t *error        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libftxf_debug_print_utf16_string_value(
	          "ftxf_test_debug_print_utf16_string_value",
	          "string",
	          ftxf_test_debug_utf16_string_data,
	          8,
	          LIBUNA_ENDIAN_LITTLE,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libftxf_debug_print_utf16_string_value(
	          "ftxf_test_debug_print_utf16_string_value",
	          "string",
	          NULL,
	          0,
	          LIBUNA_ENDIAN_LITTLE,
	          &error );

	FTXF_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FTXF_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libftxf_debug_print_utf16_string_value(
	          "ftxf_test_debug_print_utf16_string_value",
	          "string",
	          ftxf_test_debug_utf16_string_data,
	          0,
	          LIBUNA_ENDIAN_LITTLE,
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
	result = libftxf_debug_print_utf16_string_value(
	          "ftxf_test_debug_print_utf16_string_value",
	          "string",
	          ftxf_test_debug_utf16_string_data,
	          8,
	          0xff,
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

	result = libftxf_debug_print_utf16_string_value(
	          "ftxf_test_debug_print_utf16_string_value",
	          "string",
	          ftxf_test_debug_utf16_string_data,
	          1,
	          LIBUNA_ENDIAN_LITTLE,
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
		/* Test libftxf_debug_print_utf16_string_value with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_debug_print_utf16_string_value(
		          "ftxf_test_debug_print_utf16_string_value",
		          "string",
		          ftxf_test_debug_utf16_string_data,
		          8,
		          LIBUNA_ENDIAN_LITTLE,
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

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests verbose debug output during libftxf_record_copy_from_byte_stream
 * Returns 1 if successful or 0 if not
 */
int ftxf_test_debug_record_verbose(
     void )
{
	uint8_t record_data[ 256 ];

	libcerror_error_t *error        = NULL;
	libftxf_record_t *record        = NULL;
	int result                      = 0;

#if defined( HAVE_FTXF_TEST_MEMORY )
	int number_of_malloc_fail_tests = 7;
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

	libcnotify_verbose_set(
	 1 );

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
	     ftxf_test_debug_record_data1,
	     96 ) == NULL )
	{
		goto on_error;
	}
	if( memory_copy(
	     &( record_data[ 104 ] ),
	     &( ftxf_test_debug_record_data1[ 96 ] ),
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
	     ftxf_test_debug_utf16_string_data,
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

	/* Test record type 0x0002 with timestamps, flags, and name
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
	byte_stream_copy_from_uint32_little_endian(
	 &( record_data[ 168 ] ),
	 0x00017fffUL );

	if( memory_copy(
	     &( record_data[ 172 ] ),
	     ftxf_test_debug_utf16_string_data,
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

	/* Test invalid UTF-16 name failing debug print
	 */
	record_data[ 172 ] = 0x00;
	record_data[ 173 ] = 0xd8;

	result = libftxf_record_copy_from_byte_stream(
	          record,
	          record_data,
	          180,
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

	if( memory_copy(
	     &( record_data[ 172 ] ),
	     ftxf_test_debug_utf16_string_data,
	     8 ) == NULL )
	{
		goto on_error;
	}

#if defined( HAVE_FTXF_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test verbose debug print failure paths with malloc failing
		 */
		ftxf_test_malloc_attempts_before_fail = test_number;

		result = libftxf_record_copy_from_byte_stream(
		          record,
		          record_data,
		          180,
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

	libcnotify_verbose_set(
	 0 );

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
	libcnotify_verbose_set(
	 0 );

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

#endif /* defined( HAVE_DEBUG_OUTPUT ) */

#endif /* defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT ) */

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

#if defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT )

#if defined( HAVE_DEBUG_OUTPUT )

	FTXF_TEST_RUN(
	 "libftxf_debug_print_file_attribute_flags",
	 ftxf_test_debug_print_file_attribute_flags );

	FTXF_TEST_RUN(
	 "libftxf_debug_print_filetime_value",
	 ftxf_test_debug_print_filetime_value );

	FTXF_TEST_RUN(
	 "libftxf_debug_print_guid_value",
	 ftxf_test_debug_print_guid_value );

	FTXF_TEST_RUN(
	 "libftxf_debug_print_utf16_string_value",
	 ftxf_test_debug_print_utf16_string_value );

	FTXF_TEST_RUN(
	 "libftxf_debug_record_verbose",
	 ftxf_test_debug_record_verbose );

#endif /* defined( HAVE_DEBUG_OUTPUT ) */

#endif /* defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

#if defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT )

#if defined( HAVE_DEBUG_OUTPUT )

on_error:
	return( EXIT_FAILURE );

#endif /* defined( HAVE_DEBUG_OUTPUT ) */

#endif /* defined( __GNUC__ ) && !defined( LIBFTXF_DLL_IMPORT ) */
}
