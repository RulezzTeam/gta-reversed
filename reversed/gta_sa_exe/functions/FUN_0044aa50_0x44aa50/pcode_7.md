_Part 7 of 13_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5276 | `0x44b888` | **FLOAT_MULT** | `(unique, 0x10000cd1, 4)` | `(unique, 0x10000cf5, 4), (unique, 0x10000cd9, 4)` | Floating-point multiplication |
| | | | | | |
| 5277 | `0x44b88a` | **FLOAT_ADD** | `(unique, 0x10000cc1, 4)` | `(unique, 0x10000cd1, 4), (unique, 0x10000cb1, 4)` | Floating-point addition |
| | | | | | |
| 5278 | `0x44b894` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000cc1, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5279 | `0x44b897` | **CBRANCH** | `` | `(ram, 0x44b8be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5280 | `0x44b899` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1f, 1)` | Bitwise AND |
| 5281 | `0x44b899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5282 | `0x44b8a0` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5283 | `0x44b8a6` | **INT_ADD** | `(unique, 0x10001fd4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 5284 | `0x44b8a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5285 | `0x44b8a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5286 | `0x44b8a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5287 | `0x44b8ab` | **CBRANCH** | `` | `(ram, 0x44c662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5288 | `0x44b8b4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448ee0, 8), (unique, 0x17200, 4)` | Direct function call |
| 5289 | `0x44b8b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5290 | `0x44b8b4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5291 | `0x44b8b4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5292 | `0x44b8b4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5293 | `0x44b8b4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5294 | `0x44b8b4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5295 | `0x44b8b4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5296 | `0x44b8b4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5297 | `0x44b8b4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5298 | `0x44b8b4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5299 | `0x44b8b4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5300 | `0x44b8b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5301 | `0x44b8b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5302 | `0x44b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5303 | `0x44b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5304 | `0x44b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| 5305 | `0x44b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2ac0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5306 | `0x44b8b9` | **BRANCH** | `` | `(ram, 0x44c65a, 1)` | Unconditional jump to target address |
| | | | | | |
| 5307 | `0x44b8be` | **INT_ADD** | `(unique, 0x10001fb8, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 5308 | `0x44b8be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5309 | `0x44b8be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5310 | `0x44b8c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5311 | `0x44b8c4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5312 | `0x44b8c4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5313 | `0x44b8c4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5314 | `0x44b8c4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5315 | `0x44b8c4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x44b8c4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x44b8c4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5318 | `0x44b8c4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5319 | `0x44b8c4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5320 | `0x44b8c4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5321 | `0x44b8c4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5322 | `0x44b8c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5323 | `0x44b8c4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x44b8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x44b8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x44b8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x44b8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2acd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5328 | `0x44b8cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5329 | `0x44b8ce` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5330 | `0x44b8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5331 | `0x44b8d6` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5332 | `0x44b8e0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448be0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 5333 | `0x44b8e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x44b8e0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x44b8e0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x44b8e0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x44b8e0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x44b8e0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x44b8e0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x44b8e0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x44b8e0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x44b8e0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x44b8e0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x44b8e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x44b8e0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x44b8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x44b8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x44b8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x44b8e0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2af6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5350 | `0x44b8e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5351 | `0x44b8e7` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5352 | `0x44b8f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5353 | `0x44b8f0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x44b8f0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x44b8f0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x44b8f0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x44b8f0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x44b8f0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x44b8f0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x44b8f0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x44b8f0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x44b8f0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x44b8f0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x44b8f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x44b8f0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x44b8f0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x44b8f0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x44b8f0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x44b8f0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5370 | `0x44b8f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5371 | `0x44b8fa` | **CBRANCH** | `` | `(ram, 0x44b909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5372 | `0x44b8ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5373 | `0x44b8ff` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x44b8ff` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x44b8ff` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x44b8ff` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x44b8ff` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x44b8ff` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x44b8ff` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x44b8ff` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x44b8ff` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x44b8ff` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x44b8ff` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x44b8ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x44b8ff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x44b8ff` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x44b8ff` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x44b8ff` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x44b8ff` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5390 | `0x44b907` | **BRANCH** | `` | `(ram, 0x44b913, 1)` | Unconditional jump to target address |
| | | | | | |
| 5391 | `0x44b90b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5392 | `0x44b90b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x44b90b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x44b90b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x44b90b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x44b90b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x44b90b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x44b90b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5399 | `0x44b90b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5400 | `0x44b90b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5401 | `0x44b90b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5402 | `0x44b90b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x44b90b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x44b90b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x44b90b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x44b90b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x44b90b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x44b90b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2bb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5409 | `0x44b913` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5410 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5411 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 5412 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5413 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5414 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 5415 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 5416 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 5417 | `0x44b913` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5418 | `0x44b913` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 5419 | `0x44b913` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 5420 | `0x44b913` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5421 | `0x44b913` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5422 | `0x44b913` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5423 | `0x44b913` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5424 | `0x44b913` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5425 | `0x44b913` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5426 | `0x44b913` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5427 | `0x44b91b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448d30, 8), (register, 0x0, 4), (const, 0x4000000...` | Direct function call |
| 5428 | `0x44b91b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x44b91b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x44b91b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x44b91b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x44b91b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x44b91b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x44b91b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x44b91b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x44b91b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x44b91b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5438 | `0x44b91b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5439 | `0x44b91b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5440 | `0x44b91b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5441 | `0x44b91b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5442 | `0x44b91b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x44b91b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x44b91b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5445 | `0x44b920` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5446 | `0x44b922` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5447 | `0x44b929` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 5448 | `0x44b929` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x44b929` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x44b929` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x44b929` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x44b929` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x44b929` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x44b929` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x44b929` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x44b929` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x44b929` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x44b929` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x44b929` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x44b929` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x44b929` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x44b929` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x44b929` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x44b929` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5465 | `0x44b92e` | **INT_ADD** | `(unique, 0x10001fbc, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 5466 | `0x44b92e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5467 | `0x44b92e` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 5468 | `0x44b92e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 5469 | `0x44b92e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x44b92e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x44b92e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x44b92e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x44b92e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x44b92e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x44b92e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x44b92e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x44b92e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x44b92e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x44b92e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x44b92e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5481 | `0x44b92e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b4f, 4)` | Indirect effect: value implicitly modified thro... |
| 5482 | `0x44b92e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001fbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5483 | `0x44b937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5484 | `0x44b937` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5485 | `0x44b937` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5486 | `0x44b937` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5487 | `0x44b937` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5488 | `0x44b937` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5489 | `0x44b937` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5490 | `0x44b937` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5491 | `0x44b937` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5492 | `0x44b937` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5493 | `0x44b937` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5494 | `0x44b937` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5495 | `0x44b937` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5496 | `0x44b937` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x44b937` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x44b937` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x44b937` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x44b937` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5501 | `0x44b93c` | **INT_ADD** | `(unique, 0x10001fc0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 5502 | `0x44b93c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5503 | `0x44b93c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5504 | `0x44b93f` | **INT_ADD** | `(unique, 0x10001fc4, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 5505 | `0x44b93f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001fc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5506 | `0x44b942` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 5507 | `0x44b945` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 5508 | `0x44b945` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x44b945` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x44b945` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x44b945` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x44b945` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x44b945` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x44b945` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5515 | `0x44b945` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5516 | `0x44b945` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5517 | `0x44b945` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5518 | `0x44b945` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5519 | `0x44b945` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| 5520 | `0x44b945` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5521 | `0x44b947` | **INT_ADD** | `(unique, 0x10001fc8, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 5522 | `0x44b947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5523 | `0x44b947` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5524 | `0x44b94e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 5525 | `0x44b950` | **INT_ADD** | `(unique, 0x10001fcc, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 5526 | `0x44b950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 5527 | `0x44b950` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x44b950` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x44b950` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x44b950` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x44b950` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x44b950` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x44b950` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x44b950` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x44b950` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x44b950` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x44b950` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x44b950` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x44b950` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b91, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x44b950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5541 | `0x44b953` | **INT_ADD** | `(unique, 0x10001fd0, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5542 | `0x44b953` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 5543 | `0x44b953` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x44b953` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x44b953` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x44b953` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x44b953` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x44b953` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x44b953` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x44b953` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x44b953` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x44b953` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x44b953` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5554 | `0x44b953` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5555 | `0x44b953` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b94, 4)` | Indirect effect: value implicitly modified thro... |
| 5556 | `0x44b953` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5557 | `0x44b960` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5558 | `0x44b960` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 5559 | `0x44b960` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 5560 | `0x44b960` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 5561 | `0x44b960` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 5562 | `0x44b960` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 5563 | `0x44b960` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 5564 | `0x44b960` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 5565 | `0x44b960` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 5566 | `0x44b960` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 5567 | `0x44b960` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 5568 | `0x44b960` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 5569 | `0x44b960` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 5570 | `0x44b960` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5571 | `0x44b963` | **INT_ADD** | `(unique, 0x10001f58, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 5572 | `0x44b963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5573 | `0x44b963` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5574 | `0x44b966` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5575 | `0x44b968` | **CBRANCH** | `` | `(ram, 0x44b972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5576 | `0x44b96d` | **CALL** | `` | `(ram, 0x449220, 8), (unique, 0x17200, 4)` | Direct function call |
| 5577 | `0x44b96d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5578 | `0x44b96d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5579 | `0x44b96d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5580 | `0x44b96d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5581 | `0x44b96d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5582 | `0x44b96d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5583 | `0x44b96d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5584 | `0x44b96d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5585 | `0x44b96d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5586 | `0x44b96d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5587 | `0x44b96d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5588 | `0x44b96d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5589 | `0x44b96d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5590 | `0x44b96d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5591 | `0x44b96d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| 5592 | `0x44b96d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x297a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5593 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5594 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 5595 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5596 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5597 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 5598 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 5599 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 5600 | `0x44b972` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5601 | `0x44b972` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 5602 | `0x44b972` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 5603 | `0x44b972` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5604 | `0x44b972` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5605 | `0x44b972` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5606 | `0x44b972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5607 | `0x44b972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5608 | `0x44b972` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5609 | `0x44b974` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a750, 8)` | Direct function call |
| 5610 | `0x44b974` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5611 | `0x44b974` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x44b974` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x44b974` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x44b974` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x44b974` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x44b974` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x44b974` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x44b974` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5619 | `0x44b974` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5620 | `0x44b974` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x44b974` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x44b974` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x44b974` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x44b974` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x44b974` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x297e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5626 | `0x44b979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5627 | `0x44b97b` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5628 | `0x44b981` | **INT_ADD** | `(unique, 0x10001f5c, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 5629 | `0x44b981` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5630 | `0x44b981` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5631 | `0x44b981` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5632 | `0x44b981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5633 | `0x44b985` | **CBRANCH** | `` | `(ram, 0x44c6ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5634 | `0x44b98b` | **INT_ADD** | `(unique, 0x10001f64, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 5635 | `0x44b98b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5636 | `0x44b98b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5637 | `0x44b98e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5638 | `0x44b990` | **CBRANCH** | `` | `(ram, 0x44bbc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5639 | `0x44b997` | **INT_ADD** | `(unique, 0x10001f68, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5640 | `0x44b997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 1)` | Store value to memory address |
| 5641 | `0x44b997` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x44b997` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x44b997` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x44b997` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x44b997` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x44b997` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x44b997` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x44b997` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x44b997` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x44b997` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5651 | `0x44b997` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5652 | `0x44b997` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5653 | `0x44b997` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29a9, 4)` | Indirect effect: value implicitly modified thro... |
| 5654 | `0x44b997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5655 | `0x44b99b` | **CALL** | `` | `(ram, 0x6d2250, 8), (unique, 0x17200, 4)` | Direct function call |
| 5656 | `0x44b99b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5657 | `0x44b99b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5658 | `0x44b99b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5659 | `0x44b99b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5660 | `0x44b99b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5661 | `0x44b99b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5662 | `0x44b99b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5663 | `0x44b99b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5664 | `0x44b99b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5665 | `0x44b99b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5666 | `0x44b99b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x44b99b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x44b99b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x44b99b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x44b99b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x44b99b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x29ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5672 | `0x44b9a3` | **INT_ADD** | `(unique, 0x10001f6c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 5673 | `0x44b9a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5674 | `0x44b9a3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x44b9a3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x44b9a3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x44b9a3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x44b9a3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5679 | `0x44b9a3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5680 | `0x44b9a3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5681 | `0x44b9a3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5682 | `0x44b9a3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5683 | `0x44b9a3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5684 | `0x44b9a3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5685 | `0x44b9a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5686 | `0x44b9a3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29b8, 4)` | Indirect effect: value implicitly modified thro... |
| 5687 | `0x44b9a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5688 | `0x44b9a6` | **BRANCH** | `` | `(ram, 0x44bbcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 5689 | `0x44b9ab` | **INT_ADD** | `(unique, 0x10001fe4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 5690 | `0x44b9ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5691 | `0x44b9ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5692 | `0x44b9b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5693 | `0x44b9b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5694 | `0x44b9b1` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5695 | `0x44b9b1` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5696 | `0x44b9b1` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x44b9b1` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5698 | `0x44b9b1` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5699 | `0x44b9b1` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5700 | `0x44b9b1` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5701 | `0x44b9b1` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5702 | `0x44b9b1` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5703 | `0x44b9b1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5704 | `0x44b9b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x44b9b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x44b9b1` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5707 | `0x44b9b1` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5708 | `0x44b9b1` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5709 | `0x44b9b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5710 | `0x44b9bb` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5711 | `0x44b9c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5712 | `0x44b9c3` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5713 | `0x44b9c3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 5714 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5715 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 5716 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5717 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5718 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 5719 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 5720 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 5721 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5722 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 5723 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 5724 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5725 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5726 | `0x44b9c3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5727 | `0x44b9c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5728 | `0x44b9c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5729 | `0x44b9c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5730 | `0x44b9cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5731 | `0x44b9cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x44b9cc` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x44b9cc` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x44b9cc` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x44b9cc` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x44b9cc` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x44b9cc` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x44b9cc` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x44b9cc` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x44b9cc` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x44b9cc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x44b9cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x44b9cc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x44b9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x44b9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x44b9cc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5747 | `0x44b9d1` | **INT_ADD** | `(unique, 0x10001fe8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 5748 | `0x44b9d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5749 | `0x44b9d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5750 | `0x44b9d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5751 | `0x44b9d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5752 | `0x44b9dc` | **CBRANCH** | `` | `(ram, 0x44b9e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5753 | `0x44b9de` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5754 | `0x44b9e1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5755 | `0x44b9e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5756 | `0x44b9e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x44b9e4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x44b9e4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x44b9e4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x44b9e4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x44b9e4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x44b9e4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x44b9e4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x44b9e4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x44b9e4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x44b9e4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x44b9e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x44b9e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x44b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x44b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x44b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x14be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5772 | `0x44b9e9` | **INT_ADD** | `(unique, 0x10001fec, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 5773 | `0x44b9e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5774 | `0x44b9e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5775 | `0x44b9ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5776 | `0x44b9f1` | **CBRANCH** | `` | `(ram, 0x44c6d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5777 | `0x44b9f7` | **INT_ADD** | `(unique, 0x10001ff4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5778 | `0x44b9f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5779 | `0x44b9fa` | **BRANCH** | `` | `(ram, 0x44c6da, 1)` | Unconditional jump to target address |
| | | | | | |
| 5780 | `0x44b9ff` | **INT_ADD** | `(unique, 0x10001d03, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5781 | `0x44b9ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5782 | `0x44b9ff` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5783 | `0x44b9ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5784 | `0x44ba03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5785 | `0x44ba04` | **CBRANCH** | `` | `(ram, 0x44ba3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5786 | `0x44ba06` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| 5787 | `0x44ba06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5788 | `0x44ba07` | **CBRANCH** | `` | `(ram, 0x44bcb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5789 | `0x44ba0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a750, 8)` | Direct function call |
| 5790 | `0x44ba0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x44ba0f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x44ba0f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x44ba0f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x44ba0f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x44ba0f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x44ba0f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x44ba0f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x44ba0f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x44ba0f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x44ba0f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x44ba0f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x44ba0f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x44ba0f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x44ba0f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x44ba0f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x999, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5806 | `0x44ba14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5807 | `0x44ba16` | **CBRANCH** | `` | `(ram, 0x44ba1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5808 | `0x44ba18` | **INT_ADD** | `(unique, 0x10001d0b, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5809 | `0x44ba18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 5810 | `0x44ba18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x44ba18` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x44ba18` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x44ba18` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x44ba18` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x44ba18` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x44ba18` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x44ba18` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x44ba18` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x44ba18` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x44ba18` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x44ba18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x44ba18` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x44ba18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5824 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5825 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 5826 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5827 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5828 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 5829 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 5830 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 5831 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5832 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 5833 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 5834 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5835 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5836 | `0x44ba1c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5837 | `0x44ba1e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a9c0, 8)` | Direct function call |
| 5838 | `0x44ba1e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x44ba1e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x44ba1e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x44ba1e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x44ba1e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x44ba1e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x44ba1e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x44ba1e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x44ba1e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x44ba1e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x44ba1e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x44ba1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x44ba1e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x44ba1e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x44ba1e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x44ba1e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5854 | `0x44ba23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5855 | `0x44ba25` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5856 | `0x44ba2c` | **INT_ADD** | `(unique, 0x10001d0f, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5857 | `0x44ba2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 5858 | `0x44ba2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x44ba2c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x44ba2c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x44ba2c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x44ba2c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x44ba2c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x44ba2c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x44ba2c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x44ba2c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x44ba2c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x44ba2c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x44ba2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x44ba2c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x44ba2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5872 | `0x44ba39` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5873 | `0x44ba39` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 5874 | `0x44ba39` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 5875 | `0x44ba39` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 5876 | `0x44ba39` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 5877 | `0x44ba39` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 5878 | `0x44ba39` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 5879 | `0x44ba39` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 5880 | `0x44ba39` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 5881 | `0x44ba39` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 5882 | `0x44ba39` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 5883 | `0x44ba39` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 5884 | `0x44ba39` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 5885 | `0x44ba39` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5886 | `0x44ba3e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a9c0, 8)` | Direct function call |
| 5887 | `0x44ba3e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x44ba3e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x44ba3e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x44ba3e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x44ba3e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x44ba3e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x44ba3e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x44ba3e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x44ba3e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x44ba3e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x44ba3e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x44ba3e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x44ba3e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x44ba3e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x44ba3e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x44ba3e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5903 | `0x44ba43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5904 | `0x44ba45` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5905 | `0x44ba4c` | **INT_ADD** | `(unique, 0x10001d07, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5906 | `0x44ba4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 5907 | `0x44ba4c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x44ba4c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x44ba4c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x44ba4c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x44ba4c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x44ba4c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x44ba4c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x44ba4c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x44ba4c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x44ba4c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x44ba4c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x44ba4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x44ba4c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x44ba4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001d07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5921 | `0x44ba59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5922 | `0x44ba59` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 5923 | `0x44ba59` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 5924 | `0x44ba59` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 5925 | `0x44ba59` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 5926 | `0x44ba59` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 5927 | `0x44ba59` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 5928 | `0x44ba59` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 5929 | `0x44ba59` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 5930 | `0x44ba59` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 5931 | `0x44ba59` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 5932 | `0x44ba59` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 5933 | `0x44ba59` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 5934 | `0x44ba59` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5935 | `0x44ba5c` | **INT_ADD** | `(unique, 0x10001c61, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5936 | `0x44ba5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5937 | `0x44ba5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5938 | `0x44ba69` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5939 | `0x44ba70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5940 | `0x44ba7a` | **CALL** | `(unique, 0x10001c85, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5941 | `0x44ba7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5942 | `0x44ba7a` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5943 | `0x44ba7a` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5944 | `0x44ba7a` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5945 | `0x44ba7a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5946 | `0x44ba7a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5947 | `0x44ba7a` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5948 | `0x44ba7a` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5949 | `0x44ba7a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5950 | `0x44ba7a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5951 | `0x44ba7a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5952 | `0x44ba7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5953 | `0x44ba7a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5954 | `0x44ba7a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5955 | `0x44ba7a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5956 | `0x44ba7a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified thro... |
| 5957 | `0x44ba7a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5958 | `0x44ba7f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5959 | `0x44ba8b` | **CALL** | `(unique, 0x10001c89, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5960 | `0x44ba8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5961 | `0x44ba8b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5962 | `0x44ba8b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5963 | `0x44ba8b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x44ba8b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x44ba8b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x44ba8b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x44ba8b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x44ba8b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5969 | `0x44ba8b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x44ba8b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5971 | `0x44ba8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x44ba8b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5973 | `0x44ba8b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5974 | `0x44ba8b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5975 | `0x44ba8b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1615, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x44ba8b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001c89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5977 | `0x44ba90` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5978 | `0x44ba9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5979 | `0x44ba9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x44ba9c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5981 | `0x44ba9c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x44ba9c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x44ba9c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x44ba9c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x44ba9c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x44ba9c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x44ba9c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x44ba9c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x44ba9c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x44ba9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5991 | `0x44ba9c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x44ba9c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5993 | `0x44ba9c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x44ba9c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1621, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5995 | `0x44baa1` | **INT_ADD** | `(unique, 0x10001c8d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 5996 | `0x44baa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5997 | `0x44baa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5998 | `0x44baa4` | **INT_ADD** | `(unique, 0x10001c91, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 5999 | `0x44baa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6000 | `0x44baa4` | **FLOAT_ADD** | `(unique, 0x10000e1d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 6001 | `0x44baa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6002 | `0x44baa9` | **FLOAT_MULT** | `(unique, 0x10000e21, 4)` | `(unique, 0x10000e1d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 6003 | `0x44baaf` | **INT_ADD** | `(unique, 0x10001c95, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6004 | `0x44baaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6005 | `0x44baaf` | **FLOAT_SUB** | `(unique, 0x10001c99, 4)` | `(unique, 0xa900, 4), (unique, 0x10000e21, 4)` | Floating-point subtraction |
| 6006 | `0x44baaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c95, 4)` | Type cast without changing bit representation |
| 6007 | `0x44baaf` | **CAST** | `(unique, 0x10000e25, 4)` | `(unique, 0x10001c99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6008 | `0x44bab2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6009 | `0x44babe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 6010 | `0x44babe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x44babe` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x44babe` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x44babe` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x44babe` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x44babe` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x44babe` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x44babe` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x44babe` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x44babe` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x44babe` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x44babe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x44babe` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x44babe` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x10000e25, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x44babe` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x44babe` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x44babe` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1651, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6027 | `0x44bac3` | **INT_ADD** | `(unique, 0x10001c9d, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 6028 | `0x44bac3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6029 | `0x44bac3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001c9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6030 | `0x44bac6` | **INT_ADD** | `(unique, 0x10001ca1, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 6031 | `0x44bac6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6032 | `0x44bac6` | **FLOAT_ADD** | `(unique, 0x10000e45, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 6033 | `0x44bac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ca1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6034 | `0x44bacc` | **FLOAT_MULT** | `(unique, 0x10000e49, 4)` | `(unique, 0x10000e45, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 6035 | `0x44bad2` | **INT_ADD** | `(unique, 0x10001ca5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6036 | `0x44bad2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6037 | `0x44bad2` | **FLOAT_SUB** | `(unique, 0x10000e4d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000e49, 4)` | Floating-point subtraction |
| 6038 | `0x44bad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ca5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6039 | `0x44bad5` | **FLOAT_MULT** | `(unique, 0x10000e51, 4)` | `(unique, 0x10000e4d, 4), (unique, 0x10001ca9, 4)` | Floating-point multiplication |
| 6040 | `0x44bad5` | **CAST** | `(unique, 0x10001ca9, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6041 | `0x44bad9` | **INT_ADD** | `(unique, 0x10001cad, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 6042 | `0x44bad9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6043 | `0x44bad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6044 | `0x44badc` | **INT_ADD** | `(unique, 0x10001cb1, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 6045 | `0x44badc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6046 | `0x44badc` | **FLOAT_ADD** | `(unique, 0x10000e85, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 6047 | `0x44badc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cb1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6048 | `0x44badf` | **FLOAT_MULT** | `(unique, 0x10000e7d, 4)` | `(unique, 0x10000e85, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 6049 | `0x44bae5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6050 | `0x44bae5` | **FLOAT_SUB** | `(unique, 0x10000e79, 4)` | `(unique, 0xa900, 4), (unique, 0x10000e7d, 4)` | Floating-point subtraction |
| | | | | | |
| 6051 | `0x44bae8` | **INT_ADD** | `(unique, 0x10001cb5, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 6052 | `0x44bae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6053 | `0x44bae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cb5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6054 | `0x44baeb` | **INT_ADD** | `(unique, 0x10001cb9, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 6055 | `0x44baeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6056 | `0x44baeb` | **FLOAT_ADD** | `(unique, 0x10000ea1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 6057 | `0x44baeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cb9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6058 | `0x44baee` | **FLOAT_MULT** | `(unique, 0x10000e99, 4)` | `(unique, 0x10000ea1, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 6059 | `0x44baf4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6060 | `0x44baf4` | **FLOAT_SUB** | `(unique, 0x10000e95, 4)` | `(unique, 0xa900, 4), (unique, 0x10000e99, 4)` | Floating-point subtraction |
| | | | | | |
| 6061 | `0x44baf6` | **FLOAT_MULT** | `(unique, 0x10000e71, 4)` | `(unique, 0x10000e95, 4), (unique, 0x10000e79, 4)` | Floating-point multiplication |
| | | | | | |
| 6062 | `0x44baf8` | **FLOAT_ADD** | `(unique, 0x10000e61, 4)` | `(unique, 0x10000e71, 4), (unique, 0x10000e51, 4)` | Floating-point addition |
| | | | | | |
| 6063 | `0x44bb02` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000e61, 4), (const, 0x44610000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6064 | `0x44bb05` | **CBRANCH** | `` | `(ram, 0x44c662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6065 | `0x44bb0b` | **INT_ADD** | `(unique, 0x10001cbd, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 6066 | `0x44bb0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6067 | `0x44bb0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6068 | `0x44bb0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6069 | `0x44bb0e` | **CBRANCH** | `` | `(ram, 0x44c662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6070 | `0x44bb17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 6071 | `0x44bb17` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x44bb17` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6073 | `0x44bb17` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6074 | `0x44bb17` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6075 | `0x44bb17` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6076 | `0x44bb17` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x44bb17` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x44bb17` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x44bb17` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x44bb17` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x44bb17` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6082 | `0x44bb17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x44bb17` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x44bb17` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x44bb17` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x44bb17` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x44bb17` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x16fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6088 | `0x44bb1c` | **INT_ADD** | `(unique, 0x10001cc1, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 6089 | `0x44bb1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6090 | `0x44bb1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001cc1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6091 | `0x44bb22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6092 | `0x44bb24` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6093 | `0x44bb2c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a830, 8)` | Direct function call |
| 6094 | `0x44bb2c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x44bb2c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x44bb2c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x44bb2c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x44bb2c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x44bb2c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x44bb2c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x44bb2c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x44bb2c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x44bb2c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x44bb2c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x44bb2c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x44bb2c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x44bb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x44bb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x44bb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x44bb2c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1716, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6111 | `0x44bb31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6112 | `0x44bb33` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6113 | `0x44bb3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4494f0, 8)` | Direct function call |
| 6114 | `0x44bb3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x44bb3b` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x44bb3b` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x44bb3b` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x44bb3b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x44bb3b` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x44bb3b` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x44bb3b` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x44bb3b` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x44bb3b` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x44bb3b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x44bb3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x44bb3b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x44bb3b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x44bb3b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x44bb3b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x44bb3b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1724, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6131 | `0x44bb40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6132 | `0x44bb42` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6133 | `0x44bb49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 6134 | `0x44bb49` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1735, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)