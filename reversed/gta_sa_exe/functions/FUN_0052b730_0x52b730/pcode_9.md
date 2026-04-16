_Part 9 of 9_ | [Previous part](pcode_8.md)

---

| 7027 | `0x52cc78` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7028 | `0x52cc82` | **FLOAT_MULT** | `(unique, 0x10000a15, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 7029 | `0x52cc8c` | **FLOAT_MULT** | `(unique, 0x10000a3d, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 7030 | `0x52cc96` | **CBRANCH** | `` | `(ram, 0x52cc9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7031 | `0x52cc98` | **INT_ADD** | `(unique, 0x100013bc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7032 | `0x52cc98` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100013bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7033 | `0x52cc9b` | **BRANCH** | `` | `(ram, 0x52cca0, 1)` | Unconditional jump to target address |
| | | | | | |
| 7034 | `0x52cc9d` | **INT_ADD** | `(unique, 0x100013b8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 7035 | `0x52cc9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7036 | `0x52cca0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7037 | `0x52cca4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7038 | `0x52cca4` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 7039 | `0x52cca4` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7040 | `0x52cca8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 7041 | `0x52ccac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7042 | `0x52ccac` | **FLOAT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x10000a15, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 7043 | `0x52ccac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7044 | `0x52ccbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7045 | `0x52ccbb` | **FLOAT_ADD** | `(unique, 0x10000a51, 4)` | `(unique, 0x10000a3d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 7046 | `0x52ccbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7047 | `0x52ccbe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7048 | `0x52ccd2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0xa900, 4), (unique, 0x10000...` | Direct function call |
| 7049 | `0x52ccd2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7050 | `0x52ccd2` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7051 | `0x52ccd2` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7052 | `0x52ccd2` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7053 | `0x52ccd2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7054 | `0x52ccd2` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7055 | `0x52ccd2` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7056 | `0x52ccd2` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7057 | `0x52ccd2` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7058 | `0x52ccd2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7059 | `0x52ccd2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7060 | `0x52ccd2` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7061 | `0x52ccd2` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7062 | `0x52ccd2` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7063 | `0x52ccd2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7064 | `0x52ccd2` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7065 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0xa900, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7066 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000a2d, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7067 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000a51, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7068 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7069 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100009d3, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7070 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7071 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7072 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7073 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7074 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7075 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7076 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7077 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7078 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7079 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7080 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7081 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7082 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7083 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7084 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7085 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7086 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7087 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| 7088 | `0x52ccd2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000a3d, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7089 | `0x52ccda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7090 | `0x52cce0` | **CBRANCH** | `` | `(ram, 0x52cd73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7091 | `0x52ccea` | **FLOAT_SUB** | `(unique, 0x10000a71, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 7092 | `0x52ccf6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a71, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7093 | `0x52ccf9` | **CBRANCH** | `` | `(ram, 0x52cd73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7094 | `0x52ccff` | **FLOAT_SUB** | `(unique, 0x10000a85, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff6...` | Floating-point subtraction |
| | | | | | |
| 7095 | `0x52cd0d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000a85, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 7096 | `0x52cd10` | **CBRANCH** | `` | `(ram, 0x52cd20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7097 | `0x52cd14` | **COPY** | `(ram, 0xc81330, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7098 | `0x52cd1e` | **BRANCH** | `` | `(ram, 0x52cd26, 1)` | Unconditional jump to target address |
| | | | | | |
| 7099 | `0x52cd26` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (unique, 0x10000a85, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7100 | `0x52cd2a` | **FLOAT_ADD** | `(unique, 0x10000aa1, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| | | | | | |
| 7101 | `0x52cd30` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000aa1, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point less-than |
| | | | | | |
| 7102 | `0x52cd39` | **CBRANCH** | `` | `(ram, 0x52cd4c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7103 | `0x52cd3b` | **COPY** | `(ram, 0xc8132c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7104 | `0x52cd4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7105 | `0x52cd4b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 7106 | `0x52cd4b` | **COPY** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4)` | Direct copy/assignment of a value |
| 7107 | `0x52cd4b` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 7108 | `0x52cd4b` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 7109 | `0x52cd4b` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 7110 | `0x52cd4b` | **COPY** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1)` | Direct copy/assignment of a value |
| 7111 | `0x52cd4b` | **COPY** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4)` | Direct copy/assignment of a value |
| 7112 | `0x52cd4b` | **COPY** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1)` | Direct copy/assignment of a value |
| 7113 | `0x52cd4b` | **COPY** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1)` | Direct copy/assignment of a value |
| 7114 | `0x52cd4b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 7115 | `0x52cd4b` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 7116 | `0x52cd4b` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 7117 | `0x52cd4b` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 7118 | `0x52cd4b` | **COPY** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4)` | Direct copy/assignment of a value |
| 7119 | `0x52cd4b` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 7120 | `0x52cd4b` | **COPY** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7121 | `0x52cd50` | **FLOAT_SUB** | `(unique, 0x10000ab1, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 7122 | `0x52cd56` | **FLOAT_SUB** | `(unique, 0x10000ab5, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000ab1, 4)` | Floating-point subtraction |
| | | | | | |
| 7123 | `0x52cd5a` | **FLOAT_MULT** | `(unique, 0x10000ab9, 4)` | `(unique, 0x10000ab5, 4), (const, 0x3f555555, 4)` | Floating-point multiplication |
| | | | | | |
| 7124 | `0x52cd60` | **FLOAT_SUB** | `(unique, 0x10000abd, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000ab9, 4)` | Floating-point subtraction |
| | | | | | |
| 7125 | `0x52cd66` | **COPY** | `(ram, 0xc8132c, 4)` | `(unique, 0x10000abd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7126 | `0x52cd72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7127 | `0x52cd72` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 7128 | `0x52cd72` | **COPY** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4)` | Direct copy/assignment of a value |
| 7129 | `0x52cd72` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 7130 | `0x52cd72` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 7131 | `0x52cd72` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 7132 | `0x52cd72` | **COPY** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1)` | Direct copy/assignment of a value |
| 7133 | `0x52cd72` | **COPY** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4)` | Direct copy/assignment of a value |
| 7134 | `0x52cd72` | **COPY** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1)` | Direct copy/assignment of a value |
| 7135 | `0x52cd72` | **COPY** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1)` | Direct copy/assignment of a value |
| 7136 | `0x52cd72` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 7137 | `0x52cd72` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 7138 | `0x52cd72` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 7139 | `0x52cd72` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 7140 | `0x52cd72` | **COPY** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4)` | Direct copy/assignment of a value |
| 7141 | `0x52cd72` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 7142 | `0x52cd72` | **COPY** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7143 | `0x52cd73` | **COPY** | `(ram, 0xc8132c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7144 | `0x52cd83` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7145 | `0x52cd83` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 7146 | `0x52cd83` | **COPY** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4)` | Direct copy/assignment of a value |
| 7147 | `0x52cd83` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 7148 | `0x52cd83` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 7149 | `0x52cd83` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 7150 | `0x52cd83` | **COPY** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1)` | Direct copy/assignment of a value |
| 7151 | `0x52cd83` | **COPY** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4)` | Direct copy/assignment of a value |
| 7152 | `0x52cd83` | **COPY** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1)` | Direct copy/assignment of a value |
| 7153 | `0x52cd83` | **COPY** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1)` | Direct copy/assignment of a value |
| 7154 | `0x52cd83` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 7155 | `0x52cd83` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 7156 | `0x52cd83` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 7157 | `0x52cd83` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 7158 | `0x52cd83` | **COPY** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4)` | Direct copy/assignment of a value |
| 7159 | `0x52cd83` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| 7160 | `0x52cd83` | **COPY** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_DIV** | Floating-point division |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SQRT** | Floating-point square root |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |