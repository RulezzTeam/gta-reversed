_Part 7 of 14_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5188 | `0x52a00d` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 5189 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x52a00d` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 5191 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x52a00d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 5193 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x52a00d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 5195 | `0x52a00d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x52a00d` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 5197 | `0x52a00d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x52a00d` | **COPY** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1)` | Direct copy/assignment of a value |
| 5199 | `0x52a00d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x52a00d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x52a00d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x52a00d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x52a00d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5204 | `0x52a0f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5205 | `0x52a105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5206 | `0x52a105` | **PTRSUB** | `(unique, 0x10000f24, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 5207 | `0x52a105` | **INT_MULT** | `(unique, 0x10000f88, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 5208 | `0x52a105` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f24, 4), (unique, 0x10000f88, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5209 | `0x52a10b` | **INT_ADD** | `(unique, 0x1000141c, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 5210 | `0x52a10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5211 | `0x52a10b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000141c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5212 | `0x52a111` | **COPY** | `(unique, 0x10000e4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5213 | `0x52a113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5214 | `0x52a116` | **COPY** | `(unique, 0x10000edc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5215 | `0x52a11a` | **CBRANCH** | `` | `(ram, 0x52a125, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5216 | `0x52a11c` | **COPY** | `(ram, 0xb7013c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5217 | `0x52a123` | **BRANCH** | `` | `(ram, 0x52a13b, 1)` | Unconditional jump to target address |
| | | | | | |
| 5218 | `0x52a12b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7013c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5219 | `0x52a12d` | **CBRANCH** | `` | `(ram, 0x52a13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5220 | `0x52a12f` | **COPY** | `(unique, 0x10000edb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5221 | `0x52a134` | **COPY** | `(ram, 0xb7013c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5222 | `0x52a13b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70138, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 5223 | `0x52a13b` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5224 | `0x52a13b` | **MULTIEQUAL** | `(unique, 0x10000eda, 1)` | `(unique, 0x10000edc, 1), (unique, 0x10000edc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5225 | `0x52a142` | **CBRANCH** | `` | `(ram, 0x52a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5226 | `0x52a144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5227 | `0x52a147` | **CBRANCH** | `` | `(ram, 0x52a168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5228 | `0x52a149` | **INT_ADD** | `(unique, 0x10001420, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 5229 | `0x52a149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5230 | `0x52a149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5231 | `0x52a14f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5232 | `0x52a151` | **CBRANCH** | `` | `(ram, 0x52a164, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5233 | `0x52a153` | **INT_ADD** | `(unique, 0x10001424, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 5234 | `0x52a153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5235 | `0x52a153` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5236 | `0x52a159` | **INT_ADD** | `(unique, 0x10001428, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 5237 | `0x52a159` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5238 | `0x52a159` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5239 | `0x52a15c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5240 | `0x52a15f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5241 | `0x52a162` | **CBRANCH** | `` | `(ram, 0x52a16a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5242 | `0x52a164` | **COPY** | `(unique, 0x10000e4b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5243 | `0x52a166` | **BRANCH** | `` | `(ram, 0x52a16a, 1)` | Unconditional jump to target address |
| | | | | | |
| 5244 | `0x52a168` | **COPY** | `(unique, 0x10000e4a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5245 | `0x52a16a` | **MULTIEQUAL** | `(unique, 0x10000e48, 1)` | `(unique, 0x10000e4c, 1), (unique, 0x10000e4b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5246 | `0x52a172` | **CBRANCH** | `` | `(ram, 0x52a195, 1), (unique, 0x10000e48, 1)` | Conditional branch based on boolean condition |
| 5247 | `0x52a172` | **COPY** | `(unique, 0x100010c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5248 | `0x52a174` | **INT_ADD** | `(unique, 0x1000142c, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5249 | `0x52a174` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5250 | `0x52a174` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5251 | `0x52a174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000142c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5252 | `0x52a178` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5253 | `0x52a17e` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5254 | `0x52a182` | **COPY** | `(ram, 0xb70134, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5255 | `0x52a18c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Integer addition |
| 5256 | `0x52a18c` | **INT_ADD** | `(unique, 0x10001430, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5257 | `0x52a18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 5258 | `0x52a18c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x52a18c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x52a18c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x52a18c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x52a18c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5263 | `0x52a18c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5264 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5265 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5266 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5267 | `0x52a18c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5268 | `0x52a18c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5269 | `0x52a18c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(unique, 0x100010c4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5270 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5271 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5272 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5273 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5274 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x52a18c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x52a18c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x52a18c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5278 | `0x52a193` | **BRANCH** | `` | `(ram, 0x52a1a1, 1)` | Unconditional jump to target address |
| 5279 | `0x52a193` | **COPY** | `(unique, 0x10001077, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| 5280 | `0x52a193` | **COPY** | `(unique, 0x10001093, 4)` | `(ram, 0xb70138, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5281 | `0x52a195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5282 | `0x52a198` | **CBRANCH** | `` | `(ram, 0x52a1a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5283 | `0x52a198` | **COPY** | `(unique, 0x10001075, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5284 | `0x52a19a` | **SUBPIECE** | `(ram, 0xb70134, 2)` | `(ram, 0xb70134, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5285 | `0x52a19a` | **COPY** | `(unique, 0x10001079, 2)` | `(ram, 0xb70134, 2)` | Direct copy/assignment of a value |
| 5286 | `0x52a19a` | **COPY** | `(unique, 0x100010a5, 2)` | `(ram, 0xb70134, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5287 | `0x52a1a8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| 5288 | `0x52a1a8` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x10001075, 2), (unique, 0x10001077, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5289 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5290 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5291 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 5292 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5293 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 5294 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 5295 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 5296 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5297 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 5298 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5299 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 5300 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(unique, 0x100010c4, 4), (unique, 0x10001093, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5301 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5302 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (register, 0x1c, 2), (unique, 0x10001...` | SSA phi-node: merge values from multiple contro... |
| 5303 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 5304 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 5305 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5306 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5307 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5308 | `0x52a1a8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5309 | `0x52a1b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5310 | `0x52a1b5` | **PTRSUB** | `(unique, 0x10000f28, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 5311 | `0x52a1b5` | **INT_MULT** | `(unique, 0x10000f90, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 5312 | `0x52a1b5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000f28, 4), (unique, 0x10000f90, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5313 | `0x52a1bb` | **INT_ADD** | `(unique, 0x10001434, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 5314 | `0x52a1bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5315 | `0x52a1bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 5316 | `0x52a1bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5317 | `0x52a1c2` | **CBRANCH** | `` | `(ram, 0x52a2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5318 | `0x52a1c2` | **COPY** | `(unique, 0x1000109d, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5319 | `0x52a1c8` | **INT_ADD** | `(unique, 0x10001438, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5320 | `0x52a1c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5321 | `0x52a1c8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5322 | `0x52a1c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5323 | `0x52a1cc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5324 | `0x52a1d2` | **INT_ADD** | `(unique, 0x1000143c, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 5325 | `0x52a1d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 5326 | `0x52a1d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5330 | `0x52a1d2` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5331 | `0x52a1d2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5333 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x52a1d2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x52a1d2` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x52a1d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000143c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5347 | `0x52a1d6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 5348 | `0x52a1d6` | **INT_ADD** | `(unique, 0x10001440, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5349 | `0x52a1d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5350 | `0x52a1d6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5351 | `0x52a1de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5352 | `0x52a1e2` | **CBRANCH** | `` | `(ram, 0x52a2bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5353 | `0x52a1e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 5354 | `0x52a1ec` | **CBRANCH** | `` | `(ram, 0x52a1f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5355 | `0x52a1f1` | **BRANCH** | `` | `(ram, 0x52a2c0, 1)` | Unconditional jump to target address |
| 5356 | `0x52a1f1` | **COPY** | `(unique, 0x10000edd, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 5357 | `0x52a1f1` | **COPY** | `(unique, 0x1000109f, 2)` | `(unique, 0x10000edd, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5358 | `0x52a1f6` | **INT_ADD** | `(unique, 0x10001444, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 5359 | `0x52a1f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5360 | `0x52a1f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5361 | `0x52a1fc` | **INT_ADD** | `(unique, 0x10001448, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 5362 | `0x52a1fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5363 | `0x52a1fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5364 | `0x52a1ff` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5365 | `0x52a202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5366 | `0x52a205` | **CBRANCH** | `` | `(ram, 0x52a2aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5367 | `0x52a20b` | **INT_ADD** | `(unique, 0x1000144c, 4)` | `(unique, 0x17200, 4), (const, 0x47c, 4)` | Integer addition |
| 5368 | `0x52a20b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5369 | `0x52a20b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000144c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5370 | `0x52a211` | **INT_ADD** | `(unique, 0x10001450, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| 5371 | `0x52a211` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5372 | `0x52a21c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5373 | `0x52a220` | **BRANCH** | `` | `(ram, 0x52a226, 1)` | Unconditional jump to target address |
| | | | | | |
| 5374 | `0x52a226` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4, 4)` | Integer multiplication |
| 5375 | `0x52a226` | **INT_ADD** | `(unique, 0x10001458, 4)` | `(unique, 0x10001454, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5376 | `0x52a226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5377 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5378 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5379 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 5380 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5381 | `0x52a226` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 5382 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 5383 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 5384 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5385 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 5386 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5387 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 5388 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 5389 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5390 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 5391 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 5392 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 5393 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5394 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5395 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5396 | `0x52a226` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 5397 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5398 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5399 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5400 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5401 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5402 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5403 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5404 | `0x52a226` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5405 | `0x52a226` | **CAST** | `(unique, 0x10001454, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| 5406 | `0x52a226` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5407 | `0x52a229` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5408 | `0x52a22b` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5409 | `0x52a23b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x44c, 4)` | Direct function call |
| 5410 | `0x52a23b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x52a23b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x52a23b` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x52a23b` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x52a23b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x52a23b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x52a23b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x52a23b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x52a23b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x52a23b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x52a23b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5438 | `0x52a240` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5439 | `0x52a242` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5440 | `0x52a244` | **INT_ADD** | `(unique, 0x1000145c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 5441 | `0x52a244` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5442 | `0x52a244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000145c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5443 | `0x52a249` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5444 | `0x52a249` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x52a249` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x52a249` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x52a249` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x52a249` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x52a249` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x52a249` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x52a249` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x52a249` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x52a249` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x52a249` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x52a249` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x52a249` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x52a249` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x52a249` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5472 | `0x52a251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5473 | `0x52a253` | **CBRANCH** | `` | `(ram, 0x52a298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5474 | `0x52a255` | **INT_ADD** | `(unique, 0x10001460, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5475 | `0x52a255` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5476 | `0x52a255` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001460, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5477 | `0x52a258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5478 | `0x52a25a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5479 | `0x52a25d` | **CBRANCH** | `` | `(ram, 0x52a262, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5480 | `0x52a25f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5481 | `0x52a262` | **INT_ADD** | `(unique, 0x10001464, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5482 | `0x52a262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5483 | `0x52a262` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5484 | `0x52a262` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5485 | `0x52a265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5486 | `0x52a267` | **CBRANCH** | `` | `(ram, 0x52a26e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5487 | `0x52a269` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5488 | `0x52a26c` | **BRANCH** | `` | `(ram, 0x52a271, 1)` | Unconditional jump to target address |
| | | | | | |
| 5489 | `0x52a26e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5490 | `0x52a271` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5491 | `0x52a273` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5492 | `0x52a278` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 5493 | `0x52a278` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5494 | `0x52a278` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5495 | `0x52a278` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5496 | `0x52a278` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x52a278` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x52a278` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x52a278` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x52a278` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5503 | `0x52a278` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5504 | `0x52a278` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5505 | `0x52a278` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x52a278` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x52a278` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x52a278` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5515 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5516 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5517 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5518 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5519 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 5520 | `0x52a278` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5521 | `0x52a282` | **CALL** | `(unique, 0x10001468, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 5522 | `0x52a282` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5523 | `0x52a282` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5524 | `0x52a282` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5525 | `0x52a282` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5526 | `0x52a282` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x52a282` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x52a282` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x52a282` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x52a282` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x52a282` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x52a282` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x52a282` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x52a282` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x52a282` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x52a282` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1acf, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x52a282` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001468, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5551 | `0x52a287` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 5552 | `0x52a287` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 5553 | `0x52a292` | **CBRANCH** | `` | `(ram, 0x52a4e3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5554 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5555 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5556 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 5557 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 5558 | `0x52a298` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 5559 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 5560 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 5561 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5562 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 5563 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5564 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 5565 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 5566 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5567 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 5568 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 5569 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 5570 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5571 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5572 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 5573 | `0x52a298` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 5574 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5575 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5576 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5577 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5578 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5579 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5580 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5581 | `0x52a298` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5582 | `0x52a29c` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5583 | `0x52a2a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 5584 | `0x52a2a4` | **CBRANCH** | `` | `(ram, 0x52a222, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5585 | `0x52a2aa` | **INT_ADD** | `(unique, 0x1000147a, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5586 | `0x52a2aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5587 | `0x52a2aa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5588 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5589 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 5591 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5592 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 5593 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 5594 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 5595 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5596 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 5597 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5598 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 5599 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 5600 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5601 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 5602 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 5603 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5604 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5605 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5606 | `0x52a2aa` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 5607 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5608 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5609 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5610 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5611 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5612 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5613 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5614 | `0x52a2aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5615 | `0x52a2aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000147a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5616 | `0x52a2ae` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5617 | `0x52a2b4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x17e, 4)` | Integer addition |
| 5618 | `0x52a2b4` | **INT_ADD** | `(unique, 0x1000147e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5619 | `0x52a2b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 5620 | `0x52a2b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x52a2b4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x52a2b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x52a2b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x52a2b4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b21, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x52a2b4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000147e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5640 | `0x52a2bc` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 5641 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5642 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5643 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 5644 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5645 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 5646 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 5647 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 5648 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5649 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 5650 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5651 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 5652 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 5653 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5654 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 5655 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 5656 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5657 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5658 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5659 | `0x52a2bc` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 5660 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5661 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5662 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5663 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5664 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5665 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5666 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5667 | `0x52a2bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5668 | `0x52a2bc` | **COPY** | `(unique, 0x100010a1, 2)` | `(register, 0x1c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5669 | `0x52a2c7` | **INT_ADD** | `(unique, 0x10001482, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 5670 | `0x52a2c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5671 | `0x52a2c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5672 | `0x52a2c7` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (unique, 0x10000edd, 2), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 5673 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5674 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5675 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 5676 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 5677 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 5678 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 5679 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 5680 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5681 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 5682 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5683 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 5684 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 5685 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5686 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(unique, 0x1000109d, 2), (unique, 0x1000109f, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5687 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 5688 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 5689 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5690 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5691 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 5692 | `0x52a2c7` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 5693 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5694 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5695 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5696 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5697 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5698 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5699 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5700 | `0x52a2c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5701 | `0x52a2c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5702 | `0x52a2cb` | **CBRANCH** | `` | `(ram, 0x52a4aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5703 | `0x52a2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5704 | `0x52a2d5` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5705 | `0x52a2d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5706 | `0x52a2db` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5707 | `0x52a2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5708 | `0x52a2e1` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5709 | `0x52a2e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5710 | `0x52a2e7` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5711 | `0x52a2e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5712 | `0x52a2ed` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5713 | `0x52a2ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5714 | `0x52a2f3` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5715 | `0x52a2f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5716 | `0x52a2f9` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5717 | `0x52a2fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x1c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5718 | `0x52a2ff` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5719 | `0x52a301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x23, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5720 | `0x52a305` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5721 | `0x52a307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x12, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5722 | `0x52a30b` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5723 | `0x52a30d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5724 | `0x52a311` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5725 | `0x52a318` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5726 | `0x52a31a` | **CBRANCH** | `` | `(ram, 0x52a323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5727 | `0x52a31e` | **CALL** | `` | `(ram, 0x50bd40, 8)` | Direct function call |
| 5728 | `0x52a31e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x52a31e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x52a31e` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x52a31e` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x52a31e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x52a31e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x52a31e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x52a31e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x52a31e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x52a31e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x52a31e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5756 | `0x52a323` | **INT_ADD** | `(unique, 0x10001486, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5757 | `0x52a323` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5758 | `0x52a323` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5759 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5760 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5761 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 5762 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 5763 | `0x52a323` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 5764 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 5765 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 5766 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5767 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 5768 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5769 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 5770 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 5771 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 5772 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 5773 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 5774 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5775 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5776 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 5777 | `0x52a323` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 5778 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5779 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5780 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5781 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5782 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5783 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5784 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5785 | `0x52a323` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5786 | `0x52a323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5787 | `0x52a327` | **INT_ADD** | `(unique, 0x1000148a, 4)` | `(register, 0x4, 4), (const, 0xc38, 4)` | Integer addition |
| 5788 | `0x52a327` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5789 | `0x52a327` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000148a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5790 | `0x52a32e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5791 | `0x52a334` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 5792 | `0x52a334` | **INT_ADD** | `(unique, 0x1000148e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5793 | `0x52a334` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 5794 | `0x52a334` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x52a334` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x52a334` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x52a334` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x52a334` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x52a334` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x52a334` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x52a334` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x52a334` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x52a334` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5806 | `0x52a334` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x52a334` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x52a334` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x52a334` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000148e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5814 | `0x52a342` | **INT_ADD** | `(unique, 0x10001492, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5815 | `0x52a342` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5816 | `0x52a342` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5817 | `0x52a342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5818 | `0x52a346` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5819 | `0x52a34c` | **INT_ADD** | `(unique, 0x10001496, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Integer addition |
| 5820 | `0x52a34c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 5821 | `0x52a34c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x52a34c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x52a34c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x52a34c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x52a34c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x52a34c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x52a34c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5834 | `0x52a34c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x52a34c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x52a34c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x52a34c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5842 | `0x52a350` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Integer addition |
| 5843 | `0x52a350` | **INT_ADD** | `(unique, 0x1000149a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5844 | `0x52a350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 5845 | `0x52a350` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x52a350` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x52a350` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x52a350` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x52a350` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x52a350` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x52a350` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x52a350` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x52a350` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x52a350` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x52a350` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x52a350` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x52a350` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x52a350` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x52a350` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000149a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5866 | `0x52a358` | **INT_ADD** | `(unique, 0x1000149e, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5867 | `0x52a358` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5868 | `0x52a358` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5869 | `0x52a358` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000149e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5870 | `0x52a35c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5871 | `0x52a362` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 5872 | `0x52a362` | **INT_ADD** | `(unique, 0x100014a2, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5873 | `0x52a362` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100014a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5874 | `0x52a369` | **INT_ADD** | `(unique, 0x100014a6, 4)` | `(register, 0x4, 4), (const, 0x860, 4)` | Integer addition |
| 5875 | `0x52a369` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5876 | `0x52a36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 5877 | `0x52a371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5878 | `0x52a371` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x52a371` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x52a371` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x52a371` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x52a371` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x52a371` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x52a371` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x52a371` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x52a371` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x52a371` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x52a371` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x52a371` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x52a371` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x52a371` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5898 | `0x52a373` | **INT_ADD** | `(unique, 0x100014aa, 4)` | `(register, 0x4, 4), (const, 0x864, 4)` | Integer addition |
| 5899 | `0x52a373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5900 | `0x52a373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5901 | `0x52a376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5902 | `0x52a376` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x52a376` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x52a376` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x52a376` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x52a376` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x52a376` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x52a376` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x52a376` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x52a376` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x52a376` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x52a376` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x52a376` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x52a376` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x52a376` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x52a376` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5923 | `0x52a379` | **INT_ADD** | `(unique, 0x100014ae, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 5924 | `0x52a379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5925 | `0x52a379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5926 | `0x52a37c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5927 | `0x52a37c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x52a37c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x52a37c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x52a37c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x52a37c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x52a37c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5935 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5936 | `0x52a37c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5937 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5938 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5939 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5940 | `0x52a37c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5941 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5942 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5943 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5944 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5945 | `0x52a37c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5946 | `0x52a37c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 5947 | `0x52a37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5948 | `0x52a37f` | **INT_ADD** | `(unique, 0x100014b2, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5949 | `0x52a37f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5950 | `0x52a37f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5951 | `0x52a37f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5952 | `0x52a383` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5953 | `0x52a389` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 5954 | `0x52a389` | **INT_ADD** | `(unique, 0x100014b6, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 5955 | `0x52a389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5956 | `0x52a389` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100014b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5957 | `0x52a390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5958 | `0x52a392` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 5959 | `0x52a392` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 5960 | `0x52a399` | **CBRANCH** | `` | `(ram, 0x52a3a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5961 | `0x52a39c` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 5962 | `0x52a39c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5963 | `0x52a39c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x52a39c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x52a39c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x52a39c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x52a39c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5969 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5971 | `0x52a39c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5973 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5974 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5975 | `0x52a39c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5979 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x52a39c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5981 | `0x52a39c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x52a39c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5990 | `0x52a3a1` | **INT_ADD** | `(unique, 0x100014ba, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 5991 | `0x52a3a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5992 | `0x52a3a1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5993 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5994 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5995 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 5996 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5997 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 5998 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 5999 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 6000 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 6001 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 6002 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6003 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 6004 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 6005 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6006 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 6007 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 6008 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 6009 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6010 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6011 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 6012 | `0x52a3a1` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 6013 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6014 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6015 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6016 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6017 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 6018 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 6019 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 6020 | `0x52a3a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6021 | `0x52a3a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6022 | `0x52a3a5` | **INT_ADD** | `(unique, 0x100014be, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 6023 | `0x52a3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6024 | `0x52a3a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6025 | `0x52a3ab` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 6026 | `0x52a3b1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 6027 | `0x52a3b1` | **INT_ADD** | `(unique, 0x100014c2, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 6028 | `0x52a3b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6029 | `0x52a3b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x52a3b1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x52a3b1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x52a3b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)