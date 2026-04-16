_Part 8 of 9_ | [Previous part](pcode_7.md) | [Next part](pcode_9.md)

---

| | | | | | |
| 5998 | `0x419959` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5999 | `0x419962` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100017d5, 4)` | Signed integer less-than (<) |
| 6000 | `0x419962` | **CBRANCH** | `` | `(ram, 0x419780, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6001 | `0x419962` | **CAST** | `(unique, 0x100017d5, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6002 | `0x419968` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 6003 | `0x419968` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 6004 | `0x419968` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6005 | `0x419968` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 6006 | `0x419968` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6007 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6008 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6009 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6010 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6011 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6012 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6013 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6014 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6015 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6016 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6017 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6018 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6019 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6020 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6021 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6022 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6023 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6024 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6025 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6026 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6027 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6028 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6029 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6030 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6031 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6032 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6033 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6034 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6035 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6036 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6037 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6038 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6039 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6040 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6041 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6042 | `0x419968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6043 | `0x419968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6044 | `0x41996e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001905, 4)` | Signed integer less-than (<) |
| 6045 | `0x41996e` | **CBRANCH** | `` | `(ram, 0x4199d5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6046 | `0x41996e` | **CAST** | `(unique, 0x10001905, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6047 | `0x419980` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 4)` | Direct copy/assignment of a value |
| 6048 | `0x419980` | **COPY** | `(unique, 0x10001435, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6049 | `0x419984` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001435, 4), (unique, 0x10001439, 4)` | SSA phi-node: merge values from multiple contro... |
| 6050 | `0x419984` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6051 | `0x419984` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6052 | `0x419984` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6053 | `0x419984` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6054 | `0x419984` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6055 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6056 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6057 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6058 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6059 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6060 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6061 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6062 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6063 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6064 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6065 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6066 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6067 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6068 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6069 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6070 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6071 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6072 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6073 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6074 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6075 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6076 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6077 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6078 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6079 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6080 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6081 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6082 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6083 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6084 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6085 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6086 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6087 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6088 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6089 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6090 | `0x419984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6091 | `0x419984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6092 | `0x419985` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6093 | `0x41998b` | **CALL** | `(unique, 0x10001909, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 6094 | `0x41998b` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x41998b` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x41998b` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x41998b` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x41998b` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6111 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6112 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x41998b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x41998b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x194e, 4)` | Indirect effect: value implicitly modified thro... |
| 6136 | `0x41998b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6137 | `0x419990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6138 | `0x419994` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6139 | `0x419994` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified thro... |
| 6140 | `0x419994` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified thro... |
| 6141 | `0x419994` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified thro... |
| 6142 | `0x419994` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified thro... |
| 6143 | `0x419994` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6144 | `0x419996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6145 | `0x419996` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6146 | `0x419999` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6147 | `0x419999` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1959, 4)` | Indirect effect: value implicitly modified thro... |
| 6148 | `0x419999` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1959, 4)` | Indirect effect: value implicitly modified thro... |
| 6149 | `0x419999` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1959, 4)` | Indirect effect: value implicitly modified thro... |
| 6150 | `0x419999` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1959, 4)` | Indirect effect: value implicitly modified thro... |
| 6151 | `0x419999` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1959, 4)` | Indirect effect: value implicitly modified thro... |
| 6152 | `0x419999` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6153 | `0x41999c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6154 | `0x41999c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6155 | `0x41999f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6156 | `0x4199a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6157 | `0x4199a3` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1964, 4)` | Indirect effect: value implicitly modified thro... |
| 6158 | `0x4199a3` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1964, 4)` | Indirect effect: value implicitly modified thro... |
| 6159 | `0x4199a3` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1964, 4)` | Indirect effect: value implicitly modified thro... |
| 6160 | `0x4199a3` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1964, 4)` | Indirect effect: value implicitly modified thro... |
| 6161 | `0x4199a3` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1964, 4)` | Indirect effect: value implicitly modified thro... |
| 6162 | `0x4199a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6163 | `0x4199a6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6164 | `0x4199af` | **CALL** | `(unique, 0x1000190d, 4)` | `(ram, 0x59c790, 8), (unique, 0x7f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 6165 | `0x4199af` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6166 | `0x4199af` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x4199af` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x4199af` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x4199af` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6175 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6176 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6177 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6178 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6179 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6180 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x4199af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x4199af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x4199af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000190d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6208 | `0x4199b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6209 | `0x4199b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6210 | `0x4199b6` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified thro... |
| 6211 | `0x4199b6` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified thro... |
| 6212 | `0x4199b6` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified thro... |
| 6213 | `0x4199b6` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified thro... |
| 6214 | `0x4199b6` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1973, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6215 | `0x4199b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6216 | `0x4199b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6217 | `0x4199bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6218 | `0x4199bb` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 6219 | `0x4199bb` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 6220 | `0x4199bb` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x4199bb` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x4199bb` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x4199bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6224 | `0x4199be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6225 | `0x4199be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6226 | `0x4199c8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6227 | `0x4199cb` | **INT_ADD** | `(unique, 0x10001915, 4)` | `(unique, 0x10001911, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6228 | `0x4199cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6229 | `0x4199cb` | **CAST** | `(unique, 0x10001911, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| 6230 | `0x4199cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6231 | `0x4199cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6232 | `0x4199cc` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x199c, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x4199cc` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x199c, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x4199cc` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x199c, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x4199cc` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x199c, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x4199cc` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x199c, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x4199cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6238 | `0x4199d3` | **CBRANCH** | `` | `(ram, 0x419984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6239 | `0x4199d3` | **COPY** | `(unique, 0x10001439, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6240 | `0x4199d5` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6241 | `0x4199d5` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6242 | `0x4199d5` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6243 | `0x4199d5` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6244 | `0x4199d5` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6245 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6246 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6247 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6248 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6249 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6250 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6251 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6252 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6253 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6254 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6255 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6256 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6257 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6258 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6259 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6260 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6261 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6262 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6263 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6264 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6265 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6266 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6267 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6268 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6269 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6270 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6271 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6272 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6273 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6274 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6275 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6276 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6277 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6278 | `0x4199d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6279 | `0x4199dd` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6280 | `0x4199e1` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6281 | `0x4199e5` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6282 | `0x4199e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff40, 4)` | Signed integer less-than (<) |
| 6283 | `0x4199e9` | **CBRANCH** | `` | `(ram, 0x419e2c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6284 | `0x4199f3` | **INT_ADD** | `(unique, 0x10001919, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4, 4)` | Integer addition |
| 6285 | `0x4199f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6286 | `0x4199f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6287 | `0x4199f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6288 | `0x4199f7` | **CBRANCH** | `` | `(ram, 0x419a03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6289 | `0x4199f9` | **INT_ADD** | `(unique, 0x1000191d, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2, 4)` | Integer addition |
| 6290 | `0x4199f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6291 | `0x4199f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6292 | `0x4199f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000191d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6293 | `0x4199fd` | **CBRANCH** | `` | `(ram, 0x419e2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6294 | `0x419a0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6295 | `0x419a0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6296 | `0x419a0d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6297 | `0x419a11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6298 | `0x419a22` | **CALL** | `(unique, 0x10001921, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 6299 | `0x419a22` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x419a22` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6301 | `0x419a22` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6302 | `0x419a22` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6303 | `0x419a22` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6304 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6307 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6308 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6309 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6310 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6311 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6312 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6313 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6314 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6315 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6316 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6317 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6319 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6320 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6328 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6329 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6332 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6333 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6334 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6335 | `0x419a22` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6336 | `0x419a22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a01, 4)` | Indirect effect: value implicitly modified thro... |
| 6337 | `0x419a22` | **PTRSUB** | `(unique, 0x10000e5c, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| 6338 | `0x419a22` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6339 | `0x419a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6340 | `0x419a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6341 | `0x419a29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6342 | `0x419a2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6343 | `0x419a2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6344 | `0x419a32` | **INT_ADD** | `(unique, 0x10001925, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4, 4)` | Integer addition |
| 6345 | `0x419a32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6346 | `0x419a32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 6347 | `0x419a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6348 | `0x419a45` | **CBRANCH** | `` | `(ram, 0x419ab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6349 | `0x419a4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6350 | `0x419a4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6351 | `0x419a51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6352 | `0x419a53` | **CBRANCH** | `` | `(ram, 0x419a5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6353 | `0x419a56` | **CALL** | `` | `(ram, 0x416330, 8), (unique, 0x17200, 4)` | Direct function call |
| 6354 | `0x419a56` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6355 | `0x419a56` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6356 | `0x419a56` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6357 | `0x419a56` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6358 | `0x419a56` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6359 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6360 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6361 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6362 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6363 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6364 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6365 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6366 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6367 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6368 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6369 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6370 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6371 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6372 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6373 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6374 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6375 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6376 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6377 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6378 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6379 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6380 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6381 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6382 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6383 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6384 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6385 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6386 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6387 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6388 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6389 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6390 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6391 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6392 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6393 | `0x419a56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6394 | `0x419a56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6395 | `0x419a5e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6396 | `0x419a5e` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6397 | `0x419a5e` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6398 | `0x419a5e` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6399 | `0x419a5e` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6400 | `0x419a5e` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6401 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6402 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6403 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6404 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6405 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6406 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6407 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6408 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6409 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6410 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6411 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6412 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6413 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6414 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6415 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6416 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6417 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6418 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6419 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6420 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6421 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6422 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 6423 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 6424 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6425 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6426 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6427 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6428 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6429 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6430 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6431 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6432 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6433 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6434 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6435 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6436 | `0x419a5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6437 | `0x419a60` | **INT_ADD** | `(unique, 0x10001929, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4, 4)` | Integer addition |
| 6438 | `0x419a60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6439 | `0x419a60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001929, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6440 | `0x419a64` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 6441 | `0x419a64` | **CBRANCH** | `` | `(ram, 0x419ab0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6442 | `0x419a66` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6443 | `0x419a68` | **INT_ADD** | `(unique, 0x1000192d, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c, 4)` | Integer addition |
| 6444 | `0x419a68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6445 | `0x419a68` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6446 | `0x419a68` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6447 | `0x419a68` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6448 | `0x419a68` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6449 | `0x419a68` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6450 | `0x419a68` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6451 | `0x419a68` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6452 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6453 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6454 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6455 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6456 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6457 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6458 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6459 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6460 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6461 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6462 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6463 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6464 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6465 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6466 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6467 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6468 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6469 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6470 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6471 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6472 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6473 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6474 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6475 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6476 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6477 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6478 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6479 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6480 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6481 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6482 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6483 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6484 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6485 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6486 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6487 | `0x419a68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6488 | `0x419a68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000192d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6489 | `0x419a6b` | **INT_ADD** | `(unique, 0x10001931, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18, 4)` | Integer addition |
| 6490 | `0x419a6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6491 | `0x419a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6492 | `0x419a6e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 6493 | `0x419a71` | **INT_ADD** | `(unique, 0x10001935, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4)` | Integer addition |
| 6494 | `0x419a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6495 | `0x419a71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001935, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6496 | `0x419a74` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 6497 | `0x419a74` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 6498 | `0x419a79` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6499 | `0x419a81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4165b0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 6500 | `0x419a81` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6501 | `0x419a81` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6502 | `0x419a81` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6503 | `0x419a81` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6504 | `0x419a81` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6505 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6506 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6507 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6508 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6509 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6510 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6511 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6512 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6513 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6514 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6515 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6516 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6517 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6518 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6519 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6520 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6521 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6522 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6523 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6524 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6525 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6526 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6527 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6528 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6529 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6530 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6531 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6532 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6533 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6534 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6535 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6536 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6537 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6538 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6539 | `0x419a81` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6540 | `0x419a81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6541 | `0x419a89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6542 | `0x419a8b` | **CBRANCH** | `` | `(ram, 0x419aa4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6543 | `0x419a91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x18, 4)` | Store value to memory address |
| 6544 | `0x419a91` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1aa8, 4)` | Indirect effect: value implicitly modified thro... |
| 6545 | `0x419a91` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1aa8, 4)` | Indirect effect: value implicitly modified thro... |
| 6546 | `0x419a91` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1aa8, 4)` | Indirect effect: value implicitly modified thro... |
| 6547 | `0x419a91` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1aa8, 4)` | Indirect effect: value implicitly modified thro... |
| 6548 | `0x419a91` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1aa8, 4)` | Indirect effect: value implicitly modified thro... |
| 6549 | `0x419a91` | **PTRSUB** | `(unique, 0x10000d20, 4)` | `(const, 0x0, 4), (const, 0x965b30, 4)` | Pointer subtraction or struct field offset access |
| 6550 | `0x419a91` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d20, 4), (unique, 0x10001939, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 6551 | `0x419a91` | **CAST** | `(unique, 0x10001939, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6552 | `0x419a98` | **INT_ADD** | `(unique, 0x10001941, 4)` | `(unique, 0x1000193d, 4), (const, 0x1, 4)` | Integer addition |
| 6553 | `0x419a98` | **CAST** | `(unique, 0x1000193d, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 6554 | `0x419a98` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001941, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6555 | `0x419aa2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x256, 4), (unique, 0x10001945, 4)` | Signed integer less-than (<) |
| 6556 | `0x419aa2` | **CBRANCH** | `` | `(ram, 0x419ab0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 6557 | `0x419aa2` | **CAST** | `(unique, 0x10001945, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6558 | `0x419aa4` | **INT_ADD** | `(unique, 0x10001949, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4, 4)` | Integer addition |
| 6559 | `0x419aa4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6560 | `0x419aa4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 6561 | `0x419aa4` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6562 | `0x419aa4` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6563 | `0x419aa4` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6564 | `0x419aa4` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6565 | `0x419aa4` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6566 | `0x419aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6567 | `0x419aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6568 | `0x419aa8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6569 | `0x419aa9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 6570 | `0x419aae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 6571 | `0x419aae` | **CBRANCH** | `` | `(ram, 0x419a68, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6572 | `0x419ab0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6573 | `0x419ab0` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 6574 | `0x419ab0` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 6575 | `0x419ab0` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6576 | `0x419ab0` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 6577 | `0x419ab0` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6578 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6579 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6580 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6581 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6582 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6583 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6584 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6585 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6586 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6587 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6588 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6589 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6590 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6591 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6592 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6593 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6594 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6595 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6596 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6597 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6598 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6599 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6600 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 6601 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6602 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6603 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6604 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6605 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6606 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6607 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6608 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6609 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6610 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6611 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6612 | `0x419ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6613 | `0x419ab2` | **INT_ADD** | `(unique, 0x1000194d, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2, 4)` | Integer addition |
| 6614 | `0x419ab2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6615 | `0x419ab2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000194d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6616 | `0x419ab6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 6617 | `0x419ab6` | **CBRANCH** | `` | `(ram, 0x419b70, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6618 | `0x419ac4` | **FLOAT_ADD** | `(unique, 0x10000985, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 6619 | `0x419acb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6620 | `0x419ad0` | **INT_ADD** | `(unique, 0x10001951, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc, 4)` | Integer addition |
| 6621 | `0x419ad0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6622 | `0x419ad0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6623 | `0x419ad0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6624 | `0x419ad0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6625 | `0x419ad0` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6626 | `0x419ad0` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6627 | `0x419ad0` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6628 | `0x419ad0` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6629 | `0x419ad0` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6630 | `0x419ad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6631 | `0x419ad3` | **INT_ADD** | `(unique, 0x10001955, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 6632 | `0x419ad3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6633 | `0x419ad3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000985, 4)` | Floating-point less-than-or-equal |
| 6634 | `0x419ad3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6635 | `0x419ad6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 6636 | `0x419add` | **CBRANCH** | `` | `(ram, 0x419b5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6637 | `0x419ae7` | **FLOAT_SUB** | `(unique, 0x100009c5, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 6638 | `0x419aee` | **INT_ADD** | `(unique, 0x10001959, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 6639 | `0x419aee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6640 | `0x419aee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6641 | `0x419af3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100009c5, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6642 | `0x419af6` | **CBRANCH** | `` | `(ram, 0x419b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6643 | `0x419afc` | **FLOAT_ADD** | `(unique, 0x100009d9, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 6644 | `0x419b03` | **INT_ADD** | `(unique, 0x1000195d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6645 | `0x419b03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6646 | `0x419b03` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100009d9, 4)` | Floating-point less-than-or-equal |
| 6647 | `0x419b03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000195d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6648 | `0x419b0b` | **CBRANCH** | `` | `(ram, 0x419b5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6649 | `0x419b11` | **FLOAT_SUB** | `(unique, 0x100009e9, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 6650 | `0x419b18` | **INT_ADD** | `(unique, 0x10001961, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 6651 | `0x419b18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6652 | `0x419b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6653 | `0x419b1d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100009e9, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6654 | `0x419b20` | **CBRANCH** | `` | `(ram, 0x419b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6655 | `0x419b29` | **FLOAT_ADD** | `(unique, 0x100009fd, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | Floating-point addition |
| | | | | | |
| 6656 | `0x419b30` | **INT_ADD** | `(unique, 0x10001965, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6657 | `0x419b30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6658 | `0x419b30` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100009fd, 4)` | Floating-point less-than-or-equal |
| 6659 | `0x419b30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6660 | `0x419b38` | **CBRANCH** | `` | `(ram, 0x419b5a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6661 | `0x419b41` | **FLOAT_SUB** | `(unique, 0x10000a0d, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 6662 | `0x419b48` | **INT_ADD** | `(unique, 0x10001969, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6663 | `0x419b48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6664 | `0x419b48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6665 | `0x419b4d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a0d, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6666 | `0x419b50` | **CBRANCH** | `` | `(ram, 0x419b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6667 | `0x419b52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 6668 | `0x419b52` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1c72, 4)` | Indirect effect: value implicitly modified thro... |
| 6669 | `0x419b52` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1c72, 4)` | Indirect effect: value implicitly modified thro... |
| 6670 | `0x419b52` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1c72, 4)` | Indirect effect: value implicitly modified thro... |
| 6671 | `0x419b52` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1c72, 4)` | Indirect effect: value implicitly modified thro... |
| 6672 | `0x419b52` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1c72, 4)` | Indirect effect: value implicitly modified thro... |
| 6673 | `0x419b52` | **PTRSUB** | `(unique, 0x10000d14, 4)` | `(const, 0x0, 4), (const, 0x965a30, 4)` | Pointer subtraction or struct field offset access |
| 6674 | `0x419b52` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d14, 4), (unique, 0x1000196d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 6675 | `0x419b52` | **CAST** | `(unique, 0x1000196d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6676 | `0x419b59` | **INT_ADD** | `(unique, 0x10001975, 4)` | `(unique, 0x10001971, 4), (const, 0x1, 4)` | Integer addition |
| 6677 | `0x419b59` | **CAST** | `(unique, 0x10001971, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 6678 | `0x419b59` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10001975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6679 | `0x419b5a` | **INT_ADD** | `(unique, 0x10001979, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2, 4)` | Integer addition |
| 6680 | `0x419b5a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6681 | `0x419b5a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 6682 | `0x419b5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 6683 | `0x419b5a` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 6684 | `0x419b5a` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 6685 | `0x419b5a` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6686 | `0x419b5a` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 6687 | `0x419b5a` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6688 | `0x419b5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6689 | `0x419b5e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6690 | `0x419b5f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 6691 | `0x419b64` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 6692 | `0x419b64` | **CBRANCH** | `` | `(ram, 0x419ad0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6693 | `0x419b70` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6694 | `0x419b70` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6695 | `0x419b70` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6696 | `0x419b70` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6697 | `0x419b70` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6698 | `0x419b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6699 | `0x419b74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6700 | `0x419b76` | **CBRANCH** | `` | `(ram, 0x419cbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6701 | `0x419b8e` | **INT_MULT** | `(unique, 0x100012d4, 4)` | `(unique, 0x1000197d, 4), (const, 0xb, 4)` | Integer multiplication |
| 6702 | `0x419b8e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x100012d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6703 | `0x419b8e` | **CAST** | `(unique, 0x1000197d, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6704 | `0x419b91` | **INT_SUB** | `(unique, 0x10001985, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10001981, 4)` | Integer subtraction |
| 6705 | `0x419b91` | **CAST** | `(unique, 0x10001981, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 6706 | `0x419b91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6707 | `0x419b97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 6708 | `0x419b97` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 6709 | `0x419b97` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 6710 | `0x419b97` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 6711 | `0x419b97` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 6712 | `0x419b97` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1ce0, 4)` | Indirect effect: value implicitly modified thro... |
| 6713 | `0x419b97` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6714 | `0x419b9e` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6715 | `0x419baa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001989, 4)` | Signed integer less-than (<) |
| 6716 | `0x419baa` | **CBRANCH** | `` | `(ram, 0x419cbe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6717 | `0x419baa` | **CAST** | `(unique, 0x10001989, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6718 | `0x419bb4` | **PTRSUB** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4), (const, 0x967140, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6719 | `0x419bbc` | **COPY** | `(unique, 0x100014b1, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6720 | `0x419bc0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6721 | `0x419bc0` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6722 | `0x419bc0` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6723 | `0x419bc0` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6724 | `0x419bc0` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6725 | `0x419bc0` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6726 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6727 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6728 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6729 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100014b1, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6730 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6731 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple contro... |
| 6732 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6733 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6734 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6735 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6736 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6737 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6738 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6739 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6740 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6741 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6742 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6743 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6744 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6745 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6746 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6747 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6748 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6749 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6750 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6751 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6752 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6753 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6754 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6755 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6756 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6757 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6758 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6759 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6760 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6761 | `0x419bc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6762 | `0x419bc4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6763 | `0x419bc8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6764 | `0x419bd0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6765 | `0x419bd5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000198d, 4)` | Signed integer less-than (<) |
| 6766 | `0x419bd5` | **CBRANCH** | `` | `(ram, 0x419c9e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6767 | `0x419bd5` | **COPY** | `(unique, 0x10001499, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 6768 | `0x419bd5` | **CAST** | `(unique, 0x1000198d, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6769 | `0x419be0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6770 | `0x419be0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6771 | `0x419be0` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6772 | `0x419be0` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 6773 | `0x419be0` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6774 | `0x419be0` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6775 | `0x419be0` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6776 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6777 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6778 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6779 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6780 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6781 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6782 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6783 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6784 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6785 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6786 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6787 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6788 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6789 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6790 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6791 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6792 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6793 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6794 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6795 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6796 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6797 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6798 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6799 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6800 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6801 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6802 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6803 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6804 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6805 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6806 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6807 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6808 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 6809 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6810 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6811 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6812 | `0x419be0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6813 | `0x419be0` | **PTRSUB** | `(unique, 0x10000d24, 4)` | `(const, 0x0, 4), (const, 0x965b30, 4)` | Pointer subtraction or struct field offset access |
| 6814 | `0x419be0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d24, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6815 | `0x419be7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6816 | `0x419bec` | **INT_ADD** | `(unique, 0x10001991, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c, 4)` | Integer addition |
| 6817 | `0x419bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6818 | `0x419bec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6819 | `0x419bf2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer multiplication |
| 6820 | `0x419bf2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 6821 | `0x419bf5` | **INT_ADD** | `(unique, 0x10001995, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18, 4)` | Integer addition |
| 6822 | `0x419bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6823 | `0x419bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6824 | `0x419bfa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 6825 | `0x419bfa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 6826 | `0x419bfd` | **INT_ADD** | `(unique, 0x10001999, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14, 4)` | Integer addition |
| 6827 | `0x419bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6828 | `0x419bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6829 | `0x419c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff2c, 4)` | Load value from memory address |
| | | | | | |
| 6830 | `0x419c0b` | **PTRSUB** | `(unique, 0x10000dbc, 4)` | `(const, 0x0, 4), (const, 0x967340, 4)` | Pointer subtraction or struct field offset access |
| 6831 | `0x419c0b` | **INT_MULT** | `(unique, 0x100012e8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer multiplication |
| 6832 | `0x419c0b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000dbc, 4), (unique, 0x100012e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6833 | `0x419c13` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x416ba0, 8), (unique, 0x6f00, 4), (unique, 0x17200...` | Direct function call |
| 6834 | `0x419c13` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6835 | `0x419c13` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6836 | `0x419c13` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6837 | `0x419c13` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6838 | `0x419c13` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6839 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6840 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6841 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6842 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6843 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6844 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6845 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6846 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6847 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6848 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6849 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6850 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6851 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6852 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6853 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6854 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6855 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6856 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6857 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6858 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6859 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6860 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6861 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6862 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6863 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6864 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6865 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6866 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6867 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6868 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6869 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6870 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |
| 6871 | `0x419c13` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d47, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_9.md)