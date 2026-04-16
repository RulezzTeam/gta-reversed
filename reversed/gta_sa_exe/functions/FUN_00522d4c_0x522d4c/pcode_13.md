_Part 13 of 16_ | [Previous part](pcode_12.md) | [Next part](pcode_14.md)

---

| 11017 | `0x52423c` | **INT_ADD** | `(unique, 0x1000160e, 4)` | `(register, 0x1c, 4), (const, 0x194, 4)` | Integer addition |
| 11018 | `0x52423c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11019 | `0x52423c` | **FLOAT_MULT** | `(unique, 0x10000abd, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 11020 | `0x52423c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000160e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11021 | `0x52424a` | **INT_ADD** | `(unique, 0x10001612, 4)` | `(register, 0x1c, 4), (const, 0x198, 4)` | Integer addition |
| 11022 | `0x52424a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11023 | `0x52424a` | **FLOAT_MULT** | `(unique, 0x10000ae5, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 11024 | `0x52424a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11025 | `0x524258` | **FLOAT_SUB** | `(unique, 0x10000aad, 4)` | `(stack, 0x50, 4), (unique, 0x10000a99, 4)` | Floating-point subtraction |
| | | | | | |
| 11026 | `0x524266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 11027 | `0x524266` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11028 | `0x524266` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11029 | `0x524266` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11030 | `0x524266` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11031 | `0x524266` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11032 | `0x524266` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11033 | `0x524266` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11034 | `0x524266` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11035 | `0x524266` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11036 | `0x524266` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11037 | `0x524266` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11038 | `0x524266` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11039 | `0x524266` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11040 | `0x524266` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11041 | `0x524266` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11042 | `0x524266` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11043 | `0x524266` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11044 | `0x524266` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11045 | `0x524266` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11046 | `0x524266` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11047 | `0x524266` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11048 | `0x524266` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11049 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11050 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11051 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11052 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11053 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11054 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11055 | `0x524266` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11056 | `0x524266` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11057 | `0x524266` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11058 | `0x524266` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11059 | `0x524266` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11060 | `0x524266` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11061 | `0x524266` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11062 | `0x524266` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11063 | `0x524266` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11064 | `0x524266` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11065 | `0x524266` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11066 | `0x524266` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11067 | `0x524266` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11068 | `0x524266` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11069 | `0x524266` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11070 | `0x524266` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11071 | `0x524266` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11072 | `0x524266` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11073 | `0x524266` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11074 | `0x524266` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| 11075 | `0x524266` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1699, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11076 | `0x524268` | **FLOAT_SUB** | `(unique, 0x10000ad5, 4)` | `(stack, 0x54, 4), (unique, 0x10000abd, 4)` | Floating-point subtraction |
| | | | | | |
| 11077 | `0x524274` | **INT_ADD** | `(unique, 0x10001616, 4)` | `(register, 0x1c, 4), (const, 0x1a0, 4)` | Integer addition |
| 11078 | `0x524274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 11079 | `0x524274` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11080 | `0x524274` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11081 | `0x524274` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11082 | `0x524274` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11083 | `0x524274` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11084 | `0x524274` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11085 | `0x524274` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11086 | `0x524274` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11087 | `0x524274` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11088 | `0x524274` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11089 | `0x524274` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11090 | `0x524274` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11091 | `0x524274` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11092 | `0x524274` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11093 | `0x524274` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11094 | `0x524274` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11095 | `0x524274` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11096 | `0x524274` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11097 | `0x524274` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11098 | `0x524274` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11099 | `0x524274` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11100 | `0x524274` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11101 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11102 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11103 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11104 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11105 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11106 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11107 | `0x524274` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11108 | `0x524274` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11109 | `0x524274` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11110 | `0x524274` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11111 | `0x524274` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11112 | `0x524274` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11113 | `0x524274` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11114 | `0x524274` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11115 | `0x524274` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11116 | `0x524274` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11117 | `0x524274` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11118 | `0x524274` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11119 | `0x524274` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11120 | `0x524274` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11121 | `0x524274` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11122 | `0x524274` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11123 | `0x524274` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11124 | `0x524274` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11125 | `0x524274` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11126 | `0x524274` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11127 | `0x524274` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x16b5, 4)` | Indirect effect: value implicitly modified thro... |
| 11128 | `0x524274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11129 | `0x52427d` | **FLOAT_SUB** | `(unique, 0x10000af5, 4)` | `(stack, 0x58, 4), (unique, 0x10000ae5, 4)` | Floating-point subtraction |
| | | | | | |
| 11130 | `0x52428f` | **INT_ADD** | `(unique, 0x1000161a, 4)` | `(register, 0x1c, 4), (const, 0x1a4, 4)` | Integer addition |
| 11131 | `0x52428f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 11132 | `0x52428f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11133 | `0x52428f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11134 | `0x52428f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11135 | `0x52428f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11136 | `0x52428f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11137 | `0x52428f` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11138 | `0x52428f` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11139 | `0x52428f` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11140 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11141 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11142 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11143 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11144 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11145 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11146 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11147 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11148 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11149 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11150 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11151 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11152 | `0x52428f` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11153 | `0x52428f` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11154 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11155 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11156 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11157 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11158 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11159 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11160 | `0x52428f` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11161 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11162 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11163 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11164 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11165 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11166 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11167 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11168 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11169 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11170 | `0x52428f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11171 | `0x52428f` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11172 | `0x52428f` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11173 | `0x52428f` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11174 | `0x52428f` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11175 | `0x52428f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11176 | `0x52428f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11177 | `0x52428f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11178 | `0x52428f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11179 | `0x52428f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11180 | `0x52428f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x16e1, 4)` | Indirect effect: value implicitly modified thro... |
| 11181 | `0x52428f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000161a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11182 | `0x524292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 11183 | `0x524295` | **CALL** | `(unique, 0x1000161e, 10)` | `(ram, 0x50a0a0, 8), (unique, 0x17200, 4), (const, 0x4, 4)` | Direct function call |
| 11184 | `0x524295` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11185 | `0x524295` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11186 | `0x524295` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11187 | `0x524295` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11188 | `0x524295` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11189 | `0x524295` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11190 | `0x524295` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11191 | `0x524295` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11192 | `0x524295` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11193 | `0x524295` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11194 | `0x524295` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11195 | `0x524295` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11196 | `0x524295` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11197 | `0x524295` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11198 | `0x524295` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11199 | `0x524295` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11200 | `0x524295` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11201 | `0x524295` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11202 | `0x524295` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11203 | `0x524295` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11204 | `0x524295` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11205 | `0x524295` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11206 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11207 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11208 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11209 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11210 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11211 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11212 | `0x524295` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11213 | `0x524295` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11214 | `0x524295` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11215 | `0x524295` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11216 | `0x524295` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11217 | `0x524295` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11218 | `0x524295` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11219 | `0x524295` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11220 | `0x524295` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11221 | `0x524295` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11222 | `0x524295` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11223 | `0x524295` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11224 | `0x524295` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11225 | `0x524295` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11226 | `0x524295` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11227 | `0x524295` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11228 | `0x524295` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11229 | `0x524295` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11230 | `0x524295` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11231 | `0x524295` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11232 | `0x524295` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11233 | `0x524295` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11234 | `0x524295` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11235 | `0x524295` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11236 | `0x524295` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11237 | `0x524295` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11238 | `0x524295` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11239 | `0x524295` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11240 | `0x524295` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11241 | `0x524295` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11242 | `0x524295` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11243 | `0x524295` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11244 | `0x524295` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11245 | `0x524295` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11246 | `0x524295` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11247 | `0x524295` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11248 | `0x524295` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11249 | `0x524295` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11250 | `0x524295` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11251 | `0x524295` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11252 | `0x524295` | **INDIRECT** | `(stack, 0x64, 4)` | `(unique, 0x10000ae5, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11253 | `0x524295` | **INDIRECT** | `(stack, 0x68, 4)` | `(unique, 0x10000aad, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11254 | `0x524295` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x10000ad5, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11255 | `0x524295` | **INDIRECT** | `(stack, 0x70, 4)` | `(unique, 0x10000af5, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11256 | `0x524295` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11257 | `0x524295` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x16e9, 4)` | Indirect effect: value implicitly modified thro... |
| 11258 | `0x524295` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000161e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11259 | `0x52429a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 11260 | `0x52429a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11261 | `0x52429a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11262 | `0x52429a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11263 | `0x52429a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11264 | `0x52429a` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11265 | `0x52429a` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11266 | `0x52429a` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11267 | `0x52429a` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11268 | `0x52429a` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11269 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11270 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11271 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11272 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11273 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11274 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11275 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11276 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11277 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11278 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11279 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11280 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11281 | `0x52429a` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11282 | `0x52429a` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11283 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11284 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11285 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11286 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11287 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11288 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11289 | `0x52429a` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11290 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11291 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11292 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11293 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11294 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11295 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11296 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11297 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11298 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11299 | `0x52429a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11300 | `0x52429a` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11301 | `0x52429a` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11302 | `0x52429a` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11303 | `0x52429a` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11304 | `0x52429a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11305 | `0x52429a` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11306 | `0x52429a` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11307 | `0x52429a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11308 | `0x52429a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| 11309 | `0x52429a` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x16ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11310 | `0x52429c` | **INT_ADD** | `(unique, 0x10001628, 4)` | `(register, 0x1c, 4), (const, 0x1a0, 4)` | Integer addition |
| 11311 | `0x52429c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11312 | `0x52429c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11313 | `0x5242a2` | **CALL** | `(unique, 0x1000162c, 10)` | `(ram, 0x50a0a0, 8), (unique, 0x17200, 4), (const, 0x4, 4)` | Direct function call |
| 11314 | `0x5242a2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11315 | `0x5242a2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11316 | `0x5242a2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11317 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11318 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11319 | `0x5242a2` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11320 | `0x5242a2` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11321 | `0x5242a2` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11322 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11323 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11324 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11325 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11326 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11327 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11328 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11329 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11330 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11331 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11332 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11333 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11334 | `0x5242a2` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11335 | `0x5242a2` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11336 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11337 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11338 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11339 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11340 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11341 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11342 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11343 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11344 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11345 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11346 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11347 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11348 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11349 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11350 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11351 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11352 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11353 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11354 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11355 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11356 | `0x5242a2` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11357 | `0x5242a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11358 | `0x5242a2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11359 | `0x5242a2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11360 | `0x5242a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11361 | `0x5242a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11362 | `0x5242a2` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11363 | `0x5242a2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11364 | `0x5242a2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11365 | `0x5242a2` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11366 | `0x5242a2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11367 | `0x5242a2` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11368 | `0x5242a2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11369 | `0x5242a2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11370 | `0x5242a2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11371 | `0x5242a2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11372 | `0x5242a2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11373 | `0x5242a2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11374 | `0x5242a2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11375 | `0x5242a2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11376 | `0x5242a2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11377 | `0x5242a2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11378 | `0x5242a2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11379 | `0x5242a2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11380 | `0x5242a2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11381 | `0x5242a2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11382 | `0x5242a2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11383 | `0x5242a2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11384 | `0x5242a2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11385 | `0x5242a2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11386 | `0x5242a2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11387 | `0x5242a2` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x16ff, 4)` | Indirect effect: value implicitly modified thro... |
| 11388 | `0x5242a2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000162c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11389 | `0x5242a7` | **INT_ADD** | `(unique, 0x10001636, 4)` | `(register, 0x1c, 4), (const, 0x1a0, 4)` | Integer addition |
| 11390 | `0x5242a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 11391 | `0x5242a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11392 | `0x5242a7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11393 | `0x5242a7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11394 | `0x5242a7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11395 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11396 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11397 | `0x5242a7` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11398 | `0x5242a7` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11399 | `0x5242a7` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11400 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11401 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11402 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11403 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11404 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11405 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11406 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11407 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11408 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11409 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11410 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11411 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11412 | `0x5242a7` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11413 | `0x5242a7` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11414 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11415 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11416 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11417 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11418 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11419 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11420 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11421 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11422 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11423 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11424 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11425 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11426 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11427 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11428 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11429 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11430 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11431 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11432 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11433 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11434 | `0x5242a7` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11435 | `0x5242a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11436 | `0x5242a7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11437 | `0x5242a7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11438 | `0x5242a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11439 | `0x5242a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11440 | `0x5242a7` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1703, 4)` | Indirect effect: value implicitly modified thro... |
| 11441 | `0x5242a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11442 | `0x5242aa` | **INT_ADD** | `(unique, 0x1000163a, 4)` | `(register, 0x1c, 4), (const, 0x1a4, 4)` | Integer addition |
| 11443 | `0x5242aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11444 | `0x5242aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11445 | `0x5242b0` | **CALL** | `(unique, 0x1000163e, 10)` | `(ram, 0x50a0a0, 8), (unique, 0x17200, 4), (const, 0x4, 4)` | Direct function call |
| 11446 | `0x5242b0` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11447 | `0x5242b0` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11448 | `0x5242b0` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11449 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11450 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11451 | `0x5242b0` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11452 | `0x5242b0` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11453 | `0x5242b0` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11454 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11455 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11456 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11457 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11458 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11459 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11460 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11461 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11462 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11463 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11464 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11465 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11466 | `0x5242b0` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11467 | `0x5242b0` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11468 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11469 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11470 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11471 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11472 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11473 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11474 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11475 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11476 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11477 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11478 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11479 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11480 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11481 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11482 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11483 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11484 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11485 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11486 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11487 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11488 | `0x5242b0` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11489 | `0x5242b0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11490 | `0x5242b0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11491 | `0x5242b0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11492 | `0x5242b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11493 | `0x5242b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11494 | `0x5242b0` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11495 | `0x5242b0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11496 | `0x5242b0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11497 | `0x5242b0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11498 | `0x5242b0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11499 | `0x5242b0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11500 | `0x5242b0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11501 | `0x5242b0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11502 | `0x5242b0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11503 | `0x5242b0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11504 | `0x5242b0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11505 | `0x5242b0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11506 | `0x5242b0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11507 | `0x5242b0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11508 | `0x5242b0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11509 | `0x5242b0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11510 | `0x5242b0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11511 | `0x5242b0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11512 | `0x5242b0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11513 | `0x5242b0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11514 | `0x5242b0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11515 | `0x5242b0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11516 | `0x5242b0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11517 | `0x5242b0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11518 | `0x5242b0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11519 | `0x5242b0` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 11520 | `0x5242b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000163e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11521 | `0x5242b5` | **INT_ADD** | `(unique, 0x10001648, 4)` | `(register, 0x1c, 4), (const, 0x1a4, 4)` | Integer addition |
| 11522 | `0x5242b5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 11523 | `0x5242b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11524 | `0x5242b5` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11525 | `0x5242b5` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11526 | `0x5242b5` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11527 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11528 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11529 | `0x5242b5` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11530 | `0x5242b5` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11531 | `0x5242b5` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11532 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11533 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11534 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11535 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11536 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11537 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11538 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11539 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11540 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11541 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11542 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11543 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11544 | `0x5242b5` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11545 | `0x5242b5` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11546 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11547 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11548 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11549 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11550 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11551 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11552 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11553 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11554 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11555 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11556 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11557 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11558 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11559 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11560 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11561 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11562 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11563 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11564 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11565 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11566 | `0x5242b5` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11567 | `0x5242b5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11568 | `0x5242b5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11569 | `0x5242b5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11570 | `0x5242b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11571 | `0x5242b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11572 | `0x5242b5` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x171a, 4)` | Indirect effect: value implicitly modified thro... |
| 11573 | `0x5242b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11574 | `0x5242bb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10001077, 4)` | P-code operation |
| | | | | | |
| 11575 | `0x5242bf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| 11576 | `0x5242bf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 11577 | `0x5242c3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11578 | `0x5242c7` | **CALLOTHER** | `(unique, 0x1000164c, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11579 | `0x5242c7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000164c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11580 | `0x5242c9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11581 | `0x5242cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11582 | `0x5242cd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 11583 | `0x5242cf` | **CALLOTHER** | `(unique, 0x10001656, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11584 | `0x5242cf` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001656, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11585 | `0x5242d1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 11586 | `0x5242d1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 11587 | `0x5242d5` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 11588 | `0x5242d7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11589 | `0x5242db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11590 | `0x5242db` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 11591 | `0x5242dd` | **CALLOTHER** | `(unique, 0x10001660, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11592 | `0x5242dd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001660, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11593 | `0x5242df` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 11594 | `0x5242df` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 11595 | `0x5242e3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 11596 | `0x5242e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 11597 | `0x5242eb` | **CALLOTHER** | `(unique, 0x1000166a, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11598 | `0x5242eb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000166a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11599 | `0x5242ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11600 | `0x5242f5` | **FLOAT_MULT** | `(unique, 0x10000b21, 4)` | `(unique, 0xa900, 4), (stack, 0x34, 4)` | Floating-point multiplication |
| | | | | | |
| 11601 | `0x5242ff` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x34, 4)` | P-code operation |
| 11602 | `0x5242ff` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 11603 | `0x524303` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11604 | `0x524307` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x34, 4)` | P-code operation |
| 11605 | `0x524307` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 11606 | `0x52430f` | **FLOAT_SUB** | `(unique, 0x10000b2d, 4)` | `(stack, 0x50, 4), (unique, 0x10000b21, 4)` | Floating-point subtraction |
| | | | | | |
| 11607 | `0x52431f` | **INT_ADD** | `(unique, 0x10001674, 4)` | `(register, 0x1c, 4), (const, 0x1d8, 4)` | Integer addition |
| 11608 | `0x52431f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 11609 | `0x52431f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11610 | `0x52431f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11611 | `0x52431f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11612 | `0x52431f` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11613 | `0x52431f` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11614 | `0x52431f` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11615 | `0x52431f` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11616 | `0x52431f` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11617 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11618 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11619 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11620 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11621 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11622 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11623 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11624 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11625 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11626 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11627 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11628 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11629 | `0x52431f` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11630 | `0x52431f` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11631 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11632 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11633 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11634 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11635 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11636 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11637 | `0x52431f` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11638 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11639 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11640 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11641 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11642 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11643 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11644 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11645 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11646 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11647 | `0x52431f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11648 | `0x52431f` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11649 | `0x52431f` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11650 | `0x52431f` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11651 | `0x52431f` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11652 | `0x52431f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11653 | `0x52431f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11654 | `0x52431f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11655 | `0x52431f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11656 | `0x52431f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11657 | `0x52431f` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified thro... |
| 11658 | `0x52431f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11659 | `0x524325` | **FLOAT_SUB** | `(unique, 0x10000b39, 4)` | `(stack, 0x54, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11660 | `0x52432d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x58, 4)` | P-code operation |
| | | | | | |
| 11661 | `0x524335` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 11662 | `0x524337` | **INT_ADD** | `(unique, 0x10001678, 4)` | `(register, 0x1c, 4), (const, 0x1dc, 4)` | Integer addition |
| 11663 | `0x524337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 11664 | `0x524337` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11665 | `0x524337` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11666 | `0x524337` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11667 | `0x524337` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11668 | `0x524337` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11669 | `0x524337` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11670 | `0x524337` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11671 | `0x524337` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11672 | `0x524337` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11673 | `0x524337` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11674 | `0x524337` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11675 | `0x524337` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11676 | `0x524337` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11677 | `0x524337` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11678 | `0x524337` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11679 | `0x524337` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11680 | `0x524337` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11681 | `0x524337` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11682 | `0x524337` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11683 | `0x524337` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11684 | `0x524337` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11685 | `0x524337` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11686 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11687 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11688 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11689 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11690 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11691 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11692 | `0x524337` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11693 | `0x524337` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11694 | `0x524337` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11695 | `0x524337` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11696 | `0x524337` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11697 | `0x524337` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11698 | `0x524337` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11699 | `0x524337` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11700 | `0x524337` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11701 | `0x524337` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11702 | `0x524337` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11703 | `0x524337` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11704 | `0x524337` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11705 | `0x524337` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11706 | `0x524337` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11707 | `0x524337` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11708 | `0x524337` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11709 | `0x524337` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11710 | `0x524337` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11711 | `0x524337` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11712 | `0x524337` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 11713 | `0x524337` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11714 | `0x52433d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11715 | `0x524347` | **INT_ADD** | `(unique, 0x1000167c, 4)` | `(register, 0x1c, 4), (const, 0x1e0, 4)` | Integer addition |
| 11716 | `0x524347` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11717 | `0x524347` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11718 | `0x524347` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11719 | `0x524347` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11720 | `0x524347` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11721 | `0x524347` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11722 | `0x524347` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11723 | `0x524347` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11724 | `0x524347` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11725 | `0x524347` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11726 | `0x524347` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11727 | `0x524347` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11728 | `0x524347` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11729 | `0x524347` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11730 | `0x524347` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11731 | `0x524347` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11732 | `0x524347` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11733 | `0x524347` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11734 | `0x524347` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11735 | `0x524347` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11736 | `0x524347` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11737 | `0x524347` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11738 | `0x524347` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11739 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11740 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11741 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11742 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11743 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11744 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11745 | `0x524347` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11746 | `0x524347` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11747 | `0x524347` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11748 | `0x524347` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11749 | `0x524347` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11750 | `0x524347` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11751 | `0x524347` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11752 | `0x524347` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11753 | `0x524347` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11754 | `0x524347` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11755 | `0x524347` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11756 | `0x524347` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11757 | `0x524347` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11758 | `0x524347` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11759 | `0x524347` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11760 | `0x524347` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11761 | `0x524347` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11762 | `0x524347` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11763 | `0x524347` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11764 | `0x524347` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11765 | `0x524347` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 11766 | `0x524347` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000167c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11767 | `0x52434f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11768 | `0x52435b` | **FLOAT_MULT** | `(unique, 0x10000b81, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 11769 | `0x524365` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 11770 | `0x524365` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 11771 | `0x524369` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11772 | `0x52436d` | **FLOAT_MULT** | `(unique, 0x10000b59, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 11773 | `0x524375` | **FLOAT_SUB** | `(unique, 0x10000b8d, 4)` | `(stack, 0x50, 4), (unique, 0x10000b81, 4)` | Floating-point subtraction |
| | | | | | |
| 11774 | `0x524385` | **INT_ADD** | `(unique, 0x10001680, 4)` | `(register, 0x1c, 4), (const, 0x1e4, 4)` | Integer addition |
| 11775 | `0x524385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 11776 | `0x524385` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11777 | `0x524385` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11778 | `0x524385` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11779 | `0x524385` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11780 | `0x524385` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11781 | `0x524385` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11782 | `0x524385` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11783 | `0x524385` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11784 | `0x524385` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11785 | `0x524385` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11786 | `0x524385` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11787 | `0x524385` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11788 | `0x524385` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11789 | `0x524385` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11790 | `0x524385` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11791 | `0x524385` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11792 | `0x524385` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11793 | `0x524385` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11794 | `0x524385` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11795 | `0x524385` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11796 | `0x524385` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11797 | `0x524385` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11798 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11799 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11800 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11801 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11802 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11803 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11804 | `0x524385` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11805 | `0x524385` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11806 | `0x524385` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11807 | `0x524385` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11808 | `0x524385` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11809 | `0x524385` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11810 | `0x524385` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11811 | `0x524385` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11812 | `0x524385` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11813 | `0x524385` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11814 | `0x524385` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11815 | `0x524385` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11816 | `0x524385` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11817 | `0x524385` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11818 | `0x524385` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11819 | `0x524385` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11820 | `0x524385` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11821 | `0x524385` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11822 | `0x524385` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11823 | `0x524385` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11824 | `0x524385` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x18be, 4)` | Indirect effect: value implicitly modified thro... |
| 11825 | `0x524385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11826 | `0x52438b` | **FLOAT_SUB** | `(unique, 0x10000b99, 4)` | `(stack, 0x54, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11827 | `0x52439f` | **FLOAT_SUB** | `(unique, 0x10000b71, 4)` | `(stack, 0x58, 4), (unique, 0x10000b59, 4)` | Floating-point subtraction |
| | | | | | |
| 11828 | `0x5243a1` | **INT_ADD** | `(unique, 0x10001684, 4)` | `(register, 0x1c, 4), (const, 0x1e8, 4)` | Integer addition |
| 11829 | `0x5243a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 11830 | `0x5243a1` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11831 | `0x5243a1` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11832 | `0x5243a1` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11833 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11834 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11835 | `0x5243a1` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11836 | `0x5243a1` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11837 | `0x5243a1` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11838 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11839 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11840 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11841 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11842 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11843 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11844 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11845 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11846 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11847 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11848 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11849 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11850 | `0x5243a1` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11851 | `0x5243a1` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11852 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11853 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11854 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11855 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11856 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11857 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11858 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11859 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11860 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11861 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11862 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11863 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11864 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11865 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11866 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11867 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11868 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11869 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11870 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11871 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11872 | `0x5243a1` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11873 | `0x5243a1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11874 | `0x5243a1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11875 | `0x5243a1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11876 | `0x5243a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11877 | `0x5243a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11878 | `0x5243a1` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x18e6, 4)` | Indirect effect: value implicitly modified thro... |
| 11879 | `0x5243a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11880 | `0x5243b1` | **INT_ADD** | `(unique, 0x10001688, 4)` | `(register, 0x1c, 4), (const, 0x1ec, 4)` | Integer addition |
| 11881 | `0x5243b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000b...` | Store value to memory address |
| 11882 | `0x5243b1` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11883 | `0x5243b1` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11884 | `0x5243b1` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11885 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11886 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11887 | `0x5243b1` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11888 | `0x5243b1` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11889 | `0x5243b1` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11890 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11891 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11892 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11893 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11894 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11895 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11896 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11897 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11898 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11899 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11900 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11901 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11902 | `0x5243b1` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11903 | `0x5243b1` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11904 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11905 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11906 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11907 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11908 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11909 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11910 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11911 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11912 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11913 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11914 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11915 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11916 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11917 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11918 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11919 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11920 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11921 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11922 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11923 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11924 | `0x5243b1` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11925 | `0x5243b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11926 | `0x5243b1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11927 | `0x5243b1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11928 | `0x5243b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11929 | `0x5243b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11930 | `0x5243b1` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1900, 4)` | Indirect effect: value implicitly modified thro... |
| 11931 | `0x5243b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11932 | `0x5243b7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540ae0, 8)` | Direct function call |
| 11933 | `0x5243b7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11934 | `0x5243b7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11935 | `0x5243b7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11936 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11937 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11938 | `0x5243b7` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11939 | `0x5243b7` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11940 | `0x5243b7` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11941 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11942 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11943 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11944 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11945 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11946 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11947 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11948 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11949 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11950 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11951 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11952 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11953 | `0x5243b7` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11954 | `0x5243b7` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11955 | `0x5243b7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11956 | `0x5243b7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11957 | `0x5243b7` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11958 | `0x5243b7` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |
| 11959 | `0x5243b7` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1903, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_14.md)