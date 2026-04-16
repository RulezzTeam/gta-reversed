_Part 14 of 15_ | [Previous part](pcode_13.md) | [Next part](pcode_15.md)

---

| 11223 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11224 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 11225 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 11226 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 11227 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11228 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 11229 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 11230 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 11231 | `0x52b294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000153b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11232 | `0x52b298` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11233 | `0x52b29e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 11234 | `0x52b29e` | **INT_ADD** | `(unique, 0x1000153f, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11235 | `0x52b29e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11236 | `0x52b29e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000153f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11237 | `0x52b2a6` | **INT_ADD** | `(unique, 0x10001543, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 11238 | `0x52b2a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11239 | `0x52b2a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 11240 | `0x52b2a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11241 | `0x52b2ad` | **CBRANCH** | `` | `(ram, 0x52b2cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11242 | `0x52b2ad` | **COPY** | `(unique, 0x10001105, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11243 | `0x52b2b1` | **INT_ADD** | `(unique, 0x10001547, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 11244 | `0x52b2b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 11245 | `0x52b2b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11246 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11247 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11248 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11249 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11250 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11251 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11252 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11253 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11254 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11255 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11256 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11257 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11258 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11259 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11260 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11261 | `0x52b2b1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d01, 4)` | Indirect effect: value implicitly modified thro... |
| 11262 | `0x52b2b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11263 | `0x52b2b5` | **INT_ADD** | `(unique, 0x1000154b, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 11264 | `0x52b2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 2)` | Store value to memory address |
| 11265 | `0x52b2b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11266 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11267 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11268 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11269 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11270 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11271 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11272 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11273 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11274 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11275 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11276 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11277 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11278 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11279 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11280 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11281 | `0x52b2b5` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d04, 4)` | Indirect effect: value implicitly modified thro... |
| 11282 | `0x52b2b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000154b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11283 | `0x52b2be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8)` | Direct function call |
| 11284 | `0x52b2be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11285 | `0x52b2be` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11286 | `0x52b2be` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11287 | `0x52b2be` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11288 | `0x52b2be` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11289 | `0x52b2be` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11290 | `0x52b2be` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11291 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11292 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11293 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11294 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11295 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11296 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11297 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11298 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11299 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11300 | `0x52b2be` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11301 | `0x52b2be` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11302 | `0x52b2be` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11303 | `0x52b2be` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11304 | `0x52b2be` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11305 | `0x52b2be` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11306 | `0x52b2be` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11307 | `0x52b2be` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11308 | `0x52b2be` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11309 | `0x52b2be` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11310 | `0x52b2be` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11311 | `0x52b2be` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11312 | `0x52b2be` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11313 | `0x52b2be` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11314 | `0x52b2be` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11315 | `0x52b2be` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11316 | `0x52b2be` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11317 | `0x52b2be` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11318 | `0x52b2be` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11319 | `0x52b2be` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11320 | `0x52b2be` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11321 | `0x52b2be` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11322 | `0x52b2be` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11323 | `0x52b2be` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11324 | `0x52b2be` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11325 | `0x52b2be` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11326 | `0x52b2be` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11327 | `0x52b2be` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11328 | `0x52b2be` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11329 | `0x52b2be` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11330 | `0x52b2be` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11331 | `0x52b2be` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| 11332 | `0x52b2be` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11333 | `0x52b2c6` | **INT_ADD** | `(unique, 0x1000154f, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 11334 | `0x52b2c6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11335 | `0x52b2c6` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 11336 | `0x52b2c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 11337 | `0x52b2c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11338 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11339 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11340 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11341 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11342 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11343 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11344 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11345 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11346 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11347 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11348 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11349 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11350 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11351 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11352 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11353 | `0x52b2c6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified thro... |
| 11354 | `0x52b2c6` | **COPY** | `(unique, 0x10001107, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| 11355 | `0x52b2c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000154f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11356 | `0x52b2d4` | **INT_ADD** | `(unique, 0x1000155b, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 11357 | `0x52b2d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11358 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 11359 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 11360 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 11361 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 11362 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 11363 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 11364 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 11365 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 11366 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 11367 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 11368 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 11369 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 11370 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 11371 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 11372 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 11373 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 11374 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 11375 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11376 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11377 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11378 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11379 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11380 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11381 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11382 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11383 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11384 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11385 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11386 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11387 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11388 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11389 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11390 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11391 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11392 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11393 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11394 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11395 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11396 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11397 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11398 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11399 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11400 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11401 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11402 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11403 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11404 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11405 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11406 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11407 | `0x52b2d4` | **MULTIEQUAL** | `(unique, 0x10000e21, 1)` | `(unique, 0x10000e26, 1), (unique, 0x10000e26, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11408 | `0x52b2d4` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100010fd, 2), (unique, 0x100010ff, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11409 | `0x52b2d4` | **MULTIEQUAL** | `(unique, 0x10000e4e, 1)` | `(unique, 0x10000e52, 1), (unique, 0x10000e52, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11410 | `0x52b2d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000155b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11411 | `0x52b2d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11412 | `0x52b2d9` | **CBRANCH** | `` | `(ram, 0x52b30a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11413 | `0x52b2db` | **INT_ADD** | `(unique, 0x1000156f, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 11414 | `0x52b2db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11415 | `0x52b2db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11416 | `0x52b2db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000156f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11417 | `0x52b2df` | **CBRANCH** | `` | `(ram, 0x52b306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11418 | `0x52b2e1` | **INT_ADD** | `(unique, 0x10001573, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 11419 | `0x52b2e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11420 | `0x52b2e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 11421 | `0x52b2e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001573, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11422 | `0x52b2e8` | **CBRANCH** | `` | `(ram, 0x52b306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11423 | `0x52b2ec` | **INT_ADD** | `(unique, 0x10001577, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 11424 | `0x52b2ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11425 | `0x52b2ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11426 | `0x52b2fc` | **CALL** | `` | `(ram, 0x515200, 8)` | Direct function call |
| 11427 | `0x52b2fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11428 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11429 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11430 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11431 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11432 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11433 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11434 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11435 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11436 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11437 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11438 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11439 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11440 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11441 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11442 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11443 | `0x52b2fc` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11444 | `0x52b2fc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11445 | `0x52b2fc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11446 | `0x52b2fc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11447 | `0x52b2fc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11448 | `0x52b2fc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11449 | `0x52b2fc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11450 | `0x52b2fc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11451 | `0x52b2fc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11452 | `0x52b2fc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11453 | `0x52b2fc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11454 | `0x52b2fc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11455 | `0x52b2fc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11456 | `0x52b2fc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11457 | `0x52b2fc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11458 | `0x52b2fc` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11459 | `0x52b2fc` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11460 | `0x52b2fc` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11461 | `0x52b2fc` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11462 | `0x52b2fc` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11463 | `0x52b2fc` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11464 | `0x52b2fc` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11465 | `0x52b2fc` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11466 | `0x52b2fc` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11467 | `0x52b2fc` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11468 | `0x52b2fc` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11469 | `0x52b2fc` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11470 | `0x52b2fc` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11471 | `0x52b2fc` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11472 | `0x52b2fc` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11473 | `0x52b2fc` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11474 | `0x52b2fc` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| 11475 | `0x52b2fc` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11476 | `0x52b301` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 11477 | `0x52b30a` | **INT_ADD** | `(unique, 0x1000155f, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 11478 | `0x52b30a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11479 | `0x52b30a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11480 | `0x52b30a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000155f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11481 | `0x52b30e` | **CBRANCH** | `` | `(ram, 0x52b349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11482 | `0x52b310` | **INT_ADD** | `(unique, 0x10001563, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 11483 | `0x52b310` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11484 | `0x52b310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 11485 | `0x52b310` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11486 | `0x52b317` | **CBRANCH** | `` | `(ram, 0x52b339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11487 | `0x52b31b` | **INT_ADD** | `(unique, 0x10001567, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 11488 | `0x52b31b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11489 | `0x52b31b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11490 | `0x52b32a` | **INT_ADD** | `(unique, 0x1000156b, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 11491 | `0x52b32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 11492 | `0x52b32a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11493 | `0x52b32a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11494 | `0x52b32a` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11495 | `0x52b32a` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11496 | `0x52b32a` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11497 | `0x52b32a` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11498 | `0x52b32a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11499 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11500 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11501 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11502 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11503 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11504 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11505 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11506 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11507 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11508 | `0x52b32a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1abd, 4)` | Indirect effect: value implicitly modified thro... |
| 11509 | `0x52b32a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000156b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11510 | `0x52b32f` | **CALL** | `` | `(ram, 0x515200, 8)` | Direct function call |
| 11511 | `0x52b32f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11512 | `0x52b32f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11513 | `0x52b32f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11514 | `0x52b32f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11515 | `0x52b32f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11516 | `0x52b32f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11517 | `0x52b32f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11518 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11519 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11520 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11521 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11522 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11523 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11524 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11525 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11526 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11527 | `0x52b32f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11528 | `0x52b32f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11529 | `0x52b32f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11530 | `0x52b32f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11531 | `0x52b32f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11532 | `0x52b32f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11533 | `0x52b32f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11534 | `0x52b32f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11535 | `0x52b32f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11536 | `0x52b32f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11537 | `0x52b32f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11538 | `0x52b32f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11539 | `0x52b32f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11540 | `0x52b32f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11541 | `0x52b32f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11542 | `0x52b32f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11543 | `0x52b32f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11544 | `0x52b32f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11545 | `0x52b32f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11546 | `0x52b32f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11547 | `0x52b32f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11548 | `0x52b32f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11549 | `0x52b32f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11550 | `0x52b32f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11551 | `0x52b32f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11552 | `0x52b32f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11553 | `0x52b32f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11554 | `0x52b32f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11555 | `0x52b32f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11556 | `0x52b32f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11557 | `0x52b32f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11558 | `0x52b32f` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| 11559 | `0x52b32f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1ac3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11560 | `0x52b334` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 11561 | `0x52b339` | **INT_ADD** | `(unique, 0x1000157b, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 11562 | `0x52b339` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11563 | `0x52b339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 11564 | `0x52b339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000157b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11565 | `0x52b33d` | **CBRANCH** | `` | `(ram, 0x52b349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11566 | `0x52b33f` | **INT_ADD** | `(unique, 0x1000157f, 4)` | `(register, 0x18, 4), (const, 0xc3c, 4)` | Integer addition |
| 11567 | `0x52b33f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11568 | `0x52b33f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 11569 | `0x52b33f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000157f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11570 | `0x52b347` | **CBRANCH** | `` | `(ram, 0x52b351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11571 | `0x52b349` | **BOOL_NEGATE** | `(unique, 0x10000e22, 1)` | `(unique, 0x10000e21, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 11572 | `0x52b34b` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (unique, 0x10000e22, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11573 | `0x52b351` | **INT_ADD** | `(unique, 0x10001583, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 11574 | `0x52b351` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11575 | `0x52b351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11576 | `0x52b351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11577 | `0x52b355` | **INT_ADD** | `(unique, 0x10001587, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 11578 | `0x52b355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 11579 | `0x52b355` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11580 | `0x52b355` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11581 | `0x52b355` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11582 | `0x52b355` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11583 | `0x52b355` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11584 | `0x52b355` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11585 | `0x52b355` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11586 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11587 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11588 | `0x52b355` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11589 | `0x52b355` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11590 | `0x52b355` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11591 | `0x52b355` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11592 | `0x52b355` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11593 | `0x52b355` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11594 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11595 | `0x52b355` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1af8, 4)` | Indirect effect: value implicitly modified thro... |
| 11596 | `0x52b355` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11597 | `0x52b359` | **INT_ADD** | `(unique, 0x1000158b, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 11598 | `0x52b359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 11599 | `0x52b359` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11600 | `0x52b359` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11601 | `0x52b359` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11602 | `0x52b359` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11603 | `0x52b359` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11604 | `0x52b359` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11605 | `0x52b359` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11606 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11607 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11608 | `0x52b359` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11609 | `0x52b359` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11610 | `0x52b359` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11611 | `0x52b359` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11612 | `0x52b359` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11613 | `0x52b359` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11614 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11615 | `0x52b359` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1afb, 4)` | Indirect effect: value implicitly modified thro... |
| 11616 | `0x52b359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000158b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11617 | `0x52b35d` | **CBRANCH** | `` | `(ram, 0x52b379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11618 | `0x52b35f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11619 | `0x52b363` | **CBRANCH** | `` | `(ram, 0x52b379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11620 | `0x52b365` | **INT_ADD** | `(unique, 0x100015a7, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11621 | `0x52b365` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11622 | `0x52b365` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11623 | `0x52b365` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11624 | `0x52b369` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11625 | `0x52b36f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 11626 | `0x52b36f` | **INT_ADD** | `(unique, 0x100015ab, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11627 | `0x52b36f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x10, 2)` | Store value to memory address |
| 11628 | `0x52b36f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11629 | `0x52b36f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11630 | `0x52b36f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11631 | `0x52b36f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11632 | `0x52b36f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11633 | `0x52b36f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11634 | `0x52b36f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11635 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11636 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11637 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11638 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11639 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11640 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11641 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11642 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11643 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11644 | `0x52b36f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified thro... |
| 11645 | `0x52b36f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11646 | `0x52b377` | **BRANCH** | `` | `(ram, 0x52b3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 11647 | `0x52b37f` | **CBRANCH** | `` | `(ram, 0x52b39c, 1), (unique, 0x10000e4e, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11648 | `0x52b381` | **INT_ADD** | `(unique, 0x1000159b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11649 | `0x52b381` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11650 | `0x52b381` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11651 | `0x52b381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000159b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11652 | `0x52b385` | **INT_ADD** | `(unique, 0x1000159f, 4)` | `(register, 0x18, 4), (const, 0x830, 4)` | Integer addition |
| 11653 | `0x52b385` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11654 | `0x52b385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000159f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11655 | `0x52b38c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11656 | `0x52b392` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 11657 | `0x52b392` | **INT_ADD** | `(unique, 0x100015a3, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11658 | `0x52b392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 11659 | `0x52b392` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11660 | `0x52b392` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11661 | `0x52b392` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11662 | `0x52b392` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11663 | `0x52b392` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11664 | `0x52b392` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11665 | `0x52b392` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11666 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11667 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11668 | `0x52b392` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11669 | `0x52b392` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11670 | `0x52b392` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11671 | `0x52b392` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11672 | `0x52b392` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11673 | `0x52b392` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11674 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11675 | `0x52b392` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1c6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11676 | `0x52b392` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11677 | `0x52b39a` | **BRANCH** | `` | `(ram, 0x52b3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 11678 | `0x52b39c` | **INT_ADD** | `(unique, 0x1000158f, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11679 | `0x52b39c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11680 | `0x52b39c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11681 | `0x52b39c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000158f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11682 | `0x52b3a0` | **INT_ADD** | `(unique, 0x10001593, 4)` | `(register, 0x18, 4), (const, 0xc38, 4)` | Integer addition |
| 11683 | `0x52b3a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11684 | `0x52b3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001593, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11685 | `0x52b3a7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11686 | `0x52b3ad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 11687 | `0x52b3ad` | **INT_ADD** | `(unique, 0x10001597, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11688 | `0x52b3ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 11689 | `0x52b3ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11690 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11691 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11692 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11693 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11694 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11695 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11696 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11697 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11698 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11699 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11700 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11701 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11702 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11703 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11704 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11705 | `0x52b3ad` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1c82, 4)` | Indirect effect: value implicitly modified thro... |
| 11706 | `0x52b3ad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11707 | `0x52b3b5` | **INT_ADD** | `(unique, 0x100015af, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11708 | `0x52b3b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11709 | `0x52b3b5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11710 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11711 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11712 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 11713 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 11714 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11715 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 11716 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 11717 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 11718 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 11719 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11720 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 11721 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 11722 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 11723 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 11724 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 11725 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 11726 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 11727 | `0x52b3b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11728 | `0x52b3b9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11729 | `0x52b3bf` | **INT_ADD** | `(unique, 0x100015b3, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 11730 | `0x52b3bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 11731 | `0x52b3bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11732 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11733 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11734 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11735 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11736 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11737 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11738 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11739 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11740 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11741 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11742 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11743 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11744 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11745 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11746 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11747 | `0x52b3bf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b28, 4)` | Indirect effect: value implicitly modified thro... |
| 11748 | `0x52b3bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11749 | `0x52b3c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Integer addition |
| 11750 | `0x52b3c3` | **INT_ADD** | `(unique, 0x100015b7, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11751 | `0x52b3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 11752 | `0x52b3c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11753 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11754 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11755 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11756 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11757 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11758 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11759 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11760 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11761 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11762 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11763 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11764 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11765 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11766 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11767 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11768 | `0x52b3c3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11769 | `0x52b3c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11770 | `0x52b3cb` | **INT_ADD** | `(unique, 0x100015bb, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11771 | `0x52b3cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11772 | `0x52b3cb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11773 | `0x52b3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11774 | `0x52b3cf` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11775 | `0x52b3d5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2c8, 4)` | Integer addition |
| 11776 | `0x52b3d5` | **INT_ADD** | `(unique, 0x100015bf, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11777 | `0x52b3d5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11778 | `0x52b3dc` | **INT_ADD** | `(unique, 0x100015c3, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 11779 | `0x52b3dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11780 | `0x52b3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 11781 | `0x52b3e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11782 | `0x52b3e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11783 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11784 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11785 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11786 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11787 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11788 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11789 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11790 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11791 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11792 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11793 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11794 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11795 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11796 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11797 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| 11798 | `0x52b3e4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11799 | `0x52b3e6` | **INT_ADD** | `(unique, 0x100015c7, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 11800 | `0x52b3e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11801 | `0x52b3e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11802 | `0x52b3e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11803 | `0x52b3e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11804 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11805 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11806 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11807 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11808 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11809 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11810 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11811 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11812 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11813 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11814 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11815 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11816 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11817 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11818 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11819 | `0x52b3e9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b48, 4)` | Indirect effect: value implicitly modified thro... |
| 11820 | `0x52b3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11821 | `0x52b3ec` | **INT_ADD** | `(unique, 0x100015cb, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 11822 | `0x52b3ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11823 | `0x52b3ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11824 | `0x52b3ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11825 | `0x52b3ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11826 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11827 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11828 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11829 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11830 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11831 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11832 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11833 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11834 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11835 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11836 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11837 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11838 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11839 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11840 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11841 | `0x52b3ef` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b4e, 4)` | Indirect effect: value implicitly modified thro... |
| 11842 | `0x52b3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11843 | `0x52b3f2` | **INT_ADD** | `(unique, 0x100015cf, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11844 | `0x52b3f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11845 | `0x52b3f2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11846 | `0x52b3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11847 | `0x52b3f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11848 | `0x52b3fc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 11849 | `0x52b3fc` | **INT_ADD** | `(unique, 0x100015d3, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11850 | `0x52b3fc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11851 | `0x52b403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 11852 | `0x52b405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11853 | `0x52b407` | **CBRANCH** | `` | `(ram, 0x52b40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11854 | `0x52b40a` | **CALL** | `` | `(ram, 0x571a00, 8)` | Direct function call |
| 11855 | `0x52b40a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11856 | `0x52b40a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11857 | `0x52b40a` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11858 | `0x52b40a` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11859 | `0x52b40a` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11860 | `0x52b40a` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11861 | `0x52b40a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11862 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11863 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11864 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11865 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11866 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11867 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11868 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11869 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11870 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11871 | `0x52b40a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11872 | `0x52b40a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11873 | `0x52b40a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11874 | `0x52b40a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11875 | `0x52b40a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11876 | `0x52b40a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11877 | `0x52b40a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11878 | `0x52b40a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11879 | `0x52b40a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11880 | `0x52b40a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11881 | `0x52b40a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11882 | `0x52b40a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11883 | `0x52b40a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11884 | `0x52b40a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11885 | `0x52b40a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11886 | `0x52b40a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11887 | `0x52b40a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11888 | `0x52b40a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11889 | `0x52b40a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11890 | `0x52b40a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11891 | `0x52b40a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11892 | `0x52b40a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11893 | `0x52b40a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11894 | `0x52b40a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11895 | `0x52b40a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11896 | `0x52b40a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11897 | `0x52b40a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11898 | `0x52b40a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11899 | `0x52b40a` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11900 | `0x52b40a` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11901 | `0x52b40a` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11902 | `0x52b40a` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 11903 | `0x52b40a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11904 | `0x52b40f` | **INT_ADD** | `(unique, 0x100015d7, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11905 | `0x52b40f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11906 | `0x52b40f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11907 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11908 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11909 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 11910 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 11911 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11912 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 11913 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 11914 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 11915 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 11916 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11917 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 11918 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 11919 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 11920 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 11921 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 11922 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 11923 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 11924 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11925 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 11926 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11927 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 11928 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11929 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 11930 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 11931 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 11932 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11933 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 11934 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 11935 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 11936 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11937 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 11938 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 11939 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 11940 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11941 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 11942 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 11943 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 11944 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11945 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 11946 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 11947 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 11948 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11949 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 11950 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 11951 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 11952 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11953 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 11954 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 11955 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 11956 | `0x52b40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11957 | `0x52b413` | **INT_ADD** | `(unique, 0x100015db, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 11958 | `0x52b413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11959 | `0x52b413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11960 | `0x52b419` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11961 | `0x52b41f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 11962 | `0x52b41f` | **INT_ADD** | `(unique, 0x100015df, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11963 | `0x52b41f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11964 | `0x52b41f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11965 | `0x52b41f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11966 | `0x52b41f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11967 | `0x52b41f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11968 | `0x52b41f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11969 | `0x52b41f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11970 | `0x52b41f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11971 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11972 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11973 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11974 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11975 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11976 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11977 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11978 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11979 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11980 | `0x52b41f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b82, 4)` | Indirect effect: value implicitly modified thro... |
| 11981 | `0x52b41f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11982 | `0x52b43a` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| 11983 | `0x52b43a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11984 | `0x52b43a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11985 | `0x52b43a` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11986 | `0x52b43a` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11987 | `0x52b43a` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11988 | `0x52b43a` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11989 | `0x52b43a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11990 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11991 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11992 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11993 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11994 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11995 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11996 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11997 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11998 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 11999 | `0x52b43a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12000 | `0x52b43a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12001 | `0x52b43a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12002 | `0x52b43a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12003 | `0x52b43a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12004 | `0x52b43a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12005 | `0x52b43a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12006 | `0x52b43a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12007 | `0x52b43a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12008 | `0x52b43a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12009 | `0x52b43a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12010 | `0x52b43a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12011 | `0x52b43a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12012 | `0x52b43a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12013 | `0x52b43a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12014 | `0x52b43a` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12015 | `0x52b43a` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12016 | `0x52b43a` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12017 | `0x52b43a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12018 | `0x52b43a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12019 | `0x52b43a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12020 | `0x52b43a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12021 | `0x52b43a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12022 | `0x52b43a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12023 | `0x52b43a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12024 | `0x52b43a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12025 | `0x52b43a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12026 | `0x52b43a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12027 | `0x52b43a` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12028 | `0x52b43a` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12029 | `0x52b43a` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12030 | `0x52b43a` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| 12031 | `0x52b43a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1b99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12032 | `0x52b43f` | **INT_ADD** | `(unique, 0x100015e3, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 12033 | `0x52b43f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12034 | `0x52b43f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 12035 | `0x52b43f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12036 | `0x52b443` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 12037 | `0x52b449` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer addition |
| 12038 | `0x52b449` | **INT_ADD** | `(unique, 0x100015e7, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 12039 | `0x52b449` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12040 | `0x52b450` | **INT_ADD** | `(unique, 0x100015eb, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 12041 | `0x52b450` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12042 | `0x52b456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 12043 | `0x52b458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12044 | `0x52b458` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12045 | `0x52b458` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12046 | `0x52b458` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12047 | `0x52b458` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12048 | `0x52b458` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12049 | `0x52b458` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12050 | `0x52b458` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12051 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12052 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12053 | `0x52b458` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12054 | `0x52b458` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12055 | `0x52b458` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12056 | `0x52b458` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12057 | `0x52b458` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12058 | `0x52b458` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12059 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| 12060 | `0x52b458` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1bae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12061 | `0x52b45a` | **INT_ADD** | `(unique, 0x100015ef, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 12062 | `0x52b45a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12063 | `0x52b45a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12064 | `0x52b45d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12065 | `0x52b45d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12066 | `0x52b45d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12067 | `0x52b45d` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12068 | `0x52b45d` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12069 | `0x52b45d` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12070 | `0x52b45d` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12071 | `0x52b45d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12072 | `0x52b45d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12073 | `0x52b45d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12074 | `0x52b45d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12075 | `0x52b45d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12076 | `0x52b45d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12077 | `0x52b45d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12078 | `0x52b45d` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12079 | `0x52b45d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12080 | `0x52b45d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12081 | `0x52b45d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1bb4, 4)` | Indirect effect: value implicitly modified thro... |
| 12082 | `0x52b45d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12083 | `0x52b460` | **INT_ADD** | `(unique, 0x100015f3, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 12084 | `0x52b460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12085 | `0x52b460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12086 | `0x52b463` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12087 | `0x52b463` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12088 | `0x52b463` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12089 | `0x52b463` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12090 | `0x52b463` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12091 | `0x52b463` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12092 | `0x52b463` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12093 | `0x52b463` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12094 | `0x52b463` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12095 | `0x52b463` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12096 | `0x52b463` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12097 | `0x52b463` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12098 | `0x52b463` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12099 | `0x52b463` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12100 | `0x52b463` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12101 | `0x52b463` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12102 | `0x52b463` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12103 | `0x52b463` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1bba, 4)` | Indirect effect: value implicitly modified thro... |
| 12104 | `0x52b463` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12105 | `0x52b466` | **INT_ADD** | `(unique, 0x100015f7, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 12106 | `0x52b466` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12107 | `0x52b466` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 12108 | `0x52b466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12109 | `0x52b46a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 12110 | `0x52b470` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2e0, 4)` | Integer addition |
| 12111 | `0x52b470` | **INT_ADD** | `(unique, 0x100015fb, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 12112 | `0x52b470` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12113 | `0x52b477` | **INT_ADD** | `(unique, 0x100015ff, 4)` | `(register, 0x18, 4), (const, 0x878, 4)` | Integer addition |
| 12114 | `0x52b477` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12115 | `0x52b47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 12116 | `0x52b47f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12117 | `0x52b47f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12118 | `0x52b47f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12119 | `0x52b47f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12120 | `0x52b47f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12121 | `0x52b47f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12122 | `0x52b47f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12123 | `0x52b47f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12124 | `0x52b47f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12125 | `0x52b47f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12126 | `0x52b47f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12127 | `0x52b47f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |
| 12128 | `0x52b47f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1bcf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_15.md)