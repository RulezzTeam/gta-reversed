_Part 10 of 12_ | [Previous part](pcode_9.md) | [Next part](pcode_11.md)

---

| | | | | | |
| 7081 | `0x41fd58` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb78, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 7082 | `0x41fd60` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x10002fa5, 4), (const, 0x7531, 4)` | Unsigned integer less-than (<) |
| 7083 | `0x41fd60` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 7084 | `0x41fd60` | **CAST** | `(unique, 0x10002fa5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7085 | `0x41fd62` | **INT_ADD** | `(unique, 0x10002fad, 4)` | `(unique, 0x10002fa9, 4), (const, 0x3ba, 4)` | Integer addition |
| 7086 | `0x41fd62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7087 | `0x41fd62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7088 | `0x41fd62` | **CAST** | `(unique, 0x10002fa9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7089 | `0x41fd62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7090 | `0x41fd69` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7091 | `0x41fd6c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d420, 8), (stack, 0x4, 4)` | Direct function call |
| 7092 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7093 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7094 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7095 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7096 | `0x41fd6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7097 | `0x41fd6c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7098 | `0x41fd6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7099 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7100 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7101 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7102 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7103 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7104 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7105 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7106 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7107 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7108 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| 7109 | `0x41fd6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7110 | `0x41fd74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7111 | `0x41fd76` | **CBRANCH** | `` | `(ram, 0x41fda1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7112 | `0x41fd79` | **CALL** | `` | `(ram, 0x423fc0, 8), (stack, 0x4, 4)` | Direct function call |
| 7113 | `0x41fd79` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7114 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7115 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7116 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7117 | `0x41fd79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7118 | `0x41fd79` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7119 | `0x41fd79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7120 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7121 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7122 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7123 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7124 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7125 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7126 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7127 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7128 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7129 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| 7130 | `0x41fd79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7131 | `0x41fd7e` | **INT_ADD** | `(unique, 0x10002fb5, 4)` | `(unique, 0x10002fb1, 4), (const, 0x3b9, 4)` | Integer addition |
| 7132 | `0x41fd7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 7133 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7134 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7135 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7136 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7137 | `0x41fd7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7138 | `0x41fd7e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7139 | `0x41fd7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 7140 | `0x41fd7e` | **CAST** | `(unique, 0x10002fb1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7141 | `0x41fd7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7142 | `0x41fd85` | **INT_ADD** | `(unique, 0x10002fbd, 4)` | `(unique, 0x10002fb9, 4), (const, 0x3bb, 4)` | Integer addition |
| 7143 | `0x41fd85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 7144 | `0x41fd85` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7145 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7146 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7147 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7148 | `0x41fd85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7149 | `0x41fd85` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7150 | `0x41fd85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified thro... |
| 7151 | `0x41fd85` | **CAST** | `(unique, 0x10002fb9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7152 | `0x41fd85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7153 | `0x41fd95` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Integer addition |
| | | | | | |
| 7154 | `0x41fd9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 7155 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7156 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7157 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7158 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7159 | `0x41fd9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7160 | `0x41fd9b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7161 | `0x41fd9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified thro... |
| 7162 | `0x41fd9b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7163 | `0x41fda1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002fc1, 4)` | Load value from memory address |
| 7164 | `0x41fda1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 7165 | `0x41fda1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7166 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 7167 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7168 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7169 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 7170 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 7171 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 7172 | `0x41fda1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 7173 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7174 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7175 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7176 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7177 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7178 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7179 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7180 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7181 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7182 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7183 | `0x41fda1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7184 | `0x41fda1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7185 | `0x41fda1` | **CAST** | `(unique, 0x10002fc1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7186 | `0x41fda8` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7187 | `0x41fdaa` | **INT_ADD** | `(unique, 0x10002fc9, 4)` | `(unique, 0x10002fc5, 4), (const, 0x3ba, 4)` | Integer addition |
| 7188 | `0x41fdaa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7189 | `0x41fdaa` | **CAST** | `(unique, 0x10002fc5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7190 | `0x41fdaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fc9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7191 | `0x41fdb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7192 | `0x41fdb2` | **CBRANCH** | `` | `(ram, 0x41fdb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7193 | `0x41fdb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7194 | `0x41fdb6` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7195 | `0x41fdbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7196 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7197 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7198 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7199 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7200 | `0x41fdbc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7201 | `0x41fdbc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7202 | `0x41fdbc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7203 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7204 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7205 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7206 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7207 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7208 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7209 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7210 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7211 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7212 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 7213 | `0x41fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7214 | `0x41fdc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7215 | `0x41fdc6` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7216 | `0x41fdcc` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7217 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7218 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7219 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7220 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7221 | `0x41fdcc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7222 | `0x41fdcc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7223 | `0x41fdcc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7224 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7225 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7226 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7227 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7228 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7229 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7230 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7231 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7232 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7233 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| 7234 | `0x41fdcc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7235 | `0x41fdd6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 7236 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7237 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7238 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7239 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7240 | `0x41fdd6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7241 | `0x41fdd6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7242 | `0x41fdd6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7243 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7244 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7245 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7246 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7247 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7248 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7249 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7250 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7251 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7252 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| 7253 | `0x41fdd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x841, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7254 | `0x41fddb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7255 | `0x41fdde` | **CBRANCH** | `` | `(ram, 0x41fde7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7256 | `0x41fde0` | **INT_ADD** | `(unique, 0x10002fd1, 4)` | `(unique, 0x10002fcd, 4), (const, 0x3ba, 4)` | Integer addition |
| 7257 | `0x41fde0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 7258 | `0x41fde0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7259 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7260 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7261 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7262 | `0x41fde0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7263 | `0x41fde0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7264 | `0x41fde0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 7265 | `0x41fde0` | **CAST** | `(unique, 0x10002fcd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7266 | `0x41fde0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fd1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7267 | `0x41fde7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7268 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 7269 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7270 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 7271 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 7272 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 7273 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 7274 | `0x41fde7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 7275 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7276 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7277 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7278 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 7279 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7280 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7281 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7282 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 7283 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7284 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7285 | `0x41fde7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7286 | `0x41fde7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7287 | `0x41fdea` | **INT_ADD** | `(unique, 0x10002fd5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 7288 | `0x41fdea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7289 | `0x41fdea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002fd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7290 | `0x41fded` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbf333333, 4)` | Floating-point less-than |
| | | | | | |
| 7291 | `0x41fdf8` | **CBRANCH** | `` | `(ram, 0x41fe13, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7292 | `0x41fdfa` | **INT_ADD** | `(unique, 0x10002fdd, 4)` | `(unique, 0x10002fd9, 4), (const, 0x3bb, 4)` | Integer addition |
| 7293 | `0x41fdfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 7294 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7295 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7296 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7297 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7298 | `0x41fdfa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7299 | `0x41fdfa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7300 | `0x41fdfa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified thro... |
| 7301 | `0x41fdfa` | **CAST** | `(unique, 0x10002fd9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7302 | `0x41fdfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fdd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7303 | `0x41fe07` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 7304 | `0x41fe0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 7305 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7306 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7307 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7308 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7309 | `0x41fe0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7310 | `0x41fe0d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7311 | `0x41fe0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 7312 | `0x41fe0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7313 | `0x41fe13` | **INT_ADD** | `(unique, 0x10002fe5, 4)` | `(unique, 0x10002fe1, 4), (const, 0x3bb, 4)` | Integer addition |
| 7314 | `0x41fe13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7315 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 7316 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7317 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7318 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 7319 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7320 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7321 | `0x41fe13` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 7322 | `0x41fe13` | **CAST** | `(unique, 0x10002fe1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7323 | `0x41fe13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fe5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7324 | `0x41fe19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7325 | `0x41fe1b` | **CBRANCH** | `` | `(ram, 0x41fe25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7326 | `0x41fe1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x17, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7327 | `0x41fe1f` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7328 | `0x41fe25` | **INT_ADD** | `(unique, 0x10002fed, 4)` | `(unique, 0x10002fe9, 4), (const, 0x3ba, 4)` | Integer addition |
| 7329 | `0x41fe25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7330 | `0x41fe25` | **CAST** | `(unique, 0x10002fe9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7331 | `0x41fe25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002fed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7332 | `0x41fe3f` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 7333 | `0x41fe4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7334 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7335 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7336 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7337 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7338 | `0x41fe4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7339 | `0x41fe4a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7340 | `0x41fe4a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7341 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7342 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7343 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7344 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7345 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7346 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7347 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7348 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7349 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7350 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| 7351 | `0x41fe4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3946, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7352 | `0x41fe52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7353 | `0x41fe54` | **CBRANCH** | `` | `(ram, 0x42039c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7354 | `0x41fe5e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7355 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7356 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7357 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7358 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7359 | `0x41fe5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7360 | `0x41fe5e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7361 | `0x41fe5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7362 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7363 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7364 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7365 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7366 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7367 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7368 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| 7369 | `0x41fe5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3962, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7370 | `0x41fe63` | **INT_ADD** | `(unique, 0x10002ff1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7371 | `0x41fe63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7372 | `0x41fe63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ff1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7373 | `0x41fe66` | **INT_ADD** | `(unique, 0x10002ff5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7374 | `0x41fe66` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002ff5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7375 | `0x41fe69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7376 | `0x41fe6f` | **INT_ADD** | `(unique, 0x10002ff9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7377 | `0x41fe6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7378 | `0x41fe6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ff9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7379 | `0x41fe84` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7380 | `0x41fe8c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 7381 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7382 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7383 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7384 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7385 | `0x41fe8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7386 | `0x41fe8c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7387 | `0x41fe8c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7388 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7389 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7390 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7391 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x17200, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7392 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x17200, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7393 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7394 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7395 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7396 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7397 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| 7398 | `0x41fe8c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3990, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7399 | `0x41fe91` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7400 | `0x41fe98` | **CALL** | `` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 7401 | `0x41fe98` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7402 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7403 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7404 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7405 | `0x41fe98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7406 | `0x41fe98` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7407 | `0x41fe98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7408 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7409 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7410 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7411 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7412 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7413 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7414 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7415 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7416 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7417 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| 7418 | `0x41fe98` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3999, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7419 | `0x41fea1` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7420 | `0x41fea9` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 7421 | `0x41fea9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7422 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7423 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7424 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7425 | `0x41fea9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7426 | `0x41fea9` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7427 | `0x41fea9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7428 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7429 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7430 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7431 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7432 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7433 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7434 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7435 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7436 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7437 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| 7438 | `0x41fea9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7439 | `0x41feb0` | **CALL** | `` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7440 | `0x41feb0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7441 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7442 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7443 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7444 | `0x41feb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7445 | `0x41feb0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7446 | `0x41feb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7447 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7448 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7449 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7450 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7451 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7452 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7453 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7454 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7455 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7456 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| 7457 | `0x41feb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7458 | `0x41feba` | **CALL** | `(unique, 0x10002ffd, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 7459 | `0x41feba` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7460 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7461 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7462 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7463 | `0x41feba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7464 | `0x41feba` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7465 | `0x41feba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7466 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7467 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7468 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7469 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7470 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7471 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7472 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7473 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7474 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7475 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7476 | `0x41feba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39b4, 4)` | Indirect effect: value implicitly modified thro... |
| 7477 | `0x41feba` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002ffd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7478 | `0x41febf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 7479 | `0x41fec8` | **CALL** | `(unique, 0x10003007, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 7480 | `0x41fec8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7481 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7482 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7483 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7484 | `0x41fec8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7485 | `0x41fec8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7486 | `0x41fec8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7487 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7488 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7489 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7490 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7491 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7492 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7493 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7494 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7495 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7496 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7497 | `0x41fec8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39c5, 4)` | Indirect effect: value implicitly modified thro... |
| 7498 | `0x41fec8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10003007, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7499 | `0x41fecd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 7500 | `0x41fecd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 7501 | `0x41fed6` | **CBRANCH** | `` | `(ram, 0x420262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7502 | `0x41fede` | **CALL** | `` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7503 | `0x41fede` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7504 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7505 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7506 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7507 | `0x41fede` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7508 | `0x41fede` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7509 | `0x41fede` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7510 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7511 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7512 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7513 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7514 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7515 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7516 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7517 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7518 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7519 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| 7520 | `0x41fede` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7521 | `0x41fee8` | **CALL** | `(unique, 0x10003011, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 7522 | `0x41fee8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7523 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7524 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7525 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7526 | `0x41fee8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7527 | `0x41fee8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7528 | `0x41fee8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7529 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7530 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7531 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7532 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7533 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7534 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7535 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7536 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7537 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7538 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7539 | `0x41fee8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a01, 4)` | Indirect effect: value implicitly modified thro... |
| 7540 | `0x41fee8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10003011, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7541 | `0x41feed` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| | | | | | |
| 7542 | `0x41fef5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 7543 | `0x41fef8` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7544 | `0x41ff02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7545 | `0x41ff02` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7546 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7547 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7548 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7549 | `0x41ff02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7550 | `0x41ff02` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7551 | `0x41ff02` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7552 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7553 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7554 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7555 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7556 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7557 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7558 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7559 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7560 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7561 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| 7562 | `0x41ff02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7563 | `0x41ff07` | **INT_ADD** | `(unique, 0x1000301b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7564 | `0x41ff07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7565 | `0x41ff07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000301b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7566 | `0x41ff0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7567 | `0x41ff0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7568 | `0x41ff11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 7569 | `0x41ff11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7570 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7571 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7572 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7573 | `0x41ff11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7574 | `0x41ff11` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7575 | `0x41ff11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7576 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7577 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7578 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7579 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7580 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7581 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7582 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7583 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7584 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7585 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| 7586 | `0x41ff11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7587 | `0x41ff16` | **INT_ADD** | `(unique, 0x1000301f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 7588 | `0x41ff16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7589 | `0x41ff16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000301f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7590 | `0x41ff19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7591 | `0x41ff19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7592 | `0x41ff1c` | **INT_ADD** | `(unique, 0x10003023, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7593 | `0x41ff1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7594 | `0x41ff1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7595 | `0x41ff1f` | **INT_ADD** | `(unique, 0x10003027, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7596 | `0x41ff1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7597 | `0x41ff1f` | **FLOAT_MULT** | `(unique, 0x10001801, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 7598 | `0x41ff1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7599 | `0x41ff25` | **INT_ADD** | `(unique, 0x1000302b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7600 | `0x41ff25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7601 | `0x41ff25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000302b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7602 | `0x41ff28` | **INT_ADD** | `(unique, 0x1000302f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 7603 | `0x41ff28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7604 | `0x41ff28` | **FLOAT_MULT** | `(unique, 0x10001815, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 7605 | `0x41ff28` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000302f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7606 | `0x41ff2b` | **FLOAT_ADD** | `(unique, 0x10001809, 4)` | `(unique, 0x10001815, 4), (unique, 0x10001801, 4)` | Floating-point addition |
| | | | | | |
| 7607 | `0x41ff35` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001809, 4)` | Floating-point less-than |
| | | | | | |
| 7608 | `0x41ff38` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7609 | `0x41ff3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7610 | `0x41ff40` | **INT_ADD** | `(unique, 0x10003033, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7611 | `0x41ff40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7612 | `0x41ff43` | **CBRANCH** | `` | `(ram, 0x41ff48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7613 | `0x41ff45` | **PTRADD** | `(unique, 0x10003037, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7614 | `0x41ff45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7615 | `0x41ff48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7616 | `0x41ff48` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7617 | `0x41ff52` | **CALL** | `(unique, 0x1000303b, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 7618 | `0x41ff52` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7619 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7620 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7621 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7622 | `0x41ff52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7623 | `0x41ff52` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7624 | `0x41ff52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7625 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7626 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7627 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7628 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7629 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7630 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7631 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7632 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7633 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7634 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7635 | `0x41ff52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3abf, 4)` | Indirect effect: value implicitly modified thro... |
| 7636 | `0x41ff52` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000303b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7637 | `0x41ff57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 7638 | `0x41ff59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7639 | `0x41ff59` | **FLOAT_SUB** | `(unique, 0x10001839, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 7640 | `0x41ff5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7641 | `0x41ff5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7642 | `0x41ff61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7643 | `0x41ff67` | **INT_ADD** | `(unique, 0x1000303f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7644 | `0x41ff67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000303f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7645 | `0x41ff6a` | **CBRANCH** | `` | `(ram, 0x41ff6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7646 | `0x41ff6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7647 | `0x41ff6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 7648 | `0x41ff6f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7649 | `0x41ff79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 7650 | `0x41ff79` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7651 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7652 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7653 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7654 | `0x41ff79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7655 | `0x41ff79` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7656 | `0x41ff79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7657 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7658 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7659 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7660 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7661 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7662 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7663 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7664 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7665 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7666 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| 7667 | `0x41ff79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b00, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7668 | `0x41ff7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7669 | `0x41ff7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7670 | `0x41ff81` | **INT_ADD** | `(unique, 0x10003043, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7671 | `0x41ff81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7672 | `0x41ff81` | **FLOAT_SUB** | `(unique, 0x10001851, 4)` | `(unique, 0x10003047, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7673 | `0x41ff81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10003043, 4)` | Type cast without changing bit representation |
| 7674 | `0x41ff81` | **CAST** | `(unique, 0x10003047, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7675 | `0x41ff8a` | **CALL** | `(unique, 0x1000304b, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7676 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7677 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7678 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7679 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7680 | `0x41ff8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7681 | `0x41ff8a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7682 | `0x41ff8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7683 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7684 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7685 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7686 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7687 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7688 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7689 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7690 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7691 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7692 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7693 | `0x41ff8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b23, 4)` | Indirect effect: value implicitly modified thro... |
| 7694 | `0x41ff8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000304b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7695 | `0x41ff8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7696 | `0x41ff97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7697 | `0x41ff97` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7698 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7699 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7700 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7701 | `0x41ff97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7702 | `0x41ff97` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7703 | `0x41ff97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7704 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7705 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7706 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7707 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7708 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7709 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7710 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7711 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7712 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7713 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7714 | `0x41ff97` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7715 | `0x41ff9c` | **INT_ADD** | `(unique, 0x1000304f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 7716 | `0x41ff9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7717 | `0x41ff9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000304f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7718 | `0x41ffa6` | **FLOAT_MULT** | `(unique, 0x10001871, 4)` | `(unique, 0x10001851, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 7719 | `0x41ffac` | **FLOAT_MULT** | `(unique, 0x10001905, 4)` | `(unique, 0x17200, 4), (unique, 0x10001839, 4)` | Floating-point multiplication |
| | | | | | |
| 7720 | `0x41ffb0` | **FLOAT_ADD** | `(unique, 0x100018fd, 4)` | `(unique, 0x10001905, 4), (unique, 0x10001871, 4)` | Floating-point addition |
| | | | | | |
| 7721 | `0x41ffb4` | **FLOAT_MULT** | `(unique, 0x10001885, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 7722 | `0x41ffba` | **FLOAT_MULT** | `(unique, 0x1000193d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 7723 | `0x41ffbe` | **FLOAT_ADD** | `(unique, 0x10001891, 4)` | `(unique, 0x1000193d, 4), (unique, 0x10001885, 4)` | Floating-point addition |
| | | | | | |
| 7724 | `0x41ffc2` | **FLOAT_SQRT** | `(unique, 0x1000189d, 4)` | `(unique, 0x10001891, 4)` | Floating-point square root |
| | | | | | |
| 7725 | `0x41ffca` | **FLOAT_MULT** | `(unique, 0x10001925, 4)` | `(unique, 0x10001851, 4), (unique, 0x10001851, 4)` | Floating-point multiplication |
| | | | | | |
| 7726 | `0x41ffd2` | **FLOAT_MULT** | `(unique, 0x10001931, 4)` | `(unique, 0x10001839, 4), (unique, 0x10001839, 4)` | Floating-point multiplication |
| | | | | | |
| 7727 | `0x41ffd6` | **FLOAT_ADD** | `(unique, 0x1000191d, 4)` | `(unique, 0x10001931, 4), (unique, 0x10001925, 4)` | Floating-point addition |
| | | | | | |
| 7728 | `0x41ffd8` | **FLOAT_SQRT** | `(unique, 0x10001915, 4)` | `(unique, 0x1000191d, 4)` | Floating-point square root |
| | | | | | |
| 7729 | `0x41ffde` | **FLOAT_MULT** | `(unique, 0x100018b5, 4)` | `(unique, 0x10001915, 4), (unique, 0x1000189d, 4)` | Floating-point multiplication |
| | | | | | |
| 7730 | `0x41ffe2` | **FLOAT_MULT** | `(unique, 0x100018c1, 4)` | `(unique, 0x100018b5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 7731 | `0x41ffe8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100018c1, 4), (unique, 0x100018fd, 4)` | Floating-point less-than |
| | | | | | |
| 7732 | `0x41ffef` | **CBRANCH** | `` | `(ram, 0x420262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7733 | `0x41fff5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7734 | `0x41fff5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7735 | `0x41fff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7736 | `0x41fffa` | **CBRANCH** | `` | `(ram, 0x420001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7737 | `0x41fffc` | **INT_ADD** | `(unique, 0x10003053, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7738 | `0x41fffc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10003053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7739 | `0x41ffff` | **BRANCH** | `` | `(ram, 0x420004, 1)` | Unconditional jump to target address |
| | | | | | |
| 7740 | `0x420001` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7741 | `0x420004` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7742 | `0x420005` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7743 | `0x42000f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 7744 | `0x42000f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7745 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7746 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7747 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7748 | `0x42000f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7749 | `0x42000f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7750 | `0x42000f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7751 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7752 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7753 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7754 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7755 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7756 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7757 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7758 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7759 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7760 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7761 | `0x42000f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7762 | `0x420018` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7763 | `0x420020` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 7764 | `0x420020` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7765 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7766 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7767 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7768 | `0x420020` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7769 | `0x420020` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7770 | `0x420020` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7771 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7772 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7773 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7774 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7775 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7776 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7777 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7778 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7779 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7780 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7781 | `0x420020` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7782 | `0x42002a` | **CALL** | `(unique, 0x10003057, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 7783 | `0x42002a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7784 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7785 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7786 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7787 | `0x42002a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7788 | `0x42002a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7789 | `0x42002a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7790 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7791 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7792 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7793 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7794 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7795 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7796 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7797 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7798 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7799 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7800 | `0x42002a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c5b, 4)` | Indirect effect: value implicitly modified thro... |
| 7801 | `0x42002a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10003057, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7802 | `0x42002f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41400000, 4)` | P-code operation |
| | | | | | |
| 7803 | `0x420037` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 7804 | `0x42003a` | **CBRANCH** | `` | `(ram, 0x420055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7805 | `0x42003c` | **INT_ADD** | `(unique, 0x10003065, 4)` | `(unique, 0x10003061, 4), (const, 0x3bb, 4)` | Integer addition |
| 7806 | `0x42003c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 7807 | `0x42003c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7808 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7809 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7810 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7811 | `0x42003c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7812 | `0x42003c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7813 | `0x42003c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c86, 4)` | Indirect effect: value implicitly modified thro... |
| 7814 | `0x42003c` | **CAST** | `(unique, 0x10003061, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7815 | `0x42003c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10003065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7816 | `0x420049` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa, 4)` | Integer addition |
| | | | | | |
| 7817 | `0x42004f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 7818 | `0x42004f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7819 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7820 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7821 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7822 | `0x42004f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7823 | `0x42004f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7824 | `0x42004f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c93, 4)` | Indirect effect: value implicitly modified thro... |
| 7825 | `0x42004f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7826 | `0x420055` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7827 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 7828 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7829 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7830 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 7831 | `0x420055` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 7832 | `0x420055` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 7833 | `0x420055` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 7834 | `0x420055` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7835 | `0x420058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7836 | `0x42005a` | **CBRANCH** | `` | `(ram, 0x420061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7837 | `0x42005c` | **INT_ADD** | `(unique, 0x10003069, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7838 | `0x42005c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10003069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7839 | `0x42005f` | **BRANCH** | `` | `(ram, 0x420064, 1)` | Unconditional jump to target address |
| | | | | | |
| 7840 | `0x420061` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7841 | `0x420064` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7842 | `0x420065` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7843 | `0x42006f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 7844 | `0x42006f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7845 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7846 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7847 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7848 | `0x42006f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7849 | `0x42006f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7850 | `0x42006f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7851 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7852 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7853 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7854 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7855 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7856 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7857 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7858 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7859 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7860 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| 7861 | `0x42006f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7862 | `0x420078` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7863 | `0x42007d` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 7864 | `0x42007d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7865 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7866 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7867 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7868 | `0x42007d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7869 | `0x42007d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7870 | `0x42007d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7871 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7872 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7873 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7874 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7875 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7876 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7877 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7878 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7879 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7880 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 7881 | `0x42007d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ccc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7882 | `0x420087` | **CALL** | `(unique, 0x1000306d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 7883 | `0x420087` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7884 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7885 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7886 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7887 | `0x420087` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7888 | `0x420087` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7889 | `0x420087` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7890 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7891 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7892 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7893 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7894 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7895 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7896 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7897 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7898 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7899 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7900 | `0x420087` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cd9, 4)` | Indirect effect: value implicitly modified thro... |
| 7901 | `0x420087` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000306d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7902 | `0x42008c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 7903 | `0x42008c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 7904 | `0x420097` | **CBRANCH** | `` | `(ram, 0x420262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7905 | `0x4200a1` | **FLOAT_MULT** | `(unique, 0x10001999, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffda...` | Floating-point multiplication |
| | | | | | |
| 7906 | `0x4200a9` | **FLOAT_MULT** | `(unique, 0x100019c5, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | Floating-point multiplication |
| | | | | | |
| 7907 | `0x4200ad` | **FLOAT_ADD** | `(unique, 0x100019a1, 4)` | `(unique, 0x100019c5, 4), (unique, 0x10001999, 4)` | Floating-point addition |
| | | | | | |
| 7908 | `0x4200b3` | **FLOAT_MULT** | `(unique, 0x100019b9, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffda...` | Floating-point multiplication |
| | | | | | |
| 7909 | `0x4200b7` | **FLOAT_ADD** | `(unique, 0x100019ad, 4)` | `(unique, 0x100019b9, 4), (unique, 0x100019a1, 4)` | Floating-point addition |
| | | | | | |
| 7910 | `0x4200c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x100019ad, 4)` | Floating-point less-than |
| | | | | | |
| 7911 | `0x4200c4` | **CBRANCH** | `` | `(ram, 0x420262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7912 | `0x4200cc` | **CALL** | `` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7913 | `0x4200cc` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7914 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7915 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7916 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7917 | `0x4200cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7918 | `0x4200cc` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7919 | `0x4200cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7920 | `0x4200cc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7921 | `0x4200cc` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7922 | `0x4200cc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7923 | `0x4200cc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7924 | `0x4200cc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |
| 7925 | `0x4200cc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3d76, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_11.md)