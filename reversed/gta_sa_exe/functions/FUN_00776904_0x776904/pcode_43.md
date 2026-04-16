_Part 43 of 46_ | [Previous part](pcode_42.md) | [Next part](pcode_44.md)

---

| | | | | | |
| 39005 | `0x77b465` | **INT_ADD** | `(unique, 0x10007282, 4)` | `(unique, 0x1000727e, 4), (const, 0x1, 4)` | Integer addition |
| 39006 | `0x77b465` | **CAST** | `(unique, 0x1000727e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| 39007 | `0x77b465` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10007282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39008 | `0x77b468` | **INT_ADD** | `(unique, 0x10007286, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 39009 | `0x77b468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39010 | `0x77b468` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10007286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39011 | `0x77b46e` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39012 | `0x77b472` | **INT_ADD** | `(unique, 0x1000728a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 39013 | `0x77b472` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39014 | `0x77b472` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 39015 | `0x77b472` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000728a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39016 | `0x77b475` | **CBRANCH** | `` | `(ram, 0x77b446, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 39017 | `0x77b475` | **COPY** | `(unique, 0x10006f3a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39018 | `0x77b47c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000727a, 4)` | Direct copy/assignment of a value |
| 39019 | `0x77b47c` | **CAST** | `(unique, 0x1000727a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39020 | `0x77b47f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39021 | `0x77b47f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39022 | `0x77b47f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39023 | `0x77b482` | **INT_ADD** | `(unique, 0x1000728e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 39024 | `0x77b482` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39025 | `0x77b482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 39026 | `0x77b482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000728e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39027 | `0x77b485` | **CBRANCH** | `` | `(ram, 0x77b49d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39028 | `0x77b495` | **CALL** | `` | `(ram, 0x773cf1, 8)` | Direct function call |
| 39029 | `0x77b495` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39030 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39031 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39032 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39033 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39034 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39035 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39036 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39037 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39038 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39039 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39040 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39041 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39042 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39043 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39044 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39045 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39046 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39047 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39048 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39049 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39050 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39051 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39052 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39053 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39054 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39055 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39056 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39057 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39058 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39059 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39060 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39061 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39062 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39063 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39064 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39065 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39066 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39067 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39068 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39069 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39070 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39071 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39072 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39073 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39074 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39075 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39076 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39077 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39078 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39079 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39080 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39081 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39082 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39083 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39084 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39085 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39086 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39087 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39088 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39089 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39090 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39091 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39092 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39093 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39094 | `0x77b495` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39095 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39096 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 39097 | `0x77b495` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39098 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 39099 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 39100 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 39101 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 39102 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 39103 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 39104 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 39105 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 39106 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 39107 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 39108 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 39109 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 39110 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 39111 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 39112 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 39113 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 39114 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 39115 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 39116 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 39117 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 39118 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 39119 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 39120 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 39121 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 39122 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 39123 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 39124 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 39125 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 39126 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 39127 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 39128 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 39129 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39130 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39131 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39132 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39133 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39134 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39135 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39136 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 39137 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 39138 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 39139 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 39140 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 39141 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39142 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39143 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39144 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 39145 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39146 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39147 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39148 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39149 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39150 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39151 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39152 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 39153 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39154 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39155 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39156 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39157 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39158 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39159 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39160 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39161 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39162 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39163 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39164 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39165 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39166 | `0x77b49d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39167 | `0x77b4a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 39168 | `0x77b4a5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39169 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39170 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39171 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39172 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39173 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39174 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39175 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39176 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39177 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39178 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39179 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39180 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39181 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39182 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39183 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39184 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39185 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39186 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39187 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39188 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39189 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39190 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39191 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39192 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39193 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39194 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39195 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39196 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39197 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39198 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39199 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39200 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39201 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39202 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39203 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39204 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39205 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39206 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39207 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39208 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39209 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39210 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39211 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39212 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39213 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39214 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39215 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39216 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39217 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39218 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39219 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39220 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39221 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39222 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39223 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39224 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39225 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39226 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39227 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39228 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39229 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39230 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39231 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39232 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39233 | `0x77b4a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39234 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39235 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| 39236 | `0x77b4a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39237 | `0x77b4ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39238 | `0x77b4ae` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39239 | `0x77b4ae` | **COPY** | `(unique, 0x1000660e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 39240 | `0x77b4ae` | **COPY** | `(unique, 0x10006d16, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39241 | `0x77b4b6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39242 | `0x77b4b9` | **INT_ZEXT** | `(stack, 0xfffffffffffffe04, 8)` | `(unique, 0x6600, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39243 | `0x77b4ba` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39244 | `0x77b4c1` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x40000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39245 | `0x77b4c6` | **BRANCH** | `` | `(ram, 0x77b3b5, 1)` | Unconditional jump to target address |
| 39246 | `0x77b4c6` | **COPY** | `(unique, 0x10006376, 4)` | `(stack, 0xfffffffffffffdf8, 4)` | Direct copy/assignment of a value |
| 39247 | `0x77b4c6` | **COPY** | `(unique, 0x100063d2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 39248 | `0x77b4c6` | **COPY** | `(unique, 0x100064ea, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39249 | `0x77b4cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000723a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39250 | `0x77b4cb` | **CAST** | `(unique, 0x1000723a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39251 | `0x77b4ce` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39252 | `0x77b4ce` | **COPY** | `(unique, 0x10006c42, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39253 | `0x77b4d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39254 | `0x77b4d8` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39255 | `0x77b4d8` | **COPY** | `(unique, 0x10006c46, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39256 | `0x77b4de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39257 | `0x77b4e2` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39258 | `0x77b4e2` | **COPY** | `(unique, 0x10006c4a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39259 | `0x77b4e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000723e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39260 | `0x77b4e8` | **CAST** | `(unique, 0x1000723e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39261 | `0x77b4ec` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39262 | `0x77b4ec` | **COPY** | `(unique, 0x10006c4e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39263 | `0x77b4f2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39264 | `0x77b4f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39265 | `0x77b4f7` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39266 | `0x77b4f7` | **COPY** | `(unique, 0x100061fa, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39267 | `0x77b4fd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100061fa, 4), (unique, 0x100061fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 39268 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39269 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39270 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39271 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39272 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39273 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39274 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39275 | `0x77b4fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39276 | `0x77b500` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 39277 | `0x77b507` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100072...` | Store value to memory address |
| 39278 | `0x77b507` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 39279 | `0x77b507` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcfe, 4)` | Indirect effect: value implicitly modified thro... |
| 39280 | `0x77b507` | **PTRSUB** | `(unique, 0x10005d73, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 39281 | `0x77b507` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10005d73, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39282 | `0x77b507` | **CAST** | `(unique, 0x10007242, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39283 | `0x77b50e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb0, 4)` | Load value from memory address |
| | | | | | |
| 39284 | `0x77b510` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39285 | `0x77b510` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 39286 | `0x77b510` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 39287 | `0x77b510` | **PTRSUB** | `(unique, 0x1000604f, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 39288 | `0x77b510` | **INT_ADD** | `(unique, 0x10006057, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 39289 | `0x77b510` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000604f, 4), (unique, 0x10006057, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39290 | `0x77b517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb4, 4)` | Load value from memory address |
| | | | | | |
| 39291 | `0x77b519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39292 | `0x77b519` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 39293 | `0x77b519` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 39294 | `0x77b519` | **PTRSUB** | `(unique, 0x100054ac, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 39295 | `0x77b519` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100054ac, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39296 | `0x77b520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb8, 4)` | Load value from memory address |
| | | | | | |
| 39297 | `0x77b522` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39298 | `0x77b523` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39299 | `0x77b526` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100072...` | Store value to memory address |
| 39300 | `0x77b526` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 39301 | `0x77b526` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 39302 | `0x77b526` | **PTRSUB** | `(unique, 0x100054bc, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 39303 | `0x77b526` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100054bc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39304 | `0x77b526` | **CAST** | `(unique, 0x10007246, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39305 | `0x77b52a` | **CBRANCH** | `` | `(ram, 0x77b4fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 39306 | `0x77b52a` | **COPY** | `(unique, 0x100061fe, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39307 | `0x77b534` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 39308 | `0x77b534` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39309 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39310 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39311 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39312 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39313 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39314 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39315 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39316 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39317 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39318 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39319 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39320 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39321 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39322 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39323 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39324 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39325 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39326 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39327 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39328 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39329 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39330 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39331 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39332 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39333 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39334 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39335 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39336 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39337 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39338 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39339 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39340 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39341 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39342 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39343 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39344 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39345 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39346 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39347 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39348 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39349 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39350 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39351 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39352 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39353 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39354 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39355 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39356 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39357 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39358 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39359 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39360 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39361 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39362 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39363 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39364 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39365 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39366 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39367 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39368 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39369 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39370 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39371 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39372 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39373 | `0x77b534` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39374 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39375 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39376 | `0x77b534` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39377 | `0x77b53b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39378 | `0x77b53d` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39379 | `0x77b53d` | **COPY** | `(unique, 0x1000660a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 39380 | `0x77b53d` | **COPY** | `(unique, 0x10006d12, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39381 | `0x77b545` | **PTRSUB** | `(unique, 0x1000605f, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 39382 | `0x77b545` | **PTRADD** | `(unique, 0x10005f37, 4)` | `(unique, 0x1000605f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39383 | `0x77b548` | **INT_ZEXT** | `(stack, 0xfffffffffffffe04, 8)` | `(unique, 0x10005f37, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39384 | `0x77b549` | **PTRSUB** | `(unique, 0x10005c0f, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39385 | `0x77b550` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x41000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39386 | `0x77b555` | **BRANCH** | `` | `(ram, 0x77b3b5, 1)` | Unconditional jump to target address |
| 39387 | `0x77b555` | **COPY** | `(unique, 0x10006372, 4)` | `(stack, 0xfffffffffffffdf8, 4)` | Direct copy/assignment of a value |
| 39388 | `0x77b555` | **COPY** | `(unique, 0x100063ce, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 39389 | `0x77b555` | **COPY** | `(unique, 0x100064e6, 4)` | `(unique, 0x1000724a, 4)` | Direct copy/assignment of a value |
| 39390 | `0x77b555` | **CAST** | `(unique, 0x1000724a, 4)` | `(unique, 0x10005c0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39391 | `0x77b55a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10007236, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39392 | `0x77b55a` | **CAST** | `(unique, 0x10007236, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39393 | `0x77b55d` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39394 | `0x77b55d` | **COPY** | `(unique, 0x10006c3a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39395 | `0x77b563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39396 | `0x77b567` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39397 | `0x77b567` | **COPY** | `(unique, 0x10006c3e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39398 | `0x77b56d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39399 | `0x77b56f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39400 | `0x77b572` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39401 | `0x77b578` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39402 | `0x77b578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39403 | `0x77b578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39404 | `0x77b578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39405 | `0x77b578` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39406 | `0x77b57b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 39407 | `0x77b57d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39408 | `0x77b57d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 39409 | `0x77b57d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 39410 | `0x77b57d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 39411 | `0x77b57d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 39412 | `0x77b57d` | **PTRSUB** | `(unique, 0x100054d4, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 39413 | `0x77b57d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100054d4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39414 | `0x77b581` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39415 | `0x77b582` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39416 | `0x77b585` | **CBRANCH** | `` | `(ram, 0x77b578, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39417 | `0x77b58f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 39418 | `0x77b58f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39419 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39420 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39421 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39422 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39423 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39424 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39425 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39426 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39427 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39428 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39429 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39430 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39431 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39432 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39433 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39434 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39435 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39436 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39437 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39438 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39439 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39440 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39441 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39442 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39443 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39444 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39445 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39446 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39447 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39448 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39449 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39450 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39451 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39452 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39453 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39454 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39455 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39456 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39457 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39458 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39459 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39460 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39461 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39462 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39463 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39464 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39465 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39466 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39467 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39468 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39469 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39470 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39471 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39472 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39473 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39474 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39475 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39476 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39477 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39478 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39479 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39480 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39481 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39482 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39483 | `0x77b58f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39484 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39485 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 39486 | `0x77b58f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39487 | `0x77b596` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39488 | `0x77b598` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39489 | `0x77b598` | **COPY** | `(unique, 0x10006606, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 39490 | `0x77b598` | **COPY** | `(unique, 0x10006d0e, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39491 | `0x77b5a0` | **INT_ZEXT** | `(stack, 0xfffffffffffffe04, 8)` | `(stack, 0xffffffffffffffb0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39492 | `0x77b5a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39493 | `0x77b5aa` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x42000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39494 | `0x77b5af` | **BRANCH** | `` | `(ram, 0x77b3b5, 1)` | Unconditional jump to target address |
| 39495 | `0x77b5af` | **COPY** | `(unique, 0x1000636e, 4)` | `(stack, 0xfffffffffffffdf8, 4)` | Direct copy/assignment of a value |
| 39496 | `0x77b5af` | **COPY** | `(unique, 0x100063ca, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 39497 | `0x77b5af` | **COPY** | `(unique, 0x100064e2, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39498 | `0x77b5b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10007232, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39499 | `0x77b5b4` | **CAST** | `(unique, 0x10007232, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39500 | `0x77b5b7` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39501 | `0x77b5b7` | **COPY** | `(unique, 0x10006c32, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39502 | `0x77b5bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39503 | `0x77b5c1` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39504 | `0x77b5c1` | **COPY** | `(unique, 0x10006c36, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39505 | `0x77b5c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39506 | `0x77b5c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39507 | `0x77b5cc` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39508 | `0x77b5d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39509 | `0x77b5d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39510 | `0x77b5d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39511 | `0x77b5d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39512 | `0x77b5d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39513 | `0x77b5d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 39514 | `0x77b5d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39515 | `0x77b5d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39516 | `0x77b5d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39517 | `0x77b5d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39518 | `0x77b5d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc4, 4)` | Indirect effect: value implicitly modified thro... |
| 39519 | `0x77b5d7` | **PTRSUB** | `(unique, 0x100054e8, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 39520 | `0x77b5d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100054e8, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39521 | `0x77b5db` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39522 | `0x77b5dc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39523 | `0x77b5df` | **CBRANCH** | `` | `(ram, 0x77b5d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39524 | `0x77b5e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 39525 | `0x77b5e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39526 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39527 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39528 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39529 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39530 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39531 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39532 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39533 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39534 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39535 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39536 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39537 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39538 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39539 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39540 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39541 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39542 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39543 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39544 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39545 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39546 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39547 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39548 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39549 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39550 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39551 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39552 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39553 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39554 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39555 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39556 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39557 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39558 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39559 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39560 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39561 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39562 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39563 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39564 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39565 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39566 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39567 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39568 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39569 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39570 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39571 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39572 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39573 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39574 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39575 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39576 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39577 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39578 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39579 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39580 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39581 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39582 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39583 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39584 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39585 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39586 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39587 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39588 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39589 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39590 | `0x77b5e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39591 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39592 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| 39593 | `0x77b5e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39594 | `0x77b5f0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39595 | `0x77b5f2` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39596 | `0x77b5f2` | **COPY** | `(unique, 0x10006602, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 39597 | `0x77b5f2` | **COPY** | `(unique, 0x10006d0a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39598 | `0x77b5fa` | **INT_ZEXT** | `(stack, 0xfffffffffffffe04, 8)` | `(stack, 0xffffffffffffffb0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39599 | `0x77b5fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39600 | `0x77b604` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x43000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39601 | `0x77b609` | **BRANCH** | `` | `(ram, 0x77b3b5, 1)` | Unconditional jump to target address |
| 39602 | `0x77b609` | **COPY** | `(unique, 0x1000636a, 4)` | `(stack, 0xfffffffffffffdf8, 4)` | Direct copy/assignment of a value |
| 39603 | `0x77b609` | **COPY** | `(unique, 0x100063c6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 39604 | `0x77b609` | **COPY** | `(unique, 0x100064de, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39605 | `0x77b60e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000722e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39606 | `0x77b60e` | **CAST** | `(unique, 0x1000722e, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39607 | `0x77b611` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39608 | `0x77b611` | **COPY** | `(unique, 0x10006c2a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39609 | `0x77b617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39610 | `0x77b61b` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39611 | `0x77b61b` | **COPY** | `(unique, 0x10006c2e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39612 | `0x77b621` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39613 | `0x77b623` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39614 | `0x77b626` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39615 | `0x77b62c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39616 | `0x77b62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39617 | `0x77b62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39618 | `0x77b62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 39619 | `0x77b631` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39620 | `0x77b631` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 39621 | `0x77b631` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb47, 4)` | Indirect effect: value implicitly modified thro... |
| 39622 | `0x77b631` | **PTRSUB** | `(unique, 0x100054fc, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 39623 | `0x77b631` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100054fc, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39624 | `0x77b635` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39625 | `0x77b636` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 39626 | `0x77b639` | **CBRANCH** | `` | `(ram, 0x77b62c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39627 | `0x77b643` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 39628 | `0x77b643` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39629 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39630 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39631 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39632 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39633 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39634 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39635 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39636 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39637 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39638 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39639 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39640 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39641 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39642 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39643 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39644 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39645 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39646 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39647 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39648 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39649 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39650 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39651 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39652 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39653 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39654 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39655 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39656 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39657 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39658 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39659 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39660 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39661 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39662 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39663 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39664 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39665 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39666 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39667 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39668 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39669 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39670 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39671 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39672 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39673 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39674 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39675 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39676 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39677 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39678 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39679 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39680 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39681 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39682 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39683 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39684 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39685 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39686 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39687 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39688 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39689 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39690 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39691 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39692 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39693 | `0x77b643` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39694 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39695 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| 39696 | `0x77b643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39697 | `0x77b64a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39698 | `0x77b64c` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39699 | `0x77b64c` | **COPY** | `(unique, 0x100065fe, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 39700 | `0x77b64c` | **COPY** | `(unique, 0x10006d06, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39701 | `0x77b654` | **INT_ZEXT** | `(stack, 0xfffffffffffffe04, 8)` | `(stack, 0xffffffffffffffb0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39702 | `0x77b657` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39703 | `0x77b65e` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x44000002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39704 | `0x77b663` | **BRANCH** | `` | `(ram, 0x77b3b5, 1)` | Unconditional jump to target address |
| 39705 | `0x77b663` | **COPY** | `(unique, 0x10006366, 4)` | `(stack, 0xfffffffffffffdf8, 4)` | Direct copy/assignment of a value |
| 39706 | `0x77b663` | **COPY** | `(unique, 0x100063c2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 39707 | `0x77b663` | **COPY** | `(unique, 0x100064da, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39708 | `0x77b668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100071a2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39709 | `0x77b668` | **CAST** | `(unique, 0x100071a2, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39710 | `0x77b66b` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39711 | `0x77b66b` | **COPY** | `(unique, 0x10006c1a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39712 | `0x77b671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39713 | `0x77b675` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39714 | `0x77b675` | **COPY** | `(unique, 0x10006c1e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39715 | `0x77b67b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39716 | `0x77b67f` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39717 | `0x77b67f` | **COPY** | `(unique, 0x10006c22, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39718 | `0x77b685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100071a6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39719 | `0x77b685` | **CAST** | `(unique, 0x100071a6, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39720 | `0x77b689` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39721 | `0x77b689` | **COPY** | `(unique, 0x10006c26, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39722 | `0x77b68f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39723 | `0x77b693` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39724 | `0x77b69f` | **INT_SUB** | `(unique, 0x100071b2, 4)` | `(unique, 0x100071aa, 4), (unique, 0x100071ae, 4)` | Integer subtraction |
| 39725 | `0x77b69f` | **CAST** | `(unique, 0x100071aa, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 39726 | `0x77b69f` | **CAST** | `(unique, 0x100071ae, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 39727 | `0x77b69f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100071b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39728 | `0x77b6a7` | **PTRSUB** | `(unique, 0x10005510, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 39729 | `0x77b6a7` | **INT_SUB** | `(unique, 0x100071be, 4)` | `(unique, 0x100071b6, 4), (unique, 0x100071ba, 4)` | Integer subtraction |
| 39730 | `0x77b6a7` | **CAST** | `(unique, 0x100071b6, 4)` | `(unique, 0x10005510, 4)` | Type cast without changing bit representation |
| 39731 | `0x77b6a7` | **CAST** | `(unique, 0x100071ba, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 39732 | `0x77b6a7` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100071be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39733 | `0x77b6af` | **INT_SUB** | `(unique, 0x100071ca, 4)` | `(unique, 0x100071c2, 4), (unique, 0x100071c6, 4)` | Integer subtraction |
| 39734 | `0x77b6af` | **CAST** | `(unique, 0x100071c2, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 39735 | `0x77b6af` | **CAST** | `(unique, 0x100071c6, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 39736 | `0x77b6af` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100071ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39737 | `0x77b6bd` | **PTRSUB** | `(unique, 0x10005d9b, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 39738 | `0x77b6bd` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100071ce, 4), (unique, 0x100071d2, 4)` | Integer subtraction |
| 39739 | `0x77b6bd` | **CAST** | `(unique, 0x100071ce, 4)` | `(unique, 0x10005d9b, 4)` | Type cast without changing bit representation |
| 39740 | `0x77b6bd` | **CAST** | `(unique, 0x100071d2, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39741 | `0x77b6bf` | **INT_SUB** | `(unique, 0x1000606f, 4)` | `(const, 0x4, 4), (unique, 0x100071d6, 4)` | Integer subtraction |
| 39742 | `0x77b6bf` | **PTRSUB** | `(unique, 0x10006073, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| 39743 | `0x77b6bf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100071da, 4), (unique, 0x1000606f, 4)` | Integer addition |
| 39744 | `0x77b6bf` | **CAST** | `(unique, 0x100071d6, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| 39745 | `0x77b6bf` | **CAST** | `(unique, 0x100071da, 4)` | `(unique, 0x10006073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39746 | `0x77b6c1` | **PTRSUB** | `(unique, 0x10005540, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 39747 | `0x77b6c1` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100071de, 4), (unique, 0x100071e2, 4)` | Integer subtraction |
| 39748 | `0x77b6c1` | **CAST** | `(unique, 0x100071de, 4)` | `(unique, 0x10005540, 4)` | Type cast without changing bit representation |
| 39749 | `0x77b6c1` | **CAST** | `(unique, 0x100071e2, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39750 | `0x77b6c6` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 39751 | `0x77b6c6` | **COPY** | `(unique, 0x1000619e, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39752 | `0x77b6cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000619e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39753 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 39754 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39755 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39756 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39757 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 39758 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39759 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39760 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39761 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39762 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39763 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39764 | `0x77b6cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39765 | `0x77b6d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 39766 | `0x77b6d5` | **INT_ADD** | `(unique, 0x100071ea, 4)` | `(register, 0x4, 4), (unique, 0x100071e6, 4)` | Integer addition |
| 39767 | `0x77b6d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39768 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39769 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39770 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39771 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39772 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39773 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39774 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39775 | `0x77b6d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39776 | `0x77b6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39777 | `0x77b6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39778 | `0x77b6d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39779 | `0x77b6d5` | **CAST** | `(unique, 0x100071e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39780 | `0x77b6d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100071ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39781 | `0x77b6d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39782 | `0x77b6da` | **INT_ADD** | `(unique, 0x100071f2, 4)` | `(register, 0x8, 4), (unique, 0x100071ee, 4)` | Integer addition |
| 39783 | `0x77b6da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39784 | `0x77b6da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39785 | `0x77b6da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39786 | `0x77b6da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39787 | `0x77b6da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39788 | `0x77b6da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39789 | `0x77b6da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39790 | `0x77b6da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39791 | `0x77b6da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39792 | `0x77b6da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified thro... |
| 39793 | `0x77b6da` | **CAST** | `(unique, 0x100071ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39794 | `0x77b6da` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100071f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39795 | `0x77b6e0` | **INT_ADD** | `(unique, 0x100071fe, 4)` | `(unique, 0x100071f6, 4), (unique, 0x100071fa, 4)` | Integer addition |
| 39796 | `0x77b6e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39797 | `0x77b6e0` | **CAST** | `(unique, 0x100071f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39798 | `0x77b6e0` | **CAST** | `(unique, 0x100071fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39799 | `0x77b6e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100071fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39800 | `0x77b6e3` | **INT_ADD** | `(unique, 0x1000720a, 4)` | `(unique, 0x10007202, 4), (unique, 0x10007206, 4)` | Integer addition |
| 39801 | `0x77b6e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39802 | `0x77b6e3` | **CAST** | `(unique, 0x10007202, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39803 | `0x77b6e3` | **CAST** | `(unique, 0x10007206, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39804 | `0x77b6e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000720a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39805 | `0x77b6e9` | **INT_ADD** | `(unique, 0x10007216, 4)` | `(unique, 0x1000720e, 4), (unique, 0x10007212, 4)` | Integer addition |
| 39806 | `0x77b6e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39807 | `0x77b6e9` | **CAST** | `(unique, 0x1000720e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39808 | `0x77b6e9` | **CAST** | `(unique, 0x10007212, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39809 | `0x77b6e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10007216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39810 | `0x77b6ef` | **INT_ADD** | `(unique, 0x1000721e, 4)` | `(register, 0x18, 4), (unique, 0x1000721a, 4)` | Integer addition |
| 39811 | `0x77b6ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39812 | `0x77b6ef` | **CAST** | `(unique, 0x1000721a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 39813 | `0x77b6ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000721e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39814 | `0x77b6f2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39815 | `0x77b6f5` | **INT_ADD** | `(unique, 0x10007226, 4)` | `(unique, 0x10007222, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39816 | `0x77b6f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39817 | `0x77b6f5` | **CAST** | `(unique, 0x10007222, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 39818 | `0x77b6f5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10007226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39819 | `0x77b6f8` | **CBRANCH** | `` | `(ram, 0x77b6cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39820 | `0x77b702` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 39821 | `0x77b702` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39822 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39823 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39824 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39825 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39826 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39827 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39828 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39829 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39830 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39831 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39832 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39833 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39834 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39835 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39836 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39837 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39838 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39839 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39840 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39841 | `0x77b702` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39842 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39843 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39844 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39845 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39846 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39847 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39848 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39849 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39850 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39851 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39852 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39853 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39854 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39855 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39856 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39857 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39858 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39859 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39860 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39861 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39862 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39863 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x18, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 39864 | `0x77b702` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x18, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_44.md)