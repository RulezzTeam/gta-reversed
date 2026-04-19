#include "StdInc.h"

#include "FxTools.h"

#include <cstdio>
#include <cstring>

#ifdef _DEBUG
#define FX_FIELD_READ_TRACE 1
#else
#define FX_FIELD_READ_TRACE 0
#endif

#if FX_FIELD_READ_TRACE
#include "app_debug.h"
#endif

namespace fx_field_detail {

void StripLineEndings(char* line) {
    if (!line) {
        return;
    }
    const size_t n = strlen(line);
    if (n == 0) {
        return;
    }
    if (line[n - 1] == '\n') {
        line[n - 1] = '\0';
    }
    const size_t m = strlen(line);
    if (m > 0 && line[m - 1] == '\r') {
        line[m - 1] = '\0';
    }
}

bool KeyMatchesFieldName(const char* keyNoColon, const char* expectedFieldName) {
    if (!expectedFieldName) {
        return true;
    }
    const size_t elen = strlen(expectedFieldName);
    if (elen == 0) {
        return true;
    }
    if (expectedFieldName[elen - 1] != ':') {
        return strcmp(keyNoColon, expectedFieldName) == 0;
    }
    const size_t klen = strlen(keyNoColon);
    return klen + 1 == elen && strncmp(keyNoColon, expectedFieldName, elen - 1) == 0;
}

bool TokenMatchesFieldName(const char* token, const char* expectedFieldName) {
    if (!expectedFieldName) {
        return true;
    }
    return strcmp(token, expectedFieldName) == 0;
}

#if FX_FIELD_READ_TRACE
void LogFxFieldFailure(const char* kind, const char* line, const char* fieldName) {
    if (fieldName) {
        NOTSA_LOG_ERR("[Fx ReadField {}] sscanf failed. expected field label '{}'. line: \"{}\"", kind, fieldName, line);
    } else {
        NOTSA_LOG_ERR("[Fx ReadField {}] sscanf failed (no label). line: \"{}\"", kind, line);
    }
}
#else
inline void LogFxFieldFailure(const char*, const char*, const char*) {}
#endif

} // namespace fx_field_detail

bool ReadLine(FILESTREAM file, char* buffer, int32 bufferSize) {
    return CFileMgr::ReadLine(file, buffer, bufferSize);
}

void StripFxLineEndings(char* line) {
    fx_field_detail::StripLineEndings(line);
}

void ReadFieldImpl(FILESTREAM file, float& refValue, const char* fieldName) {
    using namespace fx_field_detail;

    char line[256]{};
    if (!ReadLine(file, line, sizeof(line))) {
        LogFxFieldFailure("float", "<eof or read failure>", fieldName);
        VERIFY(false);
        return;
    }
    StripLineEndings(line);

    if (!fieldName) {
        if (sscanf(line, "%f", &refValue) == 1) {
            return;
        }
    }

    char key[128]{};
    if (sscanf(line, "%127[^:]:%f", key, &refValue) == 2) {
        if (!KeyMatchesFieldName(key, fieldName)) {
            NOTSA_UNREACHABLE(
                "Fx Project field mismatch (colon form)!\nExpected:\t{}\nGot key:\t{}\nLine:\t{}",
                fieldName ? fieldName : "(any)",
                key,
                line
            );
        }
        return;
    }

    char field[128]{};
    if (sscanf(line, "%127s %f", field, &refValue) == 2) {
        if (!TokenMatchesFieldName(field, fieldName)) {
            NOTSA_UNREACHABLE(
                "Fx Project field mismatch!\nExpected:\t{}\nGot:\t{}\nLine:\t{}",
                fieldName ? fieldName : "(any)",
                field,
                line
            );
        }
        return;
    }

    LogFxFieldFailure("float", line, fieldName);
    VERIFY(false);
}

void ReadFieldImpl(FILESTREAM file, int32& refValue, const char* fieldName) {
    using namespace fx_field_detail;

    char line[256]{};
    if (!ReadLine(file, line, sizeof(line))) {
        LogFxFieldFailure("int32", "<eof or read failure>", fieldName);
        VERIFY(false);
        return;
    }
    StripLineEndings(line);

    char key[128]{};
    if (sscanf(line, "%127[^:]:%d", key, &refValue) == 2) {
        if (!KeyMatchesFieldName(key, fieldName)) {
            NOTSA_UNREACHABLE(
                "Fx Project field mismatch (colon form)!\nExpected:\t{}\nGot key:\t{}\nLine:\t{}",
                fieldName ? fieldName : "(any)",
                key,
                line
            );
        }
        return;
    }

    char field[128]{};
    if (sscanf(line, "%127s %d", field, &refValue) == 2) {
        if (!TokenMatchesFieldName(field, fieldName)) {
            NOTSA_UNREACHABLE(
                "Fx Project field mismatch!\nExpected:\t{}\nGot:\t{}\nLine:\t{}",
                fieldName ? fieldName : "(any)",
                field,
                line
            );
        }
        return;
    }

    LogFxFieldFailure("int32", line, fieldName);
    VERIFY(false);
}

void ReadFieldImplCharArray(FILESTREAM file, char* valueBuf, size_t valueBufSize, const char* fieldName) {
    using namespace fx_field_detail;

    VERIFY(valueBuf && valueBufSize >= 2);

    char line[512]{};
    if (!ReadLine(file, line, sizeof(line))) {
        LogFxFieldFailure("string", "<eof or read failure>", fieldName);
        VERIFY(false);
        return;
    }
    StripLineEndings(line);

    char key[128]{};

    // Split on the first ':' so section headers like "FX_PRIM_BASE_DATA:" (no value token) work;
    // sscanf "%[^:]:%s" fails when there is nothing after the colon.
    const char* const colon = strchr(line, ':');
    if (colon != nullptr) {
        const size_t keyLen = (size_t)(colon - line);
        if (keyLen > 0 && keyLen < sizeof(key)) {
            memcpy(key, line, keyLen);
            key[keyLen] = '\0';
            const char* valueStart = colon + 1;
            while (*valueStart == ' ' || *valueStart == '\t') {
                valueStart++;
            }
            strncpy_s(valueBuf, valueBufSize, valueStart, _TRUNCATE);
            if (!KeyMatchesFieldName(key, fieldName)) {
                NOTSA_UNREACHABLE(
                    "Fx Project field mismatch (colon form)!\nExpected:\t{}\nGot key:\t{}\nLine:\t{}",
                    fieldName ? fieldName : "(any)",
                    key,
                    line
                );
            }
            return;
        }
    }

    char field[128]{};
    char temp[256]{};
    if (sscanf(line, "%127s %255s", field, temp) == 2) {
        strncpy_s(valueBuf, valueBufSize, temp, _TRUNCATE);
        if (!TokenMatchesFieldName(field, fieldName)) {
            NOTSA_UNREACHABLE(
                "Fx Project field mismatch!\nExpected:\t{}\nGot:\t{}\nLine:\t{}",
                fieldName ? fieldName : "(any)",
                field,
                line
            );
        }
        return;
    }

    LogFxFieldFailure("string", line, fieldName);
    VERIFY(false);
}
