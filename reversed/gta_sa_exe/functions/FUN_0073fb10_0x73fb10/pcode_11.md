_Part 11 of 11_ | [Previous part](pcode_10.md)

---

| | | | | | |
| 9038 | `0x741223` | **CBRANCH** | `` | `(ram, 0x74123a, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9039 | `0x741225` | **INT2FLOAT** | `(unique, 0x10000fe5, 4)` | `(unique, 0x10001970, 4)` | P-code operation |
| 9040 | `0x741225` | **CAST** | `(unique, 0x10001970, 4)` | `(stack, 0xfffffffffffffe60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9041 | `0x741229` | **FLOAT_DIV** | `(unique, 0x10000fdd, 4)` | `(unique, 0x10000fe5, 4), (unique, 0x10000fe1, 4)` | Floating-point division |
| 9042 | `0x741229` | **INT2FLOAT** | `(unique, 0x10000fe1, 4)` | `(unique, 0x10001974, 4)` | P-code operation |
| 9043 | `0x741229` | **CAST** | `(unique, 0x10001974, 4)` | `(stack, 0xfffffffffffffe64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9044 | `0x74122d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x10000fdd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9045 | `0x741238` | **CBRANCH** | `` | `(ram, 0x7411e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9046 | `0x74123f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1, 4), (unique, 0x10001978, 4)` | Signed integer less-than (<) |
| 9047 | `0x74123f` | **CBRANCH** | `` | `(ram, 0x7411e4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 9048 | `0x74123f` | **CAST** | `(unique, 0x10001978, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9049 | `0x74124f` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0xfffffffffffffe6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9050 | `0x74125c` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9051 | `0x741264` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9052 | `0x74126e` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9053 | `0x741276` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9054 | `0x74127a` | **CALL** | `` | `(ram, 0x712e40, 8)` | Direct function call |
| 9055 | `0x74127a` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9056 | `0x74127a` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9057 | `0x74127a` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9058 | `0x74127a` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9059 | `0x74127a` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9060 | `0x74127a` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9061 | `0x74127a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9062 | `0x74127a` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9063 | `0x74127a` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9064 | `0x74127a` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9065 | `0x74127a` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9066 | `0x74127a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9067 | `0x74127a` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9068 | `0x74127a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9069 | `0x74127a` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9070 | `0x74127a` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9071 | `0x74127a` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9072 | `0x74127a` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9073 | `0x74127a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9074 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9075 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9076 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9077 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9078 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9079 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9080 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9081 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9082 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9083 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9084 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9085 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9086 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9087 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9088 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9089 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9090 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9091 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9092 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9093 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9094 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9095 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9096 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9097 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9098 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9099 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9100 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9101 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9102 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9103 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9104 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9105 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9106 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9107 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9108 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9109 | `0x74127a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9110 | `0x74127a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9111 | `0x74127a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9112 | `0x74127a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9113 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9114 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| 9115 | `0x74127a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x97b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9116 | `0x741284` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9117 | `0x741289` | **CALL** | `` | `(ram, 0x707550, 8), (unique, 0x7600, 4)` | Direct function call |
| 9118 | `0x741289` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9119 | `0x741289` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9120 | `0x741289` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9121 | `0x741289` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9122 | `0x741289` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9123 | `0x741289` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9124 | `0x741289` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9125 | `0x741289` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9126 | `0x741289` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9127 | `0x741289` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9128 | `0x741289` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9129 | `0x741289` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9130 | `0x741289` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9131 | `0x741289` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9132 | `0x741289` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9133 | `0x741289` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9134 | `0x741289` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9135 | `0x741289` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9136 | `0x741289` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9137 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9138 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9139 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9140 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9141 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9142 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9143 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9144 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9145 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9146 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9147 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9148 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9149 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9150 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9151 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9152 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9153 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9154 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9155 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9156 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9157 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9158 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9159 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9160 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9161 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9162 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9163 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9164 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9165 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9166 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9167 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9168 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9169 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9170 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9171 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9172 | `0x741289` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9173 | `0x741289` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9174 | `0x741289` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9175 | `0x741289` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9176 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9177 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| 9178 | `0x741289` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9179 | `0x74129e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9180 | `0x7412a3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9181 | `0x7412ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9182 | `0x7412b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9183 | `0x7412b5` | **CALL** | `` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 9184 | `0x7412b5` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9185 | `0x7412b5` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9186 | `0x7412b5` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9187 | `0x7412b5` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9188 | `0x7412b5` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9189 | `0x7412b5` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9190 | `0x7412b5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9191 | `0x7412b5` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9192 | `0x7412b5` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9193 | `0x7412b5` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9194 | `0x7412b5` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9195 | `0x7412b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9196 | `0x7412b5` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9197 | `0x7412b5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9198 | `0x7412b5` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9199 | `0x7412b5` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9200 | `0x7412b5` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9201 | `0x7412b5` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9202 | `0x7412b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9203 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9204 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9205 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9206 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9207 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9208 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9209 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9210 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9211 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9212 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9213 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9214 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9215 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9216 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9217 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9218 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9219 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9220 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9221 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9222 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9223 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9224 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9225 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9226 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9227 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9228 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9229 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9230 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9231 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9232 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9233 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9234 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9235 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9236 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9237 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9238 | `0x7412b5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9239 | `0x7412b5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9240 | `0x7412b5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9241 | `0x7412b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9242 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9243 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 9244 | `0x7412b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9245 | `0x7412bd` | **BRANCH** | `` | `(ram, 0x7411ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 9246 | `0x7412d5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9247 | `0x7412df` | **CALL** | `` | `(ram, 0x73b550, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 9248 | `0x7412df` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9249 | `0x7412df` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9250 | `0x7412df` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9251 | `0x7412df` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9252 | `0x7412df` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9253 | `0x7412df` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9254 | `0x7412df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9255 | `0x7412df` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9256 | `0x7412df` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9257 | `0x7412df` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9258 | `0x7412df` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9259 | `0x7412df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9260 | `0x7412df` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9261 | `0x7412df` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9262 | `0x7412df` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9263 | `0x7412df` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9264 | `0x7412df` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9265 | `0x7412df` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9266 | `0x7412df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9267 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9268 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9269 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9270 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9271 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9272 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9273 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9274 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9275 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9276 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9277 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9278 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9279 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9280 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9281 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9282 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9283 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9284 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9285 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9286 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9287 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9288 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9289 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9290 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9291 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9292 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9293 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9294 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9295 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9296 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9297 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9298 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9299 | `0x7412df` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9300 | `0x7412df` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9301 | `0x7412df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9302 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9303 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| 9304 | `0x7412df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9305 | `0x7412e4` | **CALL** | `` | `(ram, 0x5631c0, 8)` | Direct function call |
| 9306 | `0x7412e4` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9307 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (ram, 0x8d6110, 4)` | SSA phi-node: merge values from multiple contro... |
| 9308 | `0x7412e4` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9309 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (ram, 0x8d6114, 4)` | SSA phi-node: merge values from multiple contro... |
| 9310 | `0x7412e4` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9311 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (ram, 0x8d6118, 4)` | SSA phi-node: merge values from multiple contro... |
| 9312 | `0x7412e4` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9313 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (ram, 0x8d611c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9314 | `0x7412e4` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9315 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (ram, 0x8d6120, 4)` | SSA phi-node: merge values from multiple contro... |
| 9316 | `0x7412e4` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9317 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (ram, 0x8d6124, 4)` | SSA phi-node: merge values from multiple contro... |
| 9318 | `0x7412e4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9319 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 9320 | `0x7412e4` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9321 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (ram, 0xb6f1a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 9322 | `0x7412e4` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9323 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (ram, 0xb6f350, 4)` | SSA phi-node: merge values from multiple contro... |
| 9324 | `0x7412e4` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9325 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (ram, 0xb6f354, 4)` | SSA phi-node: merge values from multiple contro... |
| 9326 | `0x7412e4` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9327 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (ram, 0xb6f358, 4)` | SSA phi-node: merge values from multiple contro... |
| 9328 | `0x7412e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9329 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9330 | `0x7412e4` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9331 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (ram, 0xb7cd64, 4)` | SSA phi-node: merge values from multiple contro... |
| 9332 | `0x7412e4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9333 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 9334 | `0x7412e4` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9335 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 9336 | `0x7412e4` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9337 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 9338 | `0x7412e4` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9339 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 9340 | `0x7412e4` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9341 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (ram, 0xc8a80c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9342 | `0x7412e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9343 | `0x7412e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 9344 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9345 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 9346 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9347 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 9348 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9349 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 9350 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9351 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 9352 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9353 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 9354 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9355 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 9356 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9357 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 9358 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9359 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 9360 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9361 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 9362 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9363 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 9364 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9365 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 9366 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9367 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 9368 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9369 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 9370 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9371 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 9372 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9373 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 9374 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9375 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 9376 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9377 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 9378 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9379 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 9380 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9381 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 9382 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9383 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 9384 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9385 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 9386 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9387 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 9388 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9389 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 9390 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9391 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 9392 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9393 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 9394 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9395 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 9396 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9397 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 9398 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9399 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 9400 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9401 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 9402 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9403 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 9404 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9405 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 9406 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9407 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 9408 | `0x7412e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9409 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 9410 | `0x7412e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9411 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 9412 | `0x7412e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9413 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 9414 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9415 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9416 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9417 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9418 | `0x7412e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 9419 | `0x7412e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9420 | `0x7412f0` | **INT_AND** | `(unique, 0x10001984, 4)` | `(unique, 0x10001980, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 9421 | `0x7412f0` | **CAST** | `(unique, 0x10001980, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 9422 | `0x7412f0` | **CAST** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10001984, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9423 | `0x7412f8` | **CALL** | `` | `(ram, 0x4b2070, 8)` | Direct function call |
| 9424 | `0x7412f8` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9425 | `0x7412f8` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9426 | `0x7412f8` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9427 | `0x7412f8` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9428 | `0x7412f8` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9429 | `0x7412f8` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9430 | `0x7412f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9431 | `0x7412f8` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9432 | `0x7412f8` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9433 | `0x7412f8` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9434 | `0x7412f8` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9435 | `0x7412f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9436 | `0x7412f8` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9437 | `0x7412f8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9438 | `0x7412f8` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9439 | `0x7412f8` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9440 | `0x7412f8` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9441 | `0x7412f8` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9442 | `0x7412f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9443 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9444 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9445 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9446 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9447 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9448 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9449 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9450 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9451 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9452 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9453 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9454 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9455 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9456 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9457 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9458 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9459 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9460 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9461 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9462 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9463 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9464 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9465 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9466 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9467 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9468 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9469 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9470 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9471 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9472 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9473 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9474 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9475 | `0x7412f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9476 | `0x7412f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9477 | `0x7412f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9478 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9479 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 9480 | `0x7412f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9481 | `0x741304` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9482 | `0x74130f` | **CALL** | `` | `(ram, 0x4ac720, 8)` | Direct function call |
| 9483 | `0x74130f` | **INDIRECT** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9484 | `0x74130f` | **INDIRECT** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9485 | `0x74130f` | **INDIRECT** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9486 | `0x74130f` | **INDIRECT** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9487 | `0x74130f` | **INDIRECT** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9488 | `0x74130f` | **INDIRECT** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9489 | `0x74130f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9490 | `0x74130f` | **INDIRECT** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9491 | `0x74130f` | **INDIRECT** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9492 | `0x74130f` | **INDIRECT** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9493 | `0x74130f` | **INDIRECT** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9494 | `0x74130f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9495 | `0x74130f` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9496 | `0x74130f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9497 | `0x74130f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9498 | `0x74130f` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9499 | `0x74130f` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9500 | `0x74130f` | **INDIRECT** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9501 | `0x74130f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9502 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9503 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9504 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9505 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9506 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9507 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9508 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9509 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9510 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9511 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9512 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9513 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9514 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9515 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9516 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9517 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9518 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9519 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9520 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9521 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9522 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9523 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9524 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9525 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9526 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9527 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9528 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9529 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9530 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9531 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9532 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9533 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9534 | `0x74130f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9535 | `0x74130f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9536 | `0x74130f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9537 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9538 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 9539 | `0x74130f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9540 | `0x74131e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9541 | `0x741320` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9542 | `0x74132e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9543 | `0x74132e` | **COPY** | `(ram, 0x8d6110, 4)` | `(ram, 0x8d6110, 4)` | Direct copy/assignment of a value |
| 9544 | `0x74132e` | **COPY** | `(ram, 0x8d6114, 4)` | `(ram, 0x8d6114, 4)` | Direct copy/assignment of a value |
| 9545 | `0x74132e` | **COPY** | `(ram, 0x8d6118, 4)` | `(ram, 0x8d6118, 4)` | Direct copy/assignment of a value |
| 9546 | `0x74132e` | **COPY** | `(ram, 0x8d611c, 4)` | `(ram, 0x8d611c, 4)` | Direct copy/assignment of a value |
| 9547 | `0x74132e` | **COPY** | `(ram, 0x8d6120, 4)` | `(ram, 0x8d6120, 4)` | Direct copy/assignment of a value |
| 9548 | `0x74132e` | **COPY** | `(ram, 0x8d6124, 4)` | `(ram, 0x8d6124, 4)` | Direct copy/assignment of a value |
| 9549 | `0x74132e` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 9550 | `0x74132e` | **COPY** | `(ram, 0xb6f1a8, 2)` | `(ram, 0xb6f1a8, 2)` | Direct copy/assignment of a value |
| 9551 | `0x74132e` | **COPY** | `(ram, 0xb6f350, 4)` | `(ram, 0xb6f350, 4)` | Direct copy/assignment of a value |
| 9552 | `0x74132e` | **COPY** | `(ram, 0xb6f354, 4)` | `(ram, 0xb6f354, 4)` | Direct copy/assignment of a value |
| 9553 | `0x74132e` | **COPY** | `(ram, 0xb6f358, 4)` | `(ram, 0xb6f358, 4)` | Direct copy/assignment of a value |
| 9554 | `0x74132e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 9555 | `0x74132e` | **COPY** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4)` | Direct copy/assignment of a value |
| 9556 | `0x74132e` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 9557 | `0x74132e` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 9558 | `0x74132e` | **COPY** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1)` | Direct copy/assignment of a value |
| 9559 | `0x74132e` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |
| 9560 | `0x74132e` | **COPY** | `(ram, 0xc8a80c, 1)` | `(ram, 0xc8a80c, 1)` | Direct copy/assignment of a value |
| 9561 | `0x74132e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LEFT** | Left bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |