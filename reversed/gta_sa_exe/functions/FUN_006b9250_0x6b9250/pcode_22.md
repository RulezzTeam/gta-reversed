_Part 22 of 24_ | [Previous part](pcode_21.md) | [Next part](pcode_23.md)

---

| 18997 | `0x6bc144` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10004322, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 18998 | `0x6bc144` | **CAST** | `(unique, 0x10004322, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18999 | `0x6bc147` | **CBRANCH** | `` | `(ram, 0x6bc15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19000 | `0x6bc149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19001 | `0x6bc149` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19002 | `0x6bc151` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19003 | `0x6bc151` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19004 | `0x6bc151` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19005 | `0x6bc151` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19006 | `0x6bc151` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19007 | `0x6bc151` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19008 | `0x6bc151` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19009 | `0x6bc151` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19010 | `0x6bc151` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19011 | `0x6bc151` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19012 | `0x6bc151` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19013 | `0x6bc151` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19014 | `0x6bc151` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19015 | `0x6bc151` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19016 | `0x6bc151` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19017 | `0x6bc151` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19018 | `0x6bc151` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19019 | `0x6bc151` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19020 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19021 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19022 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19023 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19024 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19025 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19026 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19027 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19028 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19029 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19030 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19031 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19032 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19033 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19034 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19035 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19036 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19037 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19038 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19039 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19040 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19041 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19042 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19043 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19044 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19045 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19046 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19047 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19048 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19049 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19050 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19051 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19052 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19053 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19054 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19055 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19056 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19057 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19058 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19059 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19060 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19061 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19062 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19063 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19064 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19065 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19066 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19067 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19068 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19069 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19070 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19071 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19072 | `0x6bc151` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19073 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19074 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| 19075 | `0x6bc151` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ff9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19076 | `0x6bc159` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19077 | `0x6bc15b` | **CBRANCH** | `` | `(ram, 0x6bc192, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19078 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19079 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 19080 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19081 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 19082 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 19083 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 19084 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 19085 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 19086 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 19087 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19088 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 19089 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 19090 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19091 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 19092 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19093 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 19094 | `0x6bc15d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 19095 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19096 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19097 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19098 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19099 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19100 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19101 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19102 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19103 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19104 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19105 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19106 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19107 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19108 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19109 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19110 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19111 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19112 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19113 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19114 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19115 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19116 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19117 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19118 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19119 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19120 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19121 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19122 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19123 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19124 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19125 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19126 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19127 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 19128 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19129 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19130 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19131 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19132 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19133 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19134 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19135 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19136 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19137 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19138 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19139 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19140 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19141 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19142 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19143 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19144 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19145 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19146 | `0x6bc15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19147 | `0x6bc15f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19148 | `0x6bc15f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19149 | `0x6bc15f` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19150 | `0x6bc15f` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19151 | `0x6bc15f` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19152 | `0x6bc15f` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19153 | `0x6bc15f` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19154 | `0x6bc15f` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19155 | `0x6bc15f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19156 | `0x6bc15f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19157 | `0x6bc15f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19158 | `0x6bc15f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19159 | `0x6bc15f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19160 | `0x6bc15f` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19161 | `0x6bc15f` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19162 | `0x6bc15f` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19163 | `0x6bc15f` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19164 | `0x6bc15f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2011, 4)` | Indirect effect: value implicitly modified thro... |
| 19165 | `0x6bc15f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19166 | `0x6bc15f` | **COPY** | `(unique, 0x10003764, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19167 | `0x6bc166` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19168 | `0x6bc166` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10003760, 4), (unique, 0x10003764, 4)` | SSA phi-node: merge values from multiple contro... |
| 19169 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19170 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 19171 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19172 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 19173 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 19174 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 19175 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 19176 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 19177 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 19178 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19179 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 19180 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 19181 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19182 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 19183 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19184 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 19185 | `0x6bc166` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 19186 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19187 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19188 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19189 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19190 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19191 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19192 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19193 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19194 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19195 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19196 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19197 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19198 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19199 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19200 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19201 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19202 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19203 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19204 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19205 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19206 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19207 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19208 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19209 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19210 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19211 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19212 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19213 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19214 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19215 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19216 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19217 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19218 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 19219 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19220 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19221 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19222 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19223 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19224 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19225 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19226 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19227 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19228 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19229 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19230 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19231 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19232 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19233 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19234 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19235 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19236 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19237 | `0x6bc166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19238 | `0x6bc172` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 19239 | `0x6bc172` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19240 | `0x6bc172` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19241 | `0x6bc172` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19242 | `0x6bc172` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19243 | `0x6bc172` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19244 | `0x6bc172` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19245 | `0x6bc172` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19246 | `0x6bc172` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19247 | `0x6bc172` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19248 | `0x6bc172` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19249 | `0x6bc172` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19250 | `0x6bc172` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19251 | `0x6bc172` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19252 | `0x6bc172` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19253 | `0x6bc172` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19254 | `0x6bc172` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| 19255 | `0x6bc172` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19256 | `0x6bc174` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19257 | `0x6bc180` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19258 | `0x6bc18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19259 | `0x6bc18c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19260 | `0x6bc18c` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19261 | `0x6bc18c` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19262 | `0x6bc18c` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19263 | `0x6bc18c` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19264 | `0x6bc18c` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19265 | `0x6bc18c` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19266 | `0x6bc18c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19267 | `0x6bc18c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19268 | `0x6bc18c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19269 | `0x6bc18c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19270 | `0x6bc18c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19271 | `0x6bc18c` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19272 | `0x6bc18c` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19273 | `0x6bc18c` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19274 | `0x6bc18c` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19275 | `0x6bc18c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified thro... |
| 19276 | `0x6bc18c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19277 | `0x6bc18f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19278 | `0x6bc18f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19279 | `0x6bc18f` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19280 | `0x6bc18f` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19281 | `0x6bc18f` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19282 | `0x6bc18f` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19283 | `0x6bc18f` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19284 | `0x6bc18f` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19285 | `0x6bc18f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19286 | `0x6bc18f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19287 | `0x6bc18f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19288 | `0x6bc18f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19289 | `0x6bc18f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19290 | `0x6bc18f` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19291 | `0x6bc18f` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19292 | `0x6bc18f` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19293 | `0x6bc18f` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19294 | `0x6bc18f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 19295 | `0x6bc18f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19296 | `0x6bc192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100025df, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19297 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 19298 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 19299 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 19300 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 19301 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 19302 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 19303 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 19304 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 19305 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 19306 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 19307 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 19308 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 19309 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 19310 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 19311 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 19312 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 19313 | `0x6bc192` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 19314 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19315 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19316 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19317 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19318 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19319 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19320 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19321 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19322 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19323 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19324 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19325 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19326 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19327 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19328 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19329 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19330 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19331 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19332 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19333 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19334 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19335 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19336 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19337 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19338 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19339 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19340 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19341 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19342 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19343 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19344 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19345 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19346 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19347 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19348 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19349 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 19350 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19351 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19352 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19353 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19354 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19355 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19356 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19357 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19358 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19359 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19360 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19361 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19362 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19363 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19364 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19365 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19366 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19367 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19368 | `0x6bc192` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19369 | `0x6bc192` | **INT_AND** | `(unique, 0x100025df, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 19370 | `0x6bc197` | **CBRANCH** | `` | `(ram, 0x6bc1a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19371 | `0x6bc199` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000432a, 4)` | Load value from memory address |
| 19372 | `0x6bc199` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Bitwise AND |
| 19373 | `0x6bc199` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19374 | `0x6bc199` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x185, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19375 | `0x6bc199` | **CAST** | `(unique, 0x1000432a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19376 | `0x6bc1a0` | **CBRANCH** | `` | `(ram, 0x6bc914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19377 | `0x6bc1a6` | **LOAD** | `(unique, 0x1000432e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19378 | `0x6bc1a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19379 | `0x6bc1a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000432e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19380 | `0x6bc1a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19381 | `0x6bc1a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x188, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19382 | `0x6bc1af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19383 | `0x6bc1af` | **FLOAT_MULT** | `(unique, 0x1000193b, 4)` | `(unique, 0x10004332, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19384 | `0x6bc1af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19385 | `0x6bc1af` | **CAST** | `(unique, 0x10004332, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19386 | `0x6bc1b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19387 | `0x6bc1b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x187, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19388 | `0x6bc1b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19389 | `0x6bc1b8` | **FLOAT_MULT** | `(unique, 0x10001967, 4)` | `(unique, 0x10004336, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19390 | `0x6bc1b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19391 | `0x6bc1b8` | **CAST** | `(unique, 0x10004336, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19392 | `0x6bc1bb` | **FLOAT_ADD** | `(unique, 0x10001943, 4)` | `(unique, 0x10001967, 4), (unique, 0x1000193b, 4)` | Floating-point addition |
| | | | | | |
| 19393 | `0x6bc1bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 19394 | `0x6bc1bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19395 | `0x6bc1bf` | **FLOAT_MULT** | `(unique, 0x1000195b, 4)` | `(unique, 0xa900, 4), (unique, 0x1000433a, 4)` | Floating-point multiplication |
| 19396 | `0x6bc1bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x186, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19397 | `0x6bc1bf` | **CAST** | `(unique, 0x1000433a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19398 | `0x6bc1c5` | **FLOAT_ADD** | `(unique, 0x1000433e, 4)` | `(unique, 0x1000195b, 4), (unique, 0x10001943, 4)` | Floating-point addition |
| 19399 | `0x6bc1c5` | **CAST** | `(unique, 0x1000194f, 4)` | `(unique, 0x1000433e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19400 | `0x6bc1d3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10004342, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 19401 | `0x6bc1d3` | **CAST** | `(unique, 0x10004342, 4)` | `(unique, 0x1000194f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19402 | `0x6bc1d6` | **CBRANCH** | `` | `(ram, 0x6bc1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19403 | `0x6bc1d8` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19404 | `0x6bc1e0` | **BRANCH** | `` | `(ram, 0x6bc1fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 19405 | `0x6bc1e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10004346, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 19406 | `0x6bc1e6` | **CAST** | `(unique, 0x10004346, 4)` | `(unique, 0x1000194f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19407 | `0x6bc1f1` | **CBRANCH** | `` | `(ram, 0x6bc1fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19408 | `0x6bc1f3` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19409 | `0x6bc1fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (unique, 0x1000194f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 19410 | `0x6bc1fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19411 | `0x6bc203` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19412 | `0x6bc208` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 19413 | `0x6bc208` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19414 | `0x6bc208` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19415 | `0x6bc208` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19416 | `0x6bc208` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19417 | `0x6bc208` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19418 | `0x6bc208` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19419 | `0x6bc208` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19420 | `0x6bc208` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19421 | `0x6bc208` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19422 | `0x6bc208` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19423 | `0x6bc208` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19424 | `0x6bc208` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19425 | `0x6bc208` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19426 | `0x6bc208` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19427 | `0x6bc208` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19428 | `0x6bc208` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19429 | `0x6bc208` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19430 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19431 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19432 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19433 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19434 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19435 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19436 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19437 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19438 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19439 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19440 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19441 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19442 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19443 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19444 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19445 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19446 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19447 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19448 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19449 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19450 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19451 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19452 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19453 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19454 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19455 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19456 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19457 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19458 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19459 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19460 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19461 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19462 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19463 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19464 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19465 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19466 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19467 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19468 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19469 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19470 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19471 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19472 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19473 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19474 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19475 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19476 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19477 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19478 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19479 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19480 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19481 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19482 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19483 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19484 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 19485 | `0x6bc208` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19486 | `0x6bc21b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100025e5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19487 | `0x6bc21b` | **INT_AND** | `(unique, 0x100025e5, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 19488 | `0x6bc21d` | **LOAD** | `(unique, 0x1000434a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19489 | `0x6bc21d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19490 | `0x6bc21d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000434a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19491 | `0x6bc220` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 19492 | `0x6bc220` | **FLOAT_ADD** | `(unique, 0x10001997, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 19493 | `0x6bc22a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19494 | `0x6bc22a` | **FLOAT_ADD** | `(unique, 0x100019a3, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 19495 | `0x6bc22a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19496 | `0x6bc235` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19497 | `0x6bc235` | **FLOAT_ADD** | `(unique, 0x100019af, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 19498 | `0x6bc235` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19499 | `0x6bc240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19500 | `0x6bc240` | **FLOAT_MULT** | `(unique, 0x100025ed, 4)` | `(unique, 0x1000434e, 4), (unique, 0x10004352, 4)` | Floating-point multiplication |
| 19501 | `0x6bc240` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19502 | `0x6bc240` | **CAST** | `(unique, 0x1000434e, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Type cast without changing bit representation |
| 19503 | `0x6bc240` | **CAST** | `(unique, 0x10004352, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19504 | `0x6bc246` | **CBRANCH** | `` | `(ram, 0x6bc2d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19505 | `0x6bc24c` | **FLOAT_MULT** | `(unique, 0x100025f5, 4)` | `(unique, 0x100025ed, 4), (const, 0xbd8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 19506 | `0x6bc260` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19507 | `0x6bc260` | **FLOAT_MULT** | `(unique, 0x100025f9, 4)` | `(unique, 0x100025f5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19508 | `0x6bc260` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19509 | `0x6bc265` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19510 | `0x6bc265` | **FLOAT_MULT** | `(unique, 0x100025fd, 4)` | `(unique, 0x100025f5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19511 | `0x6bc265` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19512 | `0x6bc26e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19513 | `0x6bc26e` | **FLOAT_MULT** | `(unique, 0x10002601, 4)` | `(unique, 0x100025f5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19514 | `0x6bc26e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19515 | `0x6bc282` | **FLOAT_MULT** | `(unique, 0x1000260d, 4)` | `(unique, 0x100025f9, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 19516 | `0x6bc29b` | **FLOAT_MULT** | `(unique, 0x10002649, 4)` | `(unique, 0x100025fd, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 19517 | `0x6bc2ad` | **FLOAT_MULT** | `(unique, 0x10002655, 4)` | `(unique, 0x10002601, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 19518 | `0x6bc2c3` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x1000260d, 4), (unique, 0x1...` | Direct function call |
| 19519 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19520 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19521 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19522 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19523 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19524 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19525 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19526 | `0x6bc2c3` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19527 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19528 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19529 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19530 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19531 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19532 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19533 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19534 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19535 | `0x6bc2c3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19536 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10001997, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19537 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100019a3, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19538 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100019af, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19539 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19540 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x1000260d, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19541 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10002649, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19542 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10002655, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19543 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19544 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19545 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19546 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x100025fd, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19547 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10002601, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19548 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19549 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19550 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19551 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19552 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19553 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19554 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19555 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19556 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19557 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19558 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19559 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19560 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19561 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19562 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19563 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19564 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19565 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19566 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19567 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19568 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19569 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19570 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19571 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19572 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19573 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19574 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19575 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19576 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19577 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19578 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19579 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19580 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19581 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19582 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19583 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19584 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19585 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19586 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19587 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19588 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19589 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19590 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| 19591 | `0x6bc2c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19592 | `0x6bc2c8` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10004356, 4)` | Load value from memory address |
| 19593 | `0x6bc2c8` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 19594 | `0x6bc2c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000435a, 4), (unique, 0xa1...` | Store value to memory address |
| 19595 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19596 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19597 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19598 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19599 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19600 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19601 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19602 | `0x6bc2c8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19603 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19604 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19605 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19606 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19607 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19608 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19609 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19610 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19611 | `0x6bc2c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified thro... |
| 19612 | `0x6bc2c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x185, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19613 | `0x6bc2c8` | **CAST** | `(unique, 0x10004356, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 19614 | `0x6bc2c8` | **CAST** | `(unique, 0x1000435a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19615 | `0x6bc2cf` | **BRANCH** | `` | `(ram, 0x6bc34d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19616 | `0x6bc2d1` | **FLOAT_MULT** | `(unique, 0x100025f1, 4)` | `(unique, 0x100025ed, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 19617 | `0x6bc2e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19618 | `0x6bc2e4` | **FLOAT_MULT** | `(unique, 0x1000261d, 4)` | `(unique, 0x100025f1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19619 | `0x6bc2e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19620 | `0x6bc2e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19621 | `0x6bc2e9` | **FLOAT_MULT** | `(unique, 0x10002621, 4)` | `(unique, 0x100025f1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19622 | `0x6bc2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19623 | `0x6bc2f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19624 | `0x6bc2f2` | **FLOAT_MULT** | `(unique, 0x10002625, 4)` | `(unique, 0x100025f1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19625 | `0x6bc2f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19626 | `0x6bc304` | **FLOAT_MULT** | `(unique, 0x10002631, 4)` | `(unique, 0x1000261d, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 19627 | `0x6bc320` | **FLOAT_MULT** | `(unique, 0x10002661, 4)` | `(unique, 0x10002621, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 19628 | `0x6bc332` | **FLOAT_MULT** | `(unique, 0x1000266d, 4)` | `(unique, 0x10002625, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 19629 | `0x6bc348` | **CALL** | `` | `(ram, 0x542a50, 8), (unique, 0x10002631, 4), (unique, 0x1...` | Direct function call |
| 19630 | `0x6bc348` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19631 | `0x6bc348` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19632 | `0x6bc348` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19633 | `0x6bc348` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19634 | `0x6bc348` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19635 | `0x6bc348` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19636 | `0x6bc348` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19637 | `0x6bc348` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19638 | `0x6bc348` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19639 | `0x6bc348` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19640 | `0x6bc348` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19641 | `0x6bc348` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19642 | `0x6bc348` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19643 | `0x6bc348` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19644 | `0x6bc348` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19645 | `0x6bc348` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19646 | `0x6bc348` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19647 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10001997, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19648 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100019a3, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19649 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100019af, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19650 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19651 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10002631, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19652 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10002661, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19653 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x1000266d, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19654 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19655 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19656 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19657 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10002621, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19658 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10002625, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19659 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19660 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19661 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19662 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19663 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19664 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19665 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19666 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19667 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19668 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19669 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19670 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19671 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19672 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19673 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19674 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19675 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19676 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19677 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19678 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19679 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19680 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19681 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19682 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19683 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19684 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19685 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19686 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19687 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19688 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19689 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19690 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19691 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19692 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19693 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19694 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19695 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19696 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19697 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19698 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19699 | `0x6bc348` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19700 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19701 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| 19702 | `0x6bc348` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19703 | `0x6bc34d` | **INT_ADD** | `(unique, 0x10004362, 4)` | `(unique, 0x1000435e, 4), (const, 0x36, 4)` | Integer addition |
| 19704 | `0x6bc34d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19705 | `0x6bc34d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 19706 | `0x6bc34d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19707 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19708 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 19709 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19710 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 19711 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 19712 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 19713 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 19714 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 19715 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 19716 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19717 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 19718 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 19719 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19720 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 19721 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19722 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 19723 | `0x6bc34d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 19724 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19725 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19726 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19727 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 19728 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19729 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19730 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19731 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 19732 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19733 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19734 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19735 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 19736 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19737 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19738 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19739 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 19740 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19741 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19742 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19743 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 19744 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19745 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19746 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19747 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19748 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19749 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19750 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19751 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 19752 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19753 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19754 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19755 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 19756 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19757 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19758 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19759 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 19760 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 19761 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19762 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19763 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19764 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 19765 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19766 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19767 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19768 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 19769 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19770 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19771 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19772 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 19773 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19774 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 19775 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19776 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 19777 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19778 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19779 | `0x6bc34d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19780 | `0x6bc34d` | **CAST** | `(unique, 0x1000435e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 19781 | `0x6bc34d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10004362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19782 | `0x6bc351` | **CBRANCH** | `` | `(ram, 0x6bc914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19783 | `0x6bc357` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19784 | `0x6bc357` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19785 | `0x6bc35d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10004366, 4), (const, 0x0, 4)` | Floating-point less-than |
| 19786 | `0x6bc35d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000436a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 19787 | `0x6bc35d` | **CAST** | `(unique, 0x10004366, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19788 | `0x6bc35d` | **CAST** | `(unique, 0x1000436a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19789 | `0x6bc365` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19790 | `0x6bc368` | **CBRANCH** | `` | `(ram, 0x6bc68c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19791 | `0x6bc36e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19792 | `0x6bc36e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19793 | `0x6bc374` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000436e, 4), (const, 0x0, 4)` | Floating-point less-than |
| 19794 | `0x6bc374` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10004372, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 19795 | `0x6bc374` | **CAST** | `(unique, 0x1000436e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19796 | `0x6bc374` | **CAST** | `(unique, 0x10004372, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19797 | `0x6bc37c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19798 | `0x6bc37f` | **CBRANCH** | `` | `(ram, 0x6bc68c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19799 | `0x6bc385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19800 | `0x6bc385` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19801 | `0x6bc388` | **INT_ADD** | `(unique, 0x10004376, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 19802 | `0x6bc388` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19803 | `0x6bc388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10004376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19804 | `0x6bc393` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19805 | `0x6bc396` | **CBRANCH** | `` | `(ram, 0x6bc68c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19806 | `0x6bc39c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19807 | `0x6bc39c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ce, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19808 | `0x6bc3aa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000437a, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19809 | `0x6bc3aa` | **CAST** | `(unique, 0x1000437a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19810 | `0x6bc3ad` | **CBRANCH** | `` | `(ram, 0x6bc3c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19811 | `0x6bc3af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19812 | `0x6bc3af` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1cf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19813 | `0x6bc3bd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000437e, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19814 | `0x6bc3bd` | **CAST** | `(unique, 0x1000437e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19815 | `0x6bc3c0` | **CBRANCH** | `` | `(ram, 0x6bc68c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19816 | `0x6bc3c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19817 | `0x6bc3c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19818 | `0x6bc3cc` | **INT_ADD** | `(unique, 0x100043f4, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 19819 | `0x6bc3cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19820 | `0x6bc3cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100043f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19821 | `0x6bc3cf` | **INT_ADD** | `(unique, 0x100043f8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 19822 | `0x6bc3cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19823 | `0x6bc3cf` | **FLOAT_SUB** | `(unique, 0x10001a07, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 19824 | `0x6bc3cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100043f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19825 | `0x6bc3da` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001a07, 4), (const, 0x3e19999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19826 | `0x6bc3dd` | **CBRANCH** | `` | `(ram, 0x6bc3f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19827 | `0x6bc3df` | **FLOAT_SUB** | `(unique, 0x10001a13, 4)` | `(const, 0x3e99999a, 4), (unique, 0x10001a07, 4)` | Floating-point subtraction |
| | | | | | |
| 19828 | `0x6bc3ef` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001a13, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19829 | `0x6bc3f2` | **CBRANCH** | `` | `(ram, 0x6bc420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19830 | `0x6bc3f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbda3d70a, 4), (unique, 0x10001a07, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19831 | `0x6bc401` | **CBRANCH** | `` | `(ram, 0x6bc420, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19832 | `0x6bc403` | **FLOAT_SUB** | `(unique, 0x10001a0f, 4)` | `(const, 0xbe0f5c29, 4), (unique, 0x10001a07, 4)` | Floating-point subtraction |
| | | | | | |
| 19833 | `0x6bc40f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10001a0f, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19834 | `0x6bc416` | **CBRANCH** | `` | `(ram, 0x6bc420, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19835 | `0x6bc41a` | **COPY** | `(unique, 0x10001b3f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19836 | `0x6bc420` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19837 | `0x6bc420` | **MULTIEQUAL** | `(unique, 0x10001a0b, 4)` | `(unique, 0x10001a13, 4), (unique, 0x10001b3f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 19838 | `0x6bc420` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19839 | `0x6bc423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19840 | `0x6bc423` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19841 | `0x6bc426` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19842 | `0x6bc42a` | **FLOAT_MULT** | `(unique, 0x10001bab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 19843 | `0x6bc42e` | **FLOAT_MULT** | `(unique, 0x10001bbf, 4)` | `(unique, 0x100043fc, 4), (unique, 0x10004400, 4)` | Floating-point multiplication |
| 19844 | `0x6bc42e` | **CAST** | `(unique, 0x100043fc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19845 | `0x6bc42e` | **CAST** | `(unique, 0x10004400, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19846 | `0x6bc430` | **FLOAT_ADD** | `(unique, 0x10001ba3, 4)` | `(unique, 0x10001bbf, 4), (unique, 0x10001bab, 4)` | Floating-point addition |
| | | | | | |
| 19847 | `0x6bc434` | **FLOAT_MULT** | `(unique, 0x10001b77, 4)` | `(unique, 0x10004404, 4), (unique, 0x10004408, 4)` | Floating-point multiplication |
| 19848 | `0x6bc434` | **CAST** | `(unique, 0x10004404, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19849 | `0x6bc434` | **CAST** | `(unique, 0x10004408, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19850 | `0x6bc436` | **FLOAT_ADD** | `(unique, 0x10001b7b, 4)` | `(unique, 0x10001b77, 4), (unique, 0x10001ba3, 4)` | Floating-point addition |
| | | | | | |
| 19851 | `0x6bc438` | **FLOAT_SQRT** | `(unique, 0x10001b83, 4)` | `(unique, 0x10001b7b, 4)` | Floating-point square root |
| | | | | | |
| 19852 | `0x6bc448` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001b83, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 19853 | `0x6bc44b` | **CBRANCH** | `` | `(ram, 0x6bc455, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19854 | `0x6bc44d` | **COPY** | `(unique, 0x10001b0f, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19855 | `0x6bc453` | **BRANCH** | `` | `(ram, 0x6bc475, 1)` | Unconditional jump to target address |
| | | | | | |
| 19856 | `0x6bc455` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19857 | `0x6bc455` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19858 | `0x6bc458` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19859 | `0x6bc458` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19860 | `0x6bc45b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19861 | `0x6bc45f` | **FLOAT_MULT** | `(unique, 0x10001ab7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 19862 | `0x6bc463` | **FLOAT_MULT** | `(unique, 0x10001acb, 4)` | `(unique, 0x1000440c, 4), (unique, 0x10004410, 4)` | Floating-point multiplication |
| 19863 | `0x6bc463` | **CAST** | `(unique, 0x1000440c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19864 | `0x6bc463` | **CAST** | `(unique, 0x10004410, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19865 | `0x6bc465` | **FLOAT_ADD** | `(unique, 0x10001aaf, 4)` | `(unique, 0x10001acb, 4), (unique, 0x10001ab7, 4)` | Floating-point addition |
| | | | | | |
| 19866 | `0x6bc469` | **FLOAT_MULT** | `(unique, 0x10001ae7, 4)` | `(unique, 0x10004414, 4), (unique, 0x10004418, 4)` | Floating-point multiplication |
| 19867 | `0x6bc469` | **CAST** | `(unique, 0x10004414, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19868 | `0x6bc469` | **CAST** | `(unique, 0x10004418, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19869 | `0x6bc46b` | **FLOAT_ADD** | `(unique, 0x10001aa3, 4)` | `(unique, 0x10001ae7, 4), (unique, 0x10001aaf, 4)` | Floating-point addition |
| | | | | | |
| 19870 | `0x6bc46d` | **FLOAT_SQRT** | `(unique, 0x10001a9b, 4)` | `(unique, 0x10001aa3, 4)` | Floating-point square root |
| | | | | | |
| 19871 | `0x6bc475` | **MULTIEQUAL** | `(unique, 0x10001a87, 4)` | `(unique, 0x10001b0f, 4), (unique, 0x10001a9b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19872 | `0x6bc479` | **INT_ADD** | `(unique, 0x1000441c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 19873 | `0x6bc479` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19874 | `0x6bc479` | **FLOAT_MULT** | `(unique, 0x10001a77, 4)` | `(unique, 0x10001a0b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19875 | `0x6bc479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000441c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19876 | `0x6bc47c` | **FLOAT_MULT** | `(unique, 0x10001a7b, 4)` | `(unique, 0x10001a77, 4), (unique, 0x10001a87, 4)` | Floating-point multiplication |

---

[Next part →](pcode_23.md)