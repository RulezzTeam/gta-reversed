_Part 7 of 11_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5114 | `0x6b27af` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x6000000, 4)` | Bitwise AND |
| 5115 | `0x6b27af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5116 | `0x6b27af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5117 | `0x6b27b9` | **CBRANCH** | `` | `(ram, 0x6b2803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5118 | `0x6b27c1` | **INT_ADD** | `(unique, 0x10001f16, 4)` | `(unique, 0x10001f12, 4), (const, 0x961, 4)` | Integer addition |
| 5119 | `0x6b27c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5120 | `0x6b27c1` | **CAST** | `(unique, 0x10001f12, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5121 | `0x6b27c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5122 | `0x6b27c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x203, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5123 | `0x6b27d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x202, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5124 | `0x6b27d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5125 | `0x6b27dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5126 | `0x6b27e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x12d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5127 | `0x6b27ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x127, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5128 | `0x6b27f4` | **CALL** | `(unique, 0x10001f1a, 10)` | `(ram, 0x6d05e0, 8), (unique, 0x6800, 4), (unique, 0x6800,...` | Direct function call |
| 5129 | `0x6b27f4` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x6b27f4` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x6b27f4` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x6b27f4` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x6b27f4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x6b27f4` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x6b27f4` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x6b27f4` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x6b27f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x6b27f4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x6b27f4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x6b27f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x6b27f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x6b27f4` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x6b27f4` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5144 | `0x6b27f4` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5145 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5146 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5147 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5148 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100012d0, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5155 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5156 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x6b27f4` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2bda, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x6b27f4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001f1a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5163 | `0x6b27f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5164 | `0x6b27f9` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(unique, 0x10001f24, 4)` | P-code operation |
| 5165 | `0x6b27f9` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 5166 | `0x6b27f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5167 | `0x6b27f9` | **CAST** | `(unique, 0x10001f24, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5168 | `0x6b27ff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 5169 | `0x6b2803` | **INT_ADD** | `(unique, 0x10001f2c, 4)` | `(unique, 0x10001f28, 4), (const, 0x36, 4)` | Integer addition |
| 5170 | `0x6b2803` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5171 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 5172 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 5173 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5174 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5175 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 5176 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 5177 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5178 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5179 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5180 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 5181 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5182 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5183 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5184 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5185 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5186 | `0x6b2803` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 5187 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5188 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5189 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5190 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5191 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5192 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5193 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5194 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5195 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5196 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5197 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100012d0, 4), (unique, 0x100012d0, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 5198 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5199 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5200 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5201 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5202 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5203 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5204 | `0x6b2803` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5205 | `0x6b2803` | **CAST** | `(unique, 0x10001f28, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5206 | `0x6b2803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5207 | `0x6b2806` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 5208 | `0x6b2808` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5209 | `0x6b280a` | **CBRANCH** | `` | `(ram, 0x6b2823, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5210 | `0x6b280c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5211 | `0x6b280c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5212 | `0x6b2812` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5213 | `0x6b2812` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x228, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5214 | `0x6b2818` | **INT_ADD** | `(unique, 0x10001f34, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 5215 | `0x6b2818` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5216 | `0x6b2818` | **FLOAT_MULT** | `(unique, 0x1000130c, 4)` | `(unique, 0x10001f38, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5217 | `0x6b2818` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f34, 4)` | Type cast without changing bit representation |
| 5218 | `0x6b2818` | **CAST** | `(unique, 0x10001f38, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5219 | `0x6b281b` | **FLOAT_MULT** | `(unique, 0x10001314, 4)` | `(unique, 0x1000133c, 4), (ram, 0xc1bfec, 4)` | Floating-point multiplication |
| | | | | | |
| 5220 | `0x6b2821` | **BRANCH** | `` | `(ram, 0x6b2832, 1)` | Unconditional jump to target address |
| | | | | | |
| 5221 | `0x6b2823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5222 | `0x6b2823` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5223 | `0x6b282f` | **INT_ADD** | `(unique, 0x10001f30, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 5224 | `0x6b282f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5225 | `0x6b282f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5226 | `0x6b2832` | **FLOAT_MULT** | `(unique, 0x10001318, 4)` | `(unique, 0x10001314, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 5227 | `0x6b2832` | **MULTIEQUAL** | `(unique, 0x1000133c, 4)` | `(unique, 0x1000130c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5228 | `0x6b283d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5229 | `0x6b283f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5230 | `0x6b283f` | **FLOAT_DIV** | `(unique, 0x1000131c, 4)` | `(unique, 0x10001318, 4), (unique, 0x10001f3c, 4)` | Floating-point division |
| 5231 | `0x6b283f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5232 | `0x6b283f` | **CAST** | `(unique, 0x10001f3c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5233 | `0x6b2849` | **CBRANCH** | `` | `(ram, 0x6b2866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5234 | `0x6b284b` | **INT_ADD** | `(unique, 0x10001f44, 4)` | `(unique, 0x10001f40, 4), (const, 0x22, 4)` | Integer addition |
| 5235 | `0x6b284b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5236 | `0x6b284b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 5237 | `0x6b284b` | **CAST** | `(unique, 0x10001f40, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5238 | `0x6b284b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5239 | `0x6b2851` | **CBRANCH** | `` | `(ram, 0x6b2874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5240 | `0x6b2853` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5241 | `0x6b2853` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x265, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5242 | `0x6b2859` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10001f48, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 5243 | `0x6b2859` | **CAST** | `(unique, 0x10001f48, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5244 | `0x6b2864` | **CBRANCH** | `` | `(ram, 0x6b2874, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5245 | `0x6b286a` | **FLOAT_MULT** | `(unique, 0x100007ae, 4)` | `(unique, 0x1000131c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 5246 | `0x6b2874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x1000131c, 4), (unique, 0x1000131c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5247 | `0x6b2878` | **CALL** | `(unique, 0x10001f4c, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5248 | `0x6b2878` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5249 | `0x6b2878` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5250 | `0x6b2878` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5251 | `0x6b2878` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x6b2878` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x6b2878` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5254 | `0x6b2878` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5255 | `0x6b2878` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5256 | `0x6b2878` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5257 | `0x6b2878` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5258 | `0x6b2878` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x6b2878` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x6b2878` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x6b2878` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x6b2878` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5263 | `0x6b2878` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5264 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5265 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5266 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5267 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5268 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5269 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5270 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5271 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5272 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5273 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5274 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5278 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5279 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x6b2878` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2c9f, 4)` | Indirect effect: value implicitly modified thro... |
| 5283 | `0x6b2878` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001f4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5284 | `0x6b2880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5285 | `0x6b2882` | **CBRANCH** | `` | `(ram, 0x6b28d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5286 | `0x6b2888` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x1, 1)` | Bitwise AND |
| 5287 | `0x6b2888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5288 | `0x6b2890` | **CBRANCH** | `` | `(ram, 0x6b2896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5289 | `0x6b2892` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5290 | `0x6b2894` | **CBRANCH** | `` | `(ram, 0x6b28d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5291 | `0x6b2896` | **INT_AND** | `(unique, 0xad400, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2, 1)` | Bitwise AND |
| 5292 | `0x6b2896` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5293 | `0x6b289c` | **FLOAT_MULT** | `(unique, 0x100007ca, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5294 | `0x6b28aa` | **FLOAT_MULT** | `(unique, 0x100007d6, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 5295 | `0x6b28b4` | **CBRANCH** | `` | `(ram, 0x6b28ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5296 | `0x6b28b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5297 | `0x6b28b8` | **CBRANCH** | `` | `(ram, 0x6b28d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5298 | `0x6b28be` | **FLOAT_MULT** | `(unique, 0x100007e2, 4)` | `(unique, 0x100007ca, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| | | | | | |
| 5299 | `0x6b28cc` | **FLOAT_MULT** | `(unique, 0x100007ee, 4)` | `(unique, 0x100007d6, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 5300 | `0x6b28d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5301 | `0x6b28d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5302 | `0x6b28e4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0x8d3214, 4)` | Floating-point less-than |
| | | | | | |
| 5303 | `0x6b28e7` | **CBRANCH** | `` | `(ram, 0x6b2a3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5304 | `0x6b28f9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000646, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5305 | `0x6b28fc` | **CBRANCH** | `` | `(ram, 0x6b2a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5306 | `0x6b2902` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 5307 | `0x6b290c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001f50, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5308 | `0x6b290c` | **CAST** | `(unique, 0x10001f50, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5309 | `0x6b290f` | **CBRANCH** | `` | `(ram, 0x6b2928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5310 | `0x6b2911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5311 | `0x6b2911` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1fe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5312 | `0x6b291f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001f54, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5313 | `0x6b291f` | **CAST** | `(unique, 0x10001f54, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5314 | `0x6b2922` | **CBRANCH** | `` | `(ram, 0x6b2a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5315 | `0x6b2928` | **INT_ADD** | `(unique, 0x10001f5c, 4)` | `(unique, 0x10001f58, 4), (const, 0x36, 4)` | Integer addition |
| 5316 | `0x6b2928` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5317 | `0x6b2928` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5318 | `0x6b2928` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5319 | `0x6b2928` | **CAST** | `(unique, 0x10001f58, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5320 | `0x6b2928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5321 | `0x6b292c` | **CBRANCH** | `` | `(ram, 0x6b2a28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5322 | `0x6b2932` | **LOAD** | `(unique, 0x10001f60, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5323 | `0x6b2932` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5324 | `0x6b2932` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001f60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5325 | `0x6b2935` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5326 | `0x6b2935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5327 | `0x6b2938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5328 | `0x6b2938` | **FLOAT_MULT** | `(unique, 0x10000822, 4)` | `(unique, 0x10001f64, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5329 | `0x6b2938` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5330 | `0x6b2938` | **CAST** | `(unique, 0x10001f64, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5331 | `0x6b2940` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5332 | `0x6b2940` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5333 | `0x6b2943` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5334 | `0x6b2943` | **FLOAT_MULT** | `(unique, 0x1000084a, 4)` | `(unique, 0x10001f68, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5335 | `0x6b2943` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5336 | `0x6b2943` | **CAST** | `(unique, 0x10001f68, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5337 | `0x6b2946` | **FLOAT_ADD** | `(unique, 0x1000082a, 4)` | `(unique, 0x1000084a, 4), (unique, 0x10000822, 4)` | Floating-point addition |
| | | | | | |
| 5338 | `0x6b2948` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5339 | `0x6b2948` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5340 | `0x6b294b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 5341 | `0x6b294b` | **FLOAT_MULT** | `(unique, 0x1000083e, 4)` | `(unique, 0x10001f6c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5342 | `0x6b294b` | **CAST** | `(unique, 0x10001f6c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5343 | `0x6b294d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5344 | `0x6b2955` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x3c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5345 | `0x6b295d` | **FLOAT_ADD** | `(unique, 0x10000836, 4)` | `(unique, 0x1000083e, 4), (unique, 0x1000082a, 4)` | Floating-point addition |
| | | | | | |
| 5346 | `0x6b295f` | **COPY** | `(stack, 0xffffffffffffffdb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5347 | `0x6b296b` | **CALL** | `(unique, 0x10001f70, 10)` | `(ram, 0x55eb50, 8), (unique, 0x7f00, 4)` | Direct function call |
| 5348 | `0x6b296b` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x6b296b` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x6b296b` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x6b296b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x6b296b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x6b296b` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x6b296b` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x6b296b` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x6b296b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x6b296b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x6b296b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x6b296b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x6b296b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x6b296b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x6b296b` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x6b296b` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x6b296b` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2e8e, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x6b296b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001f70, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5384 | `0x6b2970` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff14, 4)` | P-code operation |
| 5385 | `0x6b2970` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5386 | `0x6b2974` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d3214, 4)` | P-code operation |
| 5387 | `0x6b2974` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5388 | `0x6b297a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 5389 | `0x6b297a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5390 | `0x6b2980` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000646, 4)` | P-code operation |
| | | | | | |
| 5391 | `0x6b2984` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000646, 4)` | P-code operation |
| 5392 | `0x6b2984` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5393 | `0x6b2988` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 5394 | `0x6b298a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 5395 | `0x6b2990` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 5396 | `0x6b2997` | **CBRANCH** | `` | `(ram, 0x6b29a5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5397 | `0x6b299b` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5398 | `0x6b29a3` | **BRANCH** | `` | `(ram, 0x6b29a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 5399 | `0x6b29a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 5400 | `0x6b29a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5401 | `0x6b29ad` | **CALL** | `(unique, 0x10001f7a, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 5402 | `0x6b29ad` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x6b29ad` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x6b29ad` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x6b29ad` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x6b29ad` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x6b29ad` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x6b29ad` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x6b29ad` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x6b29ad` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x6b29ad` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x6b29ad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x6b29ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x6b29ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x6b29ad` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x6b29ad` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x6b29ad` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x6b29ad` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x2f02, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x6b29ad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001f7a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5438 | `0x6b29b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5439 | `0x6b29b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5440 | `0x6b29b8` | **INT_ADD** | `(unique, 0x10001f84, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 5441 | `0x6b29b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5442 | `0x6b29b8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 5443 | `0x6b29b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5444 | `0x6b29be` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 5445 | `0x6b29be` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5446 | `0x6b29c4` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 5447 | `0x6b29c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5448 | `0x6b29c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5449 | `0x6b29cc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001f88, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5450 | `0x6b29cc` | **CAST** | `(unique, 0x10001f88, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5451 | `0x6b29d7` | **CBRANCH** | `` | `(ram, 0x6b29ea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5452 | `0x6b29e5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000836, 4)` | Floating-point less-than |
| | | | | | |
| 5453 | `0x6b29e8` | **CBRANCH** | `` | `(ram, 0x6b2a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5454 | `0x6b29ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5455 | `0x6b29ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5456 | `0x6b29f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10001f8c, 4)` | Floating-point less-than |
| 5457 | `0x6b29f8` | **CAST** | `(unique, 0x10001f8c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5458 | `0x6b29fb` | **CBRANCH** | `` | `(ram, 0x6b2a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5459 | `0x6b2a01` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000836, 4), (const, 0xbd4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 5460 | `0x6b2a0c` | **CBRANCH** | `` | `(ram, 0x6b2a26, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5461 | `0x6b2a0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001f90, 4)` | Load value from memory address |
| 5462 | `0x6b2a0e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 5463 | `0x6b2a0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5464 | `0x6b2a0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5465 | `0x6b2a0e` | **CAST** | `(unique, 0x10001f90, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5466 | `0x6b2a15` | **CBRANCH** | `` | `(ram, 0x6b2a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5467 | `0x6b2a17` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 5468 | `0x6b2a1d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point less-than |
| | | | | | |
| 5469 | `0x6b2a24` | **CBRANCH** | `` | `(ram, 0x6b2a2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5470 | `0x6b2a28` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 5471 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4...` | SSA phi-node: merge values from multiple contro... |
| 5472 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4...` | SSA phi-node: merge values from multiple contro... |
| 5473 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5474 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5475 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 5476 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1...` | SSA phi-node: merge values from multiple contro... |
| 5477 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1...` | SSA phi-node: merge values from multiple contro... |
| 5478 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5479 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5480 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 5481 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5482 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5483 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5484 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5485 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4...` | SSA phi-node: merge values from multiple contro... |
| 5486 | `0x6b2a28` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 5487 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5488 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5489 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5490 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5491 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5492 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5493 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5494 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5495 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5496 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5497 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5498 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5499 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5500 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5501 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5502 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5503 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5504 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5505 | `0x6b2a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5506 | `0x6b2a2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5507 | `0x6b2a2e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10001f94, 4)` | P-code operation |
| 5508 | `0x6b2a2e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 5509 | `0x6b2a2e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 5510 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 5511 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 5512 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5513 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5514 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 5515 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 5516 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5517 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5518 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5519 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 5520 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5521 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5522 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5523 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5524 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5525 | `0x6b2a2e` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 5526 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5527 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5528 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5529 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5530 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5531 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5532 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5533 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5534 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5535 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5536 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5537 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5538 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5539 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5540 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5541 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5542 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5543 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5544 | `0x6b2a2e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5545 | `0x6b2a2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5546 | `0x6b2a2e` | **CAST** | `(unique, 0x10001f94, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5547 | `0x6b2a34` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 5548 | `0x6b2a34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10001f...` | Store value to memory address |
| 5549 | `0x6b2a34` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x6b2a34` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x6b2a34` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x6b2a34` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x6b2a34` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5554 | `0x6b2a34` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5555 | `0x6b2a34` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5556 | `0x6b2a34` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5557 | `0x6b2a34` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5558 | `0x6b2a34` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5559 | `0x6b2a34` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5560 | `0x6b2a34` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5561 | `0x6b2a34` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5562 | `0x6b2a34` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5563 | `0x6b2a34` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5564 | `0x6b2a34` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x304b, 4)` | Indirect effect: value implicitly modified thro... |
| 5565 | `0x6b2a34` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5566 | `0x6b2a34` | **CAST** | `(unique, 0x10001f98, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5567 | `0x6b2a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5568 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 5569 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 5570 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5571 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5572 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 5573 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 5574 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5575 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5576 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5577 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 5578 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5579 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5580 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5581 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5582 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5583 | `0x6b2a3a` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 5584 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5585 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5586 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5587 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5588 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5589 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5591 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5592 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5593 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5594 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5595 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5596 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5597 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5598 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5599 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5600 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5601 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5602 | `0x6b2a3a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5603 | `0x6b2a3a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5604 | `0x6b2a3a` | **COPY** | `(unique, 0x10001ad2, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5605 | `0x6b2a4a` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x10001f9c, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 5606 | `0x6b2a4a` | **CAST** | `(unique, 0x10001f9c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5607 | `0x6b2a4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001152, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5608 | `0x6b2a4d` | **INT_AND** | `(unique, 0x10001152, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| 5609 | `0x6b2a4d` | **INT_AND** | `(unique, 0x100013cd, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5610 | `0x6b2a50` | **CBRANCH** | `` | `(ram, 0x6b2a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5611 | `0x6b2a52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000892, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5612 | `0x6b2a52` | **INT_AND** | `(unique, 0x10000892, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 5613 | `0x6b2a54` | **CBRANCH** | `` | `(ram, 0x6b2a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5614 | `0x6b2a56` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xc479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5615 | `0x6b2a5e` | **BRANCH** | `` | `(ram, 0x6b2a6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 5616 | `0x6b2a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5617 | `0x6b2a60` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5618 | `0x6b2a6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5619 | `0x6b2a77` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5620 | `0x6b2a7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5621 | `0x6b2a8b` | **CALL** | `` | `(ram, 0x6a4ec0, 8), (const, 0x0, 4), (const, 0x2, 4), (st...` | Direct function call |
| 5622 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x6b2a8b` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x6b2a8b` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5651 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5652 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5653 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5654 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5655 | `0x6b2a8b` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x30c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5656 | `0x6b2a90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5657 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 5658 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 5659 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5660 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5661 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 5662 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 5663 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5664 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5665 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5666 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 5667 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5668 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5669 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5670 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5671 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5672 | `0x6b2a90` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 5673 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5674 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5675 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5676 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5677 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5678 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5679 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5680 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5681 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5682 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5683 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5684 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5685 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5686 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5687 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5688 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5689 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5690 | `0x6b2a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5691 | `0x6b2a90` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5692 | `0x6b2a96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008be, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5693 | `0x6b2a96` | **INT_AND** | `(unique, 0x100008be, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 5694 | `0x6b2a98` | **CBRANCH** | `` | `(ram, 0x6b2aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5695 | `0x6b2a9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5696 | `0x6b2a9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5697 | `0x6b2aa0` | **FLOAT_NEG** | `(unique, 0x100008c6, 4)` | `(unique, 0x10001fa4, 4)` | Floating-point negation (unary minus) |
| 5698 | `0x6b2aa0` | **CAST** | `(unique, 0x10001fa4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5699 | `0x6b2aa6` | **BRANCH** | `` | `(ram, 0x6b2ac0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5700 | `0x6b2aa8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008ca, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5701 | `0x6b2aa8` | **INT_AND** | `(unique, 0x100008ca, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 5702 | `0x6b2aaa` | **CBRANCH** | `` | `(ram, 0x6b2ab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5703 | `0x6b2aac` | **LOAD** | `(unique, 0x10001fa0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5704 | `0x6b2aac` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x126, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5705 | `0x6b2aac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001fa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5706 | `0x6b2ab6` | **BRANCH** | `` | `(ram, 0x6b2ac0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5707 | `0x6b2ab8` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xc479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5708 | `0x6b2ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100008c6, 4), (unique, 0x17200, 4), (stack, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5709 | `0x6b2acd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5710 | `0x6b2ad5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5711 | `0x6b2ae1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a4ec0, 8), (const, 0x1, 4), (const, 0x3, 4), (st...` | Direct function call |
| 5712 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x6b2ae1` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5722 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5723 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5724 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x6b2ae1` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x6b2ae1` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5746 | `0x6b2ae6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100013cd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5747 | `0x6b2ae8` | **CBRANCH** | `` | `(ram, 0x6b2b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5748 | `0x6b2aea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001fa8, 4)` | Load value from memory address |
| 5749 | `0x6b2aea` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 5750 | `0x6b2aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5751 | `0x6b2aea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5752 | `0x6b2aea` | **CAST** | `(unique, 0x10001fa8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5753 | `0x6b2af1` | **CBRANCH** | `` | `(ram, 0x6b2afd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5754 | `0x6b2af3` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0xc479c000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5755 | `0x6b2afb` | **BRANCH** | `` | `(ram, 0x6b2b07, 1)` | Unconditional jump to target address |
| | | | | | |
| 5756 | `0x6b2afd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5757 | `0x6b2afd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x125, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5758 | `0x6b2b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5759 | `0x6b2b14` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5760 | `0x6b2b1c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5761 | `0x6b2b28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a4ec0, 8), (const, 0x0, 4), (const, 0x2, 4), (st...` | Direct function call |
| 5762 | `0x6b2b28` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x6b2b28` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x6b2b28` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x6b2b28` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x6b2b28` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x6b2b28` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x6b2b28` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x6b2b28` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x6b2b28` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x6b2b28` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x6b2b28` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x6b2b28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x6b2b28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x6b2b28` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x6b2b28` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x6b2b28` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x6b2b28` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x3157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5795 | `0x6b2b2d` | **INT_ADD** | `(unique, 0x10001fb0, 4)` | `(unique, 0x10001fac, 4), (const, 0x36, 4)` | Integer addition |
| 5796 | `0x6b2b2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5797 | `0x6b2b2d` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10001abe, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5798 | `0x6b2b2d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5799 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 5800 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 5801 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5802 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5803 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 5804 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 5805 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 5806 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5807 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5808 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 5809 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5810 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5811 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5812 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5813 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 5814 | `0x6b2b2d` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 5815 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5816 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5817 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5818 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5819 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5820 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5821 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5822 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5823 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5824 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5825 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5826 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5827 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5828 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5829 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5830 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5831 | `0x6b2b2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5832 | `0x6b2b2d` | **INT_RIGHT** | `(unique, 0x10001abe, 4)` | `(unique, 0x10001fb4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5833 | `0x6b2b2d` | **CAST** | `(unique, 0x10001fac, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5834 | `0x6b2b2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fb0, 4)` | Type cast without changing bit representation |
| 5835 | `0x6b2b2d` | **CAST** | `(unique, 0x10001fb4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5836 | `0x6b2b30` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5837 | `0x6b2b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5838 | `0x6b2b35` | **CBRANCH** | `` | `(ram, 0x6b2b6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5839 | `0x6b2b37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5840 | `0x6b2b37` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 5841 | `0x6b2b37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5842 | `0x6b2b37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5843 | `0x6b2b41` | **CBRANCH** | `` | `(ram, 0x6b2b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5844 | `0x6b2b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96914c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5845 | `0x6b2b4a` | **CBRANCH** | `` | `(ram, 0x6b2b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5846 | `0x6b2b4c` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x10, 1)` | Bitwise AND |
| 5847 | `0x6b2b4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5848 | `0x6b2b51` | **CBRANCH** | `` | `(ram, 0x6b2b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5849 | `0x6b2b53` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 5850 | `0x6b2b58` | **CALL** | `` | `(ram, 0x6e0950, 8), (register, 0x0, 4)` | Direct function call |
| 5851 | `0x6b2b58` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x6b2b58` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x6b2b58` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x6b2b58` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x6b2b58` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x6b2b58` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x6b2b58` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x6b2b58` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x6b2b58` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x6b2b58` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x6b2b58` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x6b2b58` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x6b2b58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x6b2b58` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x6b2b58` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x6b2b58` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x6b2b58` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x31b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5884 | `0x6b2b5d` | **BRANCH** | `` | `(ram, 0x6b2b93, 1)` | Unconditional jump to target address |
| | | | | | |
| 5885 | `0x6b2b5f` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10001158, 4), (const, 0x8, 4)` | Left bit shift |
| 5886 | `0x6b2b5f` | **INT_ZEXT** | `(unique, 0x10001158, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5887 | `0x6b2b64` | **CALL** | `` | `(ram, 0x6e0950, 8), (register, 0x0, 4)` | Direct function call |
| 5888 | `0x6b2b64` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x6b2b64` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x6b2b64` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x6b2b64` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x6b2b64` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x6b2b64` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x6b2b64` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x6b2b64` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x6b2b64` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x6b2b64` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x6b2b64` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x6b2b64` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x6b2b64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x6b2b64` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x6b2b64` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x6b2b64` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x6b2b64` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x31df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5921 | `0x6b2b69` | **BRANCH** | `` | `(ram, 0x6b2b93, 1)` | Unconditional jump to target address |
| | | | | | |
| 5922 | `0x6b2b6b` | **LOAD** | `(unique, 0x10001ac2, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5923 | `0x6b2b6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x117, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5924 | `0x6b2b6b` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10001ac2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5925 | `0x6b2b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5926 | `0x6b2b75` | **CBRANCH** | `` | `(ram, 0x6b2b82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5927 | `0x6b2b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5928 | `0x6b2b7c` | **CBRANCH** | `` | `(ram, 0x6b2b82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5929 | `0x6b2b7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5930 | `0x6b2b80` | **CBRANCH** | `` | `(ram, 0x6b2b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5931 | `0x6b2b82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5932 | `0x6b2b82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5933 | `0x6b2b88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5934 | `0x6b2b8a` | **CBRANCH** | `` | `(ram, 0x6b2b93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5935 | `0x6b2b8c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 5936 | `0x6b2b8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |

---

[Next part →](pcode_8.md)