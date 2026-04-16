_Part 9 of 15_ | [Previous part](pcode_8.md) | [Next part](pcode_10.md)

---

| 7005 | `0x52a54d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x8e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7006 | `0x52a555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7007 | `0x52a557` | **CBRANCH** | `` | `(ram, 0x52a59c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7008 | `0x52a559` | **INT_ADD** | `(unique, 0x100014e3, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 7009 | `0x52a559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7010 | `0x52a559` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7011 | `0x52a55f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7012 | `0x52a562` | **CBRANCH** | `` | `(ram, 0x52a569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7013 | `0x52a564` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7014 | `0x52a567` | **CBRANCH** | `` | `(ram, 0x52a59c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7015 | `0x52a569` | **INT_ADD** | `(unique, 0x100014e7, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 7016 | `0x52a569` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 7017 | `0x52a569` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7018 | `0x52a569` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7019 | `0x52a569` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7020 | `0x52a569` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7021 | `0x52a569` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7022 | `0x52a569` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7023 | `0x52a569` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7024 | `0x52a569` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7025 | `0x52a569` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7026 | `0x52a569` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7027 | `0x52a569` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7028 | `0x52a569` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7029 | `0x52a569` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7030 | `0x52a569` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7031 | `0x52a569` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7032 | `0x52a569` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7033 | `0x52a569` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 7034 | `0x52a569` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7035 | `0x52a56d` | **INT_ADD** | `(unique, 0x100014eb, 4)` | `(register, 0x0, 4), (const, 0x530, 4)` | Integer addition |
| 7036 | `0x52a56d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7037 | `0x52a56d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7038 | `0x52a573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7039 | `0x52a576` | **COPY** | `(unique, 0x10000e4a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7040 | `0x52a57b` | **CBRANCH** | `` | `(ram, 0x52a58a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7041 | `0x52a581` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7042 | `0x52a588` | **BRANCH** | `` | `(ram, 0x52a5a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 7043 | `0x52a58a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7044 | `0x52a58d` | **CBRANCH** | `` | `(ram, 0x52a59c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7045 | `0x52a593` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7046 | `0x52a59a` | **BRANCH** | `` | `(ram, 0x52a5a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 7047 | `0x52a5a3` | **INT_ADD** | `(unique, 0x100014ef, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| 7048 | `0x52a5a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7049 | `0x52a5a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7050 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 7051 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7052 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 7053 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 7054 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7055 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 7056 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 7057 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 7058 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 7059 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 7060 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 7061 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 7062 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 7063 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 7064 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 7065 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 7066 | `0x52a5a3` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 7067 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7068 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7069 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7070 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7071 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7072 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7073 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7074 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7075 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7076 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7077 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7078 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7079 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7080 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7081 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7082 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7083 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7084 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7085 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7086 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7087 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7088 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7089 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7090 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7091 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7092 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7093 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7094 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7095 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7096 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7097 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7098 | `0x52a5a3` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7099 | `0x52a5a3` | **MULTIEQUAL** | `(unique, 0x10000e47, 1)` | `(unique, 0x10000e4a, 1), (unique, 0x10000e4a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 7100 | `0x52a5a3` | **COPY** | `(unique, 0x1000100c, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| 7101 | `0x52a5a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7102 | `0x52a5a7` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7103 | `0x52a5ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7104 | `0x52a5b1` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7105 | `0x52a5b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x17, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7106 | `0x52a5bb` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7107 | `0x52a5c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7108 | `0x52a5c5` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7109 | `0x52a5cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7110 | `0x52a5cf` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7111 | `0x52a5d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7112 | `0x52a5d9` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7113 | `0x52a5df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x23, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7114 | `0x52a5e3` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7115 | `0x52a5e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7116 | `0x52a5ed` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7117 | `0x52a5f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7118 | `0x52a5f7` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7119 | `0x52a5f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7120 | `0x52a5fd` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7121 | `0x52a5ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x21, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7122 | `0x52a603` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7123 | `0x52a605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7124 | `0x52a609` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7125 | `0x52a60b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x24, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7126 | `0x52a60f` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7127 | `0x52a611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7128 | `0x52a615` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7129 | `0x52a617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7130 | `0x52a61b` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7131 | `0x52a61d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7132 | `0x52a621` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7133 | `0x52a623` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7134 | `0x52a627` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7135 | `0x52a629` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7136 | `0x52a62d` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7137 | `0x52a62f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7138 | `0x52a633` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7139 | `0x52a635` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7140 | `0x52a639` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7141 | `0x52a63b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7142 | `0x52a63f` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7143 | `0x52a641` | **INT_ADD** | `(unique, 0x100014f3, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 7144 | `0x52a641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7145 | `0x52a641` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7146 | `0x52a64c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7147 | `0x52a64e` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7148 | `0x52a650` | **INT_ADD** | `(unique, 0x100014f7, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 7149 | `0x52a650` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7150 | `0x52a650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7151 | `0x52a653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7152 | `0x52a655` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7153 | `0x52a657` | **INT_ADD** | `(unique, 0x100014fb, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 7154 | `0x52a657` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7155 | `0x52a657` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7156 | `0x52a65a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7157 | `0x52a65c` | **CBRANCH** | `` | `(ram, 0x52a673, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7158 | `0x52a65e` | **INT_ADD** | `(unique, 0x100014ff, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 7159 | `0x52a65e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7160 | `0x52a65e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7161 | `0x52a65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7162 | `0x52a662` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7163 | `0x52a668` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 7164 | `0x52a668` | **INT_ADD** | `(unique, 0x10001503, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 7165 | `0x52a668` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7166 | `0x52a668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 7167 | `0x52a668` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7168 | `0x52a671` | **CBRANCH** | `` | `(ram, 0x52a67d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7169 | `0x52a673` | **COPY** | `(unique, 0x10000e46, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7170 | `0x52a67d` | **INT_ADD** | `(unique, 0x10001507, 4)` | `(register, 0x18, 4), (const, 0xcf0, 4)` | Integer addition |
| 7171 | `0x52a67d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7172 | `0x52a67d` | **MULTIEQUAL** | `(unique, 0x10000e45, 1)` | `(unique, 0x10000e47, 1), (unique, 0x10000e46, 1)` | SSA phi-node: merge values from multiple contro... |
| 7173 | `0x52a67d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7174 | `0x52a683` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7175 | `0x52a685` | **CBRANCH** | `` | `(ram, 0x52a690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7176 | `0x52a687` | **INT_ADD** | `(unique, 0x1000150b, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 7177 | `0x52a687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 7178 | `0x52a687` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7179 | `0x52a687` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7180 | `0x52a687` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7181 | `0x52a687` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7182 | `0x52a687` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7183 | `0x52a687` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7184 | `0x52a687` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7185 | `0x52a687` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7186 | `0x52a687` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7187 | `0x52a687` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7188 | `0x52a687` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7189 | `0x52a687` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7190 | `0x52a687` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7191 | `0x52a687` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7192 | `0x52a687` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7193 | `0x52a687` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7194 | `0x52a687` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified thro... |
| 7195 | `0x52a687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000150b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7196 | `0x52a68b` | **COPY** | `(unique, 0x10000e44, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7197 | `0x52a690` | **INT_ADD** | `(unique, 0x1000150f, 4)` | `(register, 0x18, 4), (const, 0x2e, 4)` | Integer addition |
| 7198 | `0x52a690` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7199 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7200 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7201 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 7202 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 7203 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7204 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 7205 | `0x52a690` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 7206 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 7207 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 7208 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7209 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 7210 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 7211 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7212 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 7213 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 7214 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 7215 | `0x52a690` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 7216 | `0x52a690` | **MULTIEQUAL** | `(unique, 0x10000e41, 1)` | `(unique, 0x10000e45, 1), (unique, 0x10000e44, 1)` | SSA phi-node: merge values from multiple contro... |
| 7217 | `0x52a690` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000150f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7218 | `0x52a693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7219 | `0x52a695` | **CBRANCH** | `` | `(ram, 0x52a6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7220 | `0x52a697` | **BOOL_NEGATE** | `(unique, 0x10000e42, 1)` | `(unique, 0x10000e41, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7221 | `0x52a69c` | **CBRANCH** | `` | `(ram, 0x52a757, 1), (unique, 0x10000e42, 1)` | Conditional branch based on boolean condition |
| 7222 | `0x52a69c` | **COPY** | `(unique, 0x100010ef, 2)` | `(unique, 0x1000100c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7223 | `0x52a6a2` | **INT_ADD** | `(unique, 0x10001513, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 7224 | `0x52a6a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7225 | `0x52a6a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7226 | `0x52a6a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7227 | `0x52a6a7` | **CBRANCH** | `` | `(ram, 0x52a73b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7228 | `0x52a6ad` | **BOOL_NEGATE** | `(unique, 0x10000e43, 1)` | `(unique, 0x10000e41, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 7229 | `0x52a6b2` | **CBRANCH** | `` | `(ram, 0x52a73b, 1), (unique, 0x10000e43, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7230 | `0x52a6b8` | **COPY** | `(ram, 0x8d5109, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7231 | `0x52a6bf` | **INT_ADD** | `(unique, 0x1000151b, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 7232 | `0x52a6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7233 | `0x52a6bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000151b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7234 | `0x52a6c5` | **INT_ADD** | `(unique, 0x1000151f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7235 | `0x52a6c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7236 | `0x52a6c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000151f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7237 | `0x52a6c8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7238 | `0x52a6ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7239 | `0x52a6cc` | **CBRANCH** | `` | `(ram, 0x52a757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7240 | `0x52a6cc` | **COPY** | `(unique, 0x100010f1, 2)` | `(unique, 0x1000100c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7241 | `0x52a6d2` | **INT_ADD** | `(unique, 0x10001523, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 7242 | `0x52a6d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7243 | `0x52a6d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7244 | `0x52a6d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7245 | `0x52a6db` | **CBRANCH** | `` | `(ram, 0x52a6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7246 | `0x52a6df` | **CALL** | `` | `(ram, 0x526c80, 8)` | Direct function call |
| 7247 | `0x52a6df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7248 | `0x52a6df` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7249 | `0x52a6df` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7250 | `0x52a6df` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7251 | `0x52a6df` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7252 | `0x52a6df` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7253 | `0x52a6df` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7254 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7255 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7256 | `0x52a6df` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7257 | `0x52a6df` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7258 | `0x52a6df` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7259 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7260 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7261 | `0x52a6df` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7262 | `0x52a6df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7263 | `0x52a6df` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7264 | `0x52a6df` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7265 | `0x52a6df` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7266 | `0x52a6df` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7267 | `0x52a6df` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7268 | `0x52a6df` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7269 | `0x52a6df` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7270 | `0x52a6df` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7271 | `0x52a6df` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7272 | `0x52a6df` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7273 | `0x52a6df` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7274 | `0x52a6df` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7275 | `0x52a6df` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7276 | `0x52a6df` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7277 | `0x52a6df` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7278 | `0x52a6df` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7279 | `0x52a6df` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7280 | `0x52a6df` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7281 | `0x52a6df` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7282 | `0x52a6df` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7283 | `0x52a6df` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7284 | `0x52a6df` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7285 | `0x52a6df` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7286 | `0x52a6df` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7287 | `0x52a6df` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7288 | `0x52a6df` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7289 | `0x52a6df` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7290 | `0x52a6df` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7291 | `0x52a6df` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7292 | `0x52a6df` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7293 | `0x52a6df` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7294 | `0x52a6df` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| 7295 | `0x52a6df` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7296 | `0x52a6eb` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| 7297 | `0x52a6eb` | **COPY** | `(unique, 0x100010f3, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7298 | `0x52a6ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 7299 | `0x52a6ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7300 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7301 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7302 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7303 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7304 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7305 | `0x52a6ed` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7306 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7307 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7308 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7309 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7310 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7311 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7312 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7313 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7314 | `0x52a6ed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7315 | `0x52a6ed` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7316 | `0x52a6ed` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7317 | `0x52a6ed` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7318 | `0x52a6ed` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7319 | `0x52a6ed` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7320 | `0x52a6ed` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7321 | `0x52a6ed` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7322 | `0x52a6ed` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7323 | `0x52a6ed` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7324 | `0x52a6ed` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7325 | `0x52a6ed` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7326 | `0x52a6ed` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7327 | `0x52a6ed` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7328 | `0x52a6ed` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7329 | `0x52a6ed` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7330 | `0x52a6ed` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7331 | `0x52a6ed` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7332 | `0x52a6ed` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7333 | `0x52a6ed` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7334 | `0x52a6ed` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7335 | `0x52a6ed` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7336 | `0x52a6ed` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7337 | `0x52a6ed` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7338 | `0x52a6ed` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7339 | `0x52a6ed` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7340 | `0x52a6ed` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7341 | `0x52a6ed` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7342 | `0x52a6ed` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7343 | `0x52a6ed` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7344 | `0x52a6ed` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7345 | `0x52a6ed` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7346 | `0x52a6ed` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| 7347 | `0x52a6ed` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7348 | `0x52a6f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7349 | `0x52a6f7` | **CBRANCH** | `` | `(ram, 0x52a707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7350 | `0x52a6f9` | **CALL** | `` | `(ram, 0x526ae0, 8)` | Direct function call |
| 7351 | `0x52a6f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7352 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7353 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7354 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7355 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7356 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7357 | `0x52a6f9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7358 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7359 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7360 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7361 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7362 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7363 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7364 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7365 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7366 | `0x52a6f9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7367 | `0x52a6f9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7368 | `0x52a6f9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7369 | `0x52a6f9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7370 | `0x52a6f9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7371 | `0x52a6f9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7372 | `0x52a6f9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7373 | `0x52a6f9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7374 | `0x52a6f9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7375 | `0x52a6f9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7376 | `0x52a6f9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7377 | `0x52a6f9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7378 | `0x52a6f9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7379 | `0x52a6f9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7380 | `0x52a6f9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7381 | `0x52a6f9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7382 | `0x52a6f9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7383 | `0x52a6f9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7384 | `0x52a6f9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7385 | `0x52a6f9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7386 | `0x52a6f9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7387 | `0x52a6f9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7388 | `0x52a6f9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7389 | `0x52a6f9` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7390 | `0x52a6f9` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7391 | `0x52a6f9` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7392 | `0x52a6f9` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7393 | `0x52a6f9` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7394 | `0x52a6f9` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7395 | `0x52a6f9` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7396 | `0x52a6f9` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7397 | `0x52a6f9` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7398 | `0x52a6f9` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| 7399 | `0x52a6f9` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7400 | `0x52a705` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| 7401 | `0x52a705` | **COPY** | `(unique, 0x100010f5, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7402 | `0x52a707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7403 | `0x52a70a` | **CBRANCH** | `` | `(ram, 0x52a71a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7404 | `0x52a70c` | **CALL** | `` | `(ram, 0x526e20, 8)` | Direct function call |
| 7405 | `0x52a70c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7406 | `0x52a70c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7407 | `0x52a70c` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7408 | `0x52a70c` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7409 | `0x52a70c` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7410 | `0x52a70c` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7411 | `0x52a70c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7412 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7413 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7414 | `0x52a70c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7415 | `0x52a70c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7416 | `0x52a70c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7417 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7418 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7419 | `0x52a70c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7420 | `0x52a70c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7421 | `0x52a70c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7422 | `0x52a70c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7423 | `0x52a70c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7424 | `0x52a70c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7425 | `0x52a70c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7426 | `0x52a70c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7427 | `0x52a70c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7428 | `0x52a70c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7429 | `0x52a70c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7430 | `0x52a70c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7431 | `0x52a70c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7432 | `0x52a70c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7433 | `0x52a70c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7434 | `0x52a70c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7435 | `0x52a70c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7436 | `0x52a70c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7437 | `0x52a70c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7438 | `0x52a70c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7439 | `0x52a70c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7440 | `0x52a70c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7441 | `0x52a70c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7442 | `0x52a70c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7443 | `0x52a70c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7444 | `0x52a70c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7445 | `0x52a70c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7446 | `0x52a70c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7447 | `0x52a70c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7448 | `0x52a70c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7449 | `0x52a70c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7450 | `0x52a70c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7451 | `0x52a70c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7452 | `0x52a70c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| 7453 | `0x52a70c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7454 | `0x52a718` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| 7455 | `0x52a718` | **COPY** | `(unique, 0x100010f7, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7456 | `0x52a71a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7457 | `0x52a71d` | **CBRANCH** | `` | `(ram, 0x52a72d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7458 | `0x52a71f` | **CALL** | `` | `(ram, 0x526950, 8)` | Direct function call |
| 7459 | `0x52a71f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7460 | `0x52a71f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7461 | `0x52a71f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7462 | `0x52a71f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7463 | `0x52a71f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7464 | `0x52a71f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7465 | `0x52a71f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7466 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7467 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7468 | `0x52a71f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7469 | `0x52a71f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7470 | `0x52a71f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7471 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7472 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7473 | `0x52a71f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7474 | `0x52a71f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7475 | `0x52a71f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7476 | `0x52a71f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7477 | `0x52a71f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7478 | `0x52a71f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7479 | `0x52a71f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7480 | `0x52a71f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7481 | `0x52a71f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7482 | `0x52a71f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7483 | `0x52a71f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7484 | `0x52a71f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7485 | `0x52a71f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7486 | `0x52a71f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7487 | `0x52a71f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7488 | `0x52a71f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7489 | `0x52a71f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7490 | `0x52a71f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7491 | `0x52a71f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7492 | `0x52a71f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7493 | `0x52a71f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7494 | `0x52a71f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7495 | `0x52a71f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7496 | `0x52a71f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7497 | `0x52a71f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7498 | `0x52a71f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7499 | `0x52a71f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7500 | `0x52a71f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7501 | `0x52a71f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7502 | `0x52a71f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7503 | `0x52a71f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7504 | `0x52a71f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7505 | `0x52a71f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7506 | `0x52a71f` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| 7507 | `0x52a71f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7508 | `0x52a72b` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| 7509 | `0x52a72b` | **COPY** | `(unique, 0x100010f9, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7510 | `0x52a72d` | **CALL** | `` | `(ram, 0x5267c0, 8)` | Direct function call |
| 7511 | `0x52a72d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7512 | `0x52a72d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7513 | `0x52a72d` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7514 | `0x52a72d` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7515 | `0x52a72d` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7516 | `0x52a72d` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7517 | `0x52a72d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7518 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7519 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7520 | `0x52a72d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7521 | `0x52a72d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7522 | `0x52a72d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7523 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7524 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7525 | `0x52a72d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7526 | `0x52a72d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7527 | `0x52a72d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7528 | `0x52a72d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7529 | `0x52a72d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7530 | `0x52a72d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7531 | `0x52a72d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7532 | `0x52a72d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7533 | `0x52a72d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7534 | `0x52a72d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7535 | `0x52a72d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7536 | `0x52a72d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7537 | `0x52a72d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7538 | `0x52a72d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7539 | `0x52a72d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7540 | `0x52a72d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7541 | `0x52a72d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7542 | `0x52a72d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7543 | `0x52a72d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7544 | `0x52a72d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7545 | `0x52a72d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7546 | `0x52a72d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7547 | `0x52a72d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7548 | `0x52a72d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7549 | `0x52a72d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7550 | `0x52a72d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7551 | `0x52a72d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7552 | `0x52a72d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7553 | `0x52a72d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7554 | `0x52a72d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7555 | `0x52a72d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7556 | `0x52a72d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7557 | `0x52a72d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7558 | `0x52a72d` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| 7559 | `0x52a72d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7560 | `0x52a739` | **BRANCH** | `` | `(ram, 0x52a757, 1)` | Unconditional jump to target address |
| 7561 | `0x52a739` | **COPY** | `(unique, 0x100010fb, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7562 | `0x52a73b` | **INT_ADD** | `(unique, 0x10001517, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 7563 | `0x52a73b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7564 | `0x52a73b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7565 | `0x52a73e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7566 | `0x52a740` | **CBRANCH** | `` | `(ram, 0x52a74b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7567 | `0x52a742` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7568 | `0x52a744` | **CBRANCH** | `` | `(ram, 0x52a74b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7569 | `0x52a746` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7570 | `0x52a74b` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7571 | `0x52a750` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7572 | `0x52a757` | **INT_ADD** | `(unique, 0x10001527, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 7573 | `0x52a757` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7574 | `0x52a757` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 7575 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 7576 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7577 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 7578 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 7579 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7580 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 7581 | `0x52a757` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 7582 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 7583 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 7584 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 7585 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 7586 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 7587 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 7588 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 7589 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 7590 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 7591 | `0x52a757` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 7592 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 7593 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7594 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7595 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7596 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7597 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7598 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7599 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7600 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7601 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7602 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7603 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7604 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7605 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7606 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7607 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7608 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7609 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7610 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7611 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7612 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7613 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7614 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7615 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7616 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7617 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7618 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7619 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7620 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7621 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7622 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7623 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7624 | `0x52a757` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 7625 | `0x52a757` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100010ef, 2), (unique, 0x100010f1, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 7626 | `0x52a757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7627 | `0x52a75b` | **CBRANCH** | `` | `(ram, 0x52b215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7628 | `0x52a761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7629 | `0x52a764` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7630 | `0x52a766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7631 | `0x52a76a` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7632 | `0x52a76c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7633 | `0x52a770` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7634 | `0x52a772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7635 | `0x52a776` | **CBRANCH** | `` | `(ram, 0x52a7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7636 | `0x52a778` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7637 | `0x52a77c` | **CBRANCH** | `` | `(ram, 0x52a7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7638 | `0x52a77e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xf, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7639 | `0x52a782` | **CBRANCH** | `` | `(ram, 0x52a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7640 | `0x52a784` | **INT_ADD** | `(unique, 0x10001691, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 7641 | `0x52a784` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7642 | `0x52a784` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7643 | `0x52a784` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7644 | `0x52a788` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7645 | `0x52a78e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 7646 | `0x52a78e` | **INT_ADD** | `(unique, 0x10001695, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 7647 | `0x52a78e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7648 | `0x52a78e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 7649 | `0x52a78e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7650 | `0x52a796` | **CBRANCH** | `` | `(ram, 0x52a994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7651 | `0x52a79c` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7652 | `0x52a7a1` | **BRANCH** | `` | `(ram, 0x52a994, 1)` | Unconditional jump to target address |
| | | | | | |
| 7653 | `0x52a7a6` | **INT_ADD** | `(unique, 0x10001637, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 7654 | `0x52a7a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7655 | `0x52a7a6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7656 | `0x52a7a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7657 | `0x52a7aa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7658 | `0x52a7b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 7659 | `0x52a7b0` | **INT_ADD** | `(unique, 0x1000163b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 7660 | `0x52a7b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7661 | `0x52a7b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000163b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7662 | `0x52a7b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7663 | `0x52a7b9` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7664 | `0x52a7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7665 | `0x52a7be` | **CBRANCH** | `` | `(ram, 0x52a7c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7666 | `0x52a7c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7667 | `0x52a7c3` | **CBRANCH** | `` | `(ram, 0x52a7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7668 | `0x52a7c5` | **COPY** | `(stack, 0x18, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7669 | `0x52a7ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| 7670 | `0x52a7ca` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7671 | `0x52a7ce` | **CBRANCH** | `` | `(ram, 0x52a7e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7672 | `0x52a7d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7673 | `0x52a7d4` | **CBRANCH** | `` | `(ram, 0x52a7e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7674 | `0x52a7d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x41, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7675 | `0x52a7da` | **CBRANCH** | `` | `(ram, 0x52a958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7676 | `0x52a7da` | **COPY** | `(unique, 0x10001109, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7677 | `0x52a7e0` | **INT_ADD** | `(unique, 0x1000163f, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 7678 | `0x52a7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7679 | `0x52a7e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000163f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7680 | `0x52a7e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7681 | `0x52a7e8` | **CBRANCH** | `` | `(ram, 0x52a958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7682 | `0x52a7e8` | **COPY** | `(unique, 0x1000110b, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7683 | `0x52a7ee` | **INT_ADD** | `(unique, 0x10001643, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 7684 | `0x52a7ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7685 | `0x52a7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7686 | `0x52a7f1` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7687 | `0x52a7f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7688 | `0x52a7f7` | **CBRANCH** | `` | `(ram, 0x52a958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7689 | `0x52a7f7` | **COPY** | `(unique, 0x1000110d, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7690 | `0x52a805` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 7691 | `0x52a805` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7692 | `0x52a805` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7693 | `0x52a805` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7694 | `0x52a805` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7695 | `0x52a805` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7696 | `0x52a805` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7697 | `0x52a805` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7698 | `0x52a805` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7699 | `0x52a805` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7700 | `0x52a805` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7701 | `0x52a805` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7702 | `0x52a805` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7703 | `0x52a805` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7704 | `0x52a805` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7705 | `0x52a805` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7706 | `0x52a805` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7707 | `0x52a805` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7708 | `0x52a805` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7709 | `0x52a805` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7710 | `0x52a805` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7711 | `0x52a805` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7712 | `0x52a805` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7713 | `0x52a805` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7714 | `0x52a805` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7715 | `0x52a805` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7716 | `0x52a805` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7717 | `0x52a805` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7718 | `0x52a805` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7719 | `0x52a805` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7720 | `0x52a805` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7721 | `0x52a805` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7722 | `0x52a805` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7723 | `0x52a805` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7724 | `0x52a805` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7725 | `0x52a805` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7726 | `0x52a805` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7727 | `0x52a805` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7728 | `0x52a805` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7729 | `0x52a805` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7730 | `0x52a805` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7731 | `0x52a805` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7732 | `0x52a805` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7733 | `0x52a805` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7734 | `0x52a805` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7735 | `0x52a805` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7736 | `0x52a805` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7737 | `0x52a805` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7738 | `0x52a805` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| 7739 | `0x52a805` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x175a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7740 | `0x52a80a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7741 | `0x52a810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7742 | `0x52a818` | **CBRANCH** | `` | `(ram, 0x52a94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7743 | `0x52a81e` | **INT_ADD** | `(unique, 0x10001647, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 7744 | `0x52a81e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7745 | `0x52a81e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7746 | `0x52a81e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7747 | `0x52a822` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 7748 | `0x52a828` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 7749 | `0x52a828` | **INT_ADD** | `(unique, 0x1000164b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 7750 | `0x52a828` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 7751 | `0x52a828` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 7752 | `0x52a828` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000164b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7753 | `0x52a831` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 7754 | `0x52a834` | **CBRANCH** | `` | `(ram, 0x52a94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7755 | `0x52a83c` | **CBRANCH** | `` | `(ram, 0x52a94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7756 | `0x52a842` | **INT_ADD** | `(unique, 0x1000164f, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 7757 | `0x52a842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7758 | `0x52a842` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000164f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7759 | `0x52a848` | **INT_ADD** | `(unique, 0x10001653, 4)` | `(unique, 0x17200, 4), (const, 0x71c, 4)` | Integer addition |
| 7760 | `0x52a848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7761 | `0x52a848` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7762 | `0x52a84e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7763 | `0x52a850` | **CBRANCH** | `` | `(ram, 0x52a88b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7764 | `0x52a870` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7765 | `0x52a875` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4)` | Direct function call |
| 7766 | `0x52a875` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7767 | `0x52a875` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7768 | `0x52a875` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7769 | `0x52a875` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7770 | `0x52a875` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7771 | `0x52a875` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7772 | `0x52a875` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7773 | `0x52a875` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7774 | `0x52a875` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7775 | `0x52a875` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7776 | `0x52a875` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7777 | `0x52a875` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7778 | `0x52a875` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7779 | `0x52a875` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7780 | `0x52a875` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7781 | `0x52a875` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7782 | `0x52a875` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7783 | `0x52a875` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7784 | `0x52a875` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7785 | `0x52a875` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7786 | `0x52a875` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7787 | `0x52a875` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7788 | `0x52a875` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7789 | `0x52a875` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7790 | `0x52a875` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7791 | `0x52a875` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7792 | `0x52a875` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7793 | `0x52a875` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7794 | `0x52a875` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7795 | `0x52a875` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7796 | `0x52a875` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7797 | `0x52a875` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7798 | `0x52a875` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7799 | `0x52a875` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7800 | `0x52a875` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7801 | `0x52a875` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7802 | `0x52a875` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7803 | `0x52a875` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7804 | `0x52a875` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7805 | `0x52a875` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7806 | `0x52a875` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7807 | `0x52a875` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7808 | `0x52a875` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7809 | `0x52a875` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7810 | `0x52a875` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7811 | `0x52a875` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7812 | `0x52a875` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7813 | `0x52a875` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| 7814 | `0x52a875` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x17da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7815 | `0x52a87a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| | | | | | |
| 7816 | `0x52a87e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 7817 | `0x52a883` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x20, 4)` | P-code operation |
| | | | | | |
| 7818 | `0x52a887` | **CALLOTHER** | `(unique, 0x10001661, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |

---

[Next part →](pcode_10.md)