/**
 * nick7 @ 2015/12/19 23:48
 */

#pragma once

#include "Base.h"

extern bool ReadLine(FILESTREAM file, char* pszBuffer, int32 iBufferSize);

/** Strips trailing \\n and \\r from a buffer filled by ReadLine (CRLF on Windows). */
void StripFxLineEndings(char* line);

void ReadFieldImpl(FILESTREAM file, float& refValue, const char* fieldName = nullptr);
void ReadFieldImpl(FILESTREAM file, int32& refValue, const char* fieldName = nullptr);
void ReadFieldImplCharArray(FILESTREAM file, char* valueBuf, size_t valueBufSize, const char* fieldName = nullptr);

template <size_t N>
inline void ReadFieldImpl(FILESTREAM file, char (&refValue)[N], const char* fieldName = nullptr) {
    ReadFieldImplCharArray(file, refValue, N, fieldName);
}

template <typename Type>
Type ReadField(FILESTREAM file, const char* fieldName = nullptr);

template <typename Type>
Type ReadField(FILESTREAM file, const char* fieldName) {
    Type value{};
    ReadFieldImpl(file, value, fieldName);
    return value;
}

template <>
inline void ReadField<void>(FILESTREAM file, const char* fieldName) {
    char line[512]{};
    if (!ReadLine(file, line, sizeof(line))) {
        VERIFY(false);
        return;
    }
    StripFxLineEndings(line);

    if (!fieldName) {
        return;
    }

    char token[256]{};
    if (sscanf(line, "%255s", token) != 1) {
        VERIFY(false);
        return;
    }
    if (strcmp(token, fieldName) != 0) {
        NOTSA_UNREACHABLE("Fx Project field mismatch (void/skip)!\nExpected:\t{}\nGot:\t{}\nLine:\t{}", fieldName, token, line);
    }
}

template <>
inline int8 ReadField<int8>(FILESTREAM file, const char* fieldName) {
    return (int8)ReadField<int32>(file, fieldName);
}

template <>
inline uint8 ReadField<uint8>(FILESTREAM file, const char* fieldName) {
    return (uint8)ReadField<int32>(file, fieldName);
}

template <>
inline bool ReadField<bool>(FILESTREAM file, const char* fieldName) {
    return ReadField<int32>(file, fieldName) != 0;
}
