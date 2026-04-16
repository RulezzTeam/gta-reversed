_Part 7 of 11_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5339 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x5222fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x5222fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x5222fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x5222fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x5222fd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5351 | `0x522302` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 5352 | `0x52230f` | **INT2FLOAT** | `(unique, 0x100006c3, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 5353 | `0x52231f` | **FLOAT_ABS** | `(unique, 0x10000dcf, 4)` | `(unique, 0x100006b7, 4)` | Floating-point absolute value |
| | | | | | |
| 5354 | `0x522321` | **INT_ADD** | `(unique, 0x100011a5, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 5355 | `0x522321` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5356 | `0x522321` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5357 | `0x522327` | **FLOAT_MULT** | `(unique, 0x10000dff, 4)` | `(unique, 0xa900, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5358 | `0x522333` | **FLOAT_MULT** | `(unique, 0x10000dfb, 4)` | `(unique, 0x10000dff, 4), (const, 0x3d924925, 4)` | Floating-point multiplication |
| | | | | | |
| 5359 | `0x522335` | **FLOAT_MULT** | `(unique, 0x10000dd3, 4)` | `(unique, 0x10000dfb, 4), (unique, 0x10000dcf, 4)` | Floating-point multiplication |
| | | | | | |
| 5360 | `0x522337` | **FLOAT_MULT** | `(unique, 0x10000ddb, 4)` | `(unique, 0x10000dd3, 4), (unique, 0x100006b7, 4)` | Floating-point multiplication |
| | | | | | |
| 5361 | `0x52233b` | **FLOAT_MULT** | `(unique, 0x10000ddf, 4)` | `(unique, 0x10000ddb, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 5362 | `0x522341` | **FLOAT_MULT** | `(unique, 0x10000de3, 4)` | `(unique, 0x10000ddf, 4), (ram, 0x8cc4a0, 4)` | Floating-point multiplication |
| | | | | | |
| 5363 | `0x522347` | **FLOAT_MULT** | `(unique, 0x10000de7, 4)` | `(unique, 0x10000de3, 4), (ram, 0x8cc4a0, 4)` | Floating-point multiplication |
| | | | | | |
| 5364 | `0x522355` | **FLOAT_ABS** | `(unique, 0x100006cb, 4)` | `(unique, 0x100006c3, 4)` | Floating-point absolute value |
| | | | | | |
| 5365 | `0x52235b` | **FLOAT_MULT** | `(unique, 0x10000e03, 4)` | `(unique, 0x10000dff, 4), (const, 0x3d2f8af9, 4)` | Floating-point multiplication |
| | | | | | |
| 5366 | `0x522361` | **FLOAT_MULT** | `(unique, 0x10000e07, 4)` | `(unique, 0x10000e03, 4), (unique, 0x100006cb, 4)` | Floating-point multiplication |
| | | | | | |
| 5367 | `0x522365` | **FLOAT_MULT** | `(unique, 0x10000e0b, 4)` | `(unique, 0x10000e07, 4), (unique, 0x100006c3, 4)` | Floating-point multiplication |
| | | | | | |
| 5368 | `0x522369` | **FLOAT_MULT** | `(unique, 0x10000e0f, 4)` | `(unique, 0x10000e0b, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 5369 | `0x52236f` | **FLOAT_MULT** | `(unique, 0x10000e13, 4)` | `(unique, 0x10000e0f, 4), (ram, 0x8cc4a0, 4)` | Floating-point multiplication |
| | | | | | |
| 5370 | `0x522375` | **FLOAT_MULT** | `(unique, 0x10000e17, 4)` | `(unique, 0x10000e13, 4), (ram, 0x8cc4a0, 4)` | Floating-point multiplication |
| | | | | | |
| 5371 | `0x5223b0` | **CALL** | `(unique, 0x100011a9, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 5372 | `0x5223b0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x5223b0` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x5223b0` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5390 | `0x5223b0` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5391 | `0x5223b0` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5392 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5399 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5400 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5401 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5402 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x5223b0` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x5223b0` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x5223b0` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x5223b0` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x5223b0` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x5223b0` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x5223b0` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x5223b0` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x5223b0` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x5223b0` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x5223b0` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x5223b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x5223b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x5223b0` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100006cb, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x5223b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x5223b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x5223b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x5223b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x5223b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e0, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x5223b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011a9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5432 | `0x5223b5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 5433 | `0x5223bf` | **FLOAT_SUB** | `(unique, 0x100006d7, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5434 | `0x5223cb` | **INT_ADD** | `(unique, 0x100011b3, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 5435 | `0x5223cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5436 | `0x5223cb` | **FLOAT_MULT** | `(unique, 0x100006e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5437 | `0x5223cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5438 | `0x5223d5` | **FLOAT_MULT** | `(unique, 0x10000703, 4)` | `(unique, 0x100006d7, 4), (unique, 0x10000de7, 4)` | Floating-point multiplication |
| | | | | | |
| 5439 | `0x5223d9` | **FLOAT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x10000703, 4), (unique, 0x100006e3, 4)` | Floating-point addition |
| | | | | | |
| 5440 | `0x5223db` | **INT_ADD** | `(unique, 0x100011b7, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 5441 | `0x5223db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100006...` | Store value to memory address |
| 5442 | `0x5223db` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x5223db` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x5223db` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x5223db` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x5223db` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x5223db` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x5223db` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x5223db` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x5223db` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x5223db` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x5223db` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x5223db` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x5223db` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x5223db` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x5223db` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x5223db` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x5223db` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x5223db` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x5223db` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x5223db` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x5223db` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x5223db` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5481 | `0x5223db` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5482 | `0x5223db` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5483 | `0x5223db` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5484 | `0x5223db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5485 | `0x5223db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5486 | `0x5223db` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1637, 4)` | Indirect effect: value implicitly modified thro... |
| 5487 | `0x5223db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5488 | `0x5223e5` | **FLOAT_MULT** | `(unique, 0x10000717, 4)` | `(unique, 0x100006d7, 4), (unique, 0x10000e17, 4)` | Floating-point multiplication |
| | | | | | |
| 5489 | `0x5223ed` | **INT_ADD** | `(unique, 0x100011bb, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 5490 | `0x5223ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5491 | `0x5223ed` | **FLOAT_MULT** | `(unique, 0x10000733, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5492 | `0x5223ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5493 | `0x5223f3` | **FLOAT_ADD** | `(unique, 0x1000071f, 4)` | `(unique, 0x10000733, 4), (unique, 0x10000717, 4)` | Floating-point addition |
| | | | | | |
| 5494 | `0x5223f5` | **INT_ADD** | `(unique, 0x100011bf, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 5495 | `0x5223f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 5496 | `0x5223f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5503 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5504 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5505 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x5223f5` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x5223f5` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x5223f5` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5515 | `0x5223f5` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5516 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5517 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5518 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5519 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5520 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5521 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5522 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5523 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5524 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5525 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5526 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x5223f5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x5223f5` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x5223f5` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x5223f5` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x5223f5` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x5223f5` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x5223f5` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x5223f5` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x5223f5` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x5223f5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x5223f5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x5223f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x5223f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x5223f5` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1668, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x5223f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5542 | `0x5223fb` | **INT_ADD** | `(unique, 0x100011c3, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 5543 | `0x5223fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5544 | `0x5223fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5545 | `0x522403` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5546 | `0x522406` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 5547 | `0x522406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5548 | `0x522411` | **CBRANCH** | `` | `(ram, 0x52248b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5549 | `0x522413` | **INT_ADD** | `(unique, 0x100011c7, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 5550 | `0x522413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5551 | `0x522413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5552 | `0x522419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5553 | `0x52241b` | **CBRANCH** | `` | `(ram, 0x52248b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5554 | `0x52241d` | **INT_ADD** | `(unique, 0x100011cb, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 5555 | `0x52241d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5556 | `0x52241d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 5557 | `0x52241d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5558 | `0x522423` | **CBRANCH** | `` | `(ram, 0x52248b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5559 | `0x522426` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 5560 | `0x522426` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5561 | `0x522426` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5562 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5563 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5564 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5565 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5566 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5567 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5568 | `0x522426` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5569 | `0x522426` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5570 | `0x522426` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5571 | `0x522426` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5572 | `0x522426` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5573 | `0x522426` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5574 | `0x522426` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5575 | `0x522426` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5576 | `0x522426` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5577 | `0x522426` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5578 | `0x522426` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5579 | `0x522426` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5580 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5581 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5582 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5583 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5584 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5585 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5586 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5587 | `0x522426` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5588 | `0x522426` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5589 | `0x522426` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5590 | `0x522426` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5591 | `0x522426` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5592 | `0x522426` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5593 | `0x522426` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5594 | `0x522426` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5595 | `0x522426` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5596 | `0x522426` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5597 | `0x522426` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5598 | `0x522426` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5599 | `0x522426` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5600 | `0x522426` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5601 | `0x522426` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5602 | `0x522426` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5603 | `0x522426` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5604 | `0x522426` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5605 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100006d7, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5606 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5607 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5608 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5609 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5610 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5611 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x522426` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x522426` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x522426` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x522426` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x522426` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5619 | `0x522430` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5406b0, 8)` | Direct function call |
| 5620 | `0x522430` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x522430` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x522430` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x522430` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x522430` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x522430` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x522430` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x522430` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x522430` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x522430` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x522430` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x522430` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x522430` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x522430` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x522430` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x522430` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x522430` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x522430` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5651 | `0x522430` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5652 | `0x522430` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5653 | `0x522430` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5654 | `0x522430` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5655 | `0x522430` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5656 | `0x522430` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5657 | `0x522430` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5658 | `0x522430` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5659 | `0x522430` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5660 | `0x522430` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5661 | `0x522430` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5662 | `0x522430` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5663 | `0x522430` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5664 | `0x522430` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5665 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5666 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5672 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5673 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5674 | `0x522430` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x522430` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x522430` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x522430` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x522430` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5679 | `0x522435` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5680 | `0x522437` | **CBRANCH** | `` | `(ram, 0x522634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5681 | `0x52244a` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb6ec4c, 4)` | Integer subtraction |
| | | | | | |
| 5682 | `0x52244c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5683 | `0x522452` | **INT2FLOAT** | `(unique, 0x10000e5b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5684 | `0x522456` | **CBRANCH** | `` | `(ram, 0x52245e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5685 | `0x522458` | **FLOAT_ADD** | `(unique, 0x10000e4f, 4)` | `(unique, 0x10000e5b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 5686 | `0x52245e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8cce54, 4), (unique, 0x10000e53, 4)` | Floating-point less-than-or-equal |
| 5687 | `0x52245e` | **MULTIEQUAL** | `(unique, 0x10000e53, 4)` | `(unique, 0x10000e5b, 4), (unique, 0x10000e4f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5688 | `0x522469` | **CBRANCH** | `` | `(ram, 0x522480, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5689 | `0x52246b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5690 | `0x522473` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5691 | `0x52247b` | **BRANCH** | `` | `(ram, 0x522634, 1)` | Unconditional jump to target address |
| | | | | | |
| 5692 | `0x522480` | **COPY** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5693 | `0x522486` | **BRANCH** | `` | `(ram, 0x522634, 1)` | Unconditional jump to target address |
| | | | | | |
| 5694 | `0x52248b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5695 | `0x52248d` | **CBRANCH** | `` | `(ram, 0x522634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5696 | `0x522493` | **INT_ADD** | `(unique, 0x100011cf, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 5697 | `0x522493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5698 | `0x522493` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5699 | `0x522499` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5700 | `0x52249b` | **CBRANCH** | `` | `(ram, 0x522634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5701 | `0x5224a1` | **INT_ADD** | `(unique, 0x100011d3, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 5702 | `0x5224a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5703 | `0x5224a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 5704 | `0x5224a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5705 | `0x5224a7` | **CBRANCH** | `` | `(ram, 0x522634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5706 | `0x5224b1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100006b7, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 5707 | `0x5224bc` | **CBRANCH** | `` | `(ram, 0x522503, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5708 | `0x5224c2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100006c3, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 5709 | `0x5224cd` | **CBRANCH** | `` | `(ram, 0x522503, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5710 | `0x5224d1` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 5711 | `0x5224d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5712 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5722 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5723 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5724 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x5224d1` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x5224d1` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x5224d1` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x5224d1` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x5224d1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x5224d1` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x5224d1` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x5224d1` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x5224d1` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x5224d1` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x5224d1` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x5224d1` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x5224d1` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x5224d1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x5224d1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x5224d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x5224d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x5224d1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000fed, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100006d7, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x5224d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x5224d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x5224d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x5224d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x5224d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d6d, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x5224d1` | **COPY** | `(unique, 0x10000fed, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5772 | `0x5224db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x540180, 8), (stack, 0xffffffffffffff94, 4)` | Direct function call |
| 5773 | `0x5224db` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x5224db` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x5224db` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x5224db` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x5224db` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x5224db` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x5224db` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x5224db` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x5224db` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x5224db` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x5224db` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x5224db` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x5224db` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x5224db` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x5224db` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x5224db` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5806 | `0x5224db` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x5224db` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x5224db` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x5224db` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x5224db` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x5224db` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x5224db` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x5224db` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x5224db` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x5224db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x5224db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x5224db` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x5224db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x5224db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x5224db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x5224db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x5224db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5832 | `0x5224e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5833 | `0x5224e2` | **CBRANCH** | `` | `(ram, 0x522509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5834 | `0x5224f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5835 | `0x5224f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x5224f6` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x5224f6` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x5224f6` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x5224f6` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x5224f6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x5224f6` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x5224f6` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x5224f6` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x5224f6` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x5224f6` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x5224f6` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x5224f6` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x5224f6` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x5224f6` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x5224f6` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x5224f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x5224f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x5224f6` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x5224f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x5224f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x5224f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x5224f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x5224f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5894 | `0x5224fb` | **INT_ADD** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 5895 | `0x522501` | **BRANCH** | `` | `(ram, 0x522509, 1)` | Unconditional jump to target address |
| | | | | | |
| 5896 | `0x522503` | **COPY** | `(ram, 0xb6ec48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5897 | `0x522509` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5898 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 5899 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5900 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5901 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5902 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 5903 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5904 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5905 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5906 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4)` | SSA phi-node: merge values from multiple contro... |
| 5907 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 5908 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 5909 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 5910 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 5911 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5912 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 5913 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 5914 | `0x522509` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5915 | `0x522509` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 5916 | `0x522509` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5917 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 5918 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 5919 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5920 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5921 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 5922 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 5923 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5924 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 5925 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 5926 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 5927 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 5928 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5929 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5930 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5931 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |
| 5932 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 5933 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 5934 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5935 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 5936 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 5937 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 5938 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5939 | `0x522509` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5940 | `0x522509` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5941 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5942 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5943 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5944 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5945 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5946 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5947 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5948 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5949 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5950 | `0x522509` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5951 | `0x522509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5952 | `0x522509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5953 | `0x522509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5954 | `0x522509` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5955 | `0x522516` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(ram, 0xb6ec48, 4), (ram, 0x8cc534, 4)` | Signed integer less-than-or-equal (<=) |
| 5956 | `0x522516` | **CBRANCH** | `` | `(ram, 0x52253a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5957 | `0x522518` | **INT_ADD** | `(unique, 0x100011d7, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 5958 | `0x522518` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5959 | `0x522518` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5960 | `0x52251e` | **COPY** | `(ram, 0xb6ec44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5961 | `0x522525` | **FLOAT_SUB** | `(unique, 0x10000793, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 5962 | `0x52252b` | **FLOAT_ADD** | `(unique, 0x10000797, 4)` | `(unique, 0x10000793, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| | | | | | |
| 5963 | `0x522535` | **BRANCH** | `` | `(ram, 0x522641, 1)` | Unconditional jump to target address |
| | | | | | |
| 5964 | `0x522540` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(ram, 0xb6ec48, 4), (ram, 0x8cc538, 4)` | Signed integer less-than-or-equal (<=) |
| 5965 | `0x522540` | **CBRANCH** | `` | `(ram, 0x522612, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5966 | `0x522546` | **INT_ADD** | `(unique, 0x100011db, 4)` | `(unique, 0x17200, 4), (const, 0x558, 4)` | Integer addition |
| 5967 | `0x522546` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5968 | `0x522546` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5969 | `0x52254c` | **FLOAT_SUB** | `(unique, 0x100007ab, 4)` | `(unique, 0xa900, 4), (const, 0x3fc90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 5970 | `0x522556` | **FLOAT_SUB** | `(unique, 0x100007b3, 4)` | `(unique, 0x100007ab, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point subtraction |
| | | | | | |
| 5971 | `0x522558` | **INT_ADD** | `(unique, 0x100011df, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 5972 | `0x522558` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5973 | `0x522558` | **FLOAT_SUB** | `(unique, 0x100007c3, 4)` | `(unique, 0x100007b3, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5974 | `0x522558` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5975 | `0x522566` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100007c3, 4), (const, 0x40c90fdb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5976 | `0x522569` | **CBRANCH** | `` | `(ram, 0x522573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5977 | `0x52256b` | **FLOAT_SUB** | `(unique, 0x100007cf, 4)` | `(unique, 0x100007c3, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 5978 | `0x522571` | **BRANCH** | `` | `(ram, 0x522586, 1)` | Unconditional jump to target address |
| | | | | | |
| 5979 | `0x522573` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100007c3, 4), (const, 0xc0c90fdb, 4)` | Floating-point less-than |
| | | | | | |
| 5980 | `0x52257e` | **CBRANCH** | `` | `(ram, 0x522586, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5981 | `0x522580` | **FLOAT_ADD** | `(unique, 0x100007cb, 4)` | `(unique, 0x100007c3, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 5982 | `0x522586` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100007c7, 4), (const, 0x3f060a92, 4)` | Floating-point less-than |
| 5983 | `0x522586` | **MULTIEQUAL** | `(unique, 0x100007c7, 4)` | `(unique, 0x100007cf, 4), (unique, 0x100007c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5984 | `0x522591` | **CBRANCH** | `` | `(ram, 0x5225b0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5985 | `0x522593` | **FLOAT_ADD** | `(unique, 0x100007bb, 4)` | `(unique, 0x100007ab, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| | | | | | |
| 5986 | `0x522597` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x8cc534, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 5987 | `0x522598` | **COPY** | `(ram, 0xb6ec44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5988 | `0x5225ab` | **BRANCH** | `` | `(ram, 0x522641, 1)` | Unconditional jump to target address |
| | | | | | |
| 5989 | `0x5225b2` | **COPY** | `(ram, 0xb6ec44, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5990 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5991 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 5992 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5993 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5994 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5995 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 5996 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5997 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5998 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5999 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 6000 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 6001 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 6002 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 6003 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6004 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 6005 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 6006 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6007 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 6008 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6009 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 6010 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6011 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6012 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6013 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 6014 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1)` | SSA phi-node: merge values from multiple contro... |
| 6015 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 6016 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6017 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 6018 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 6019 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 6020 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6021 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6022 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6023 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6024 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |
| 6025 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 6026 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 6027 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6028 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 6029 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 6030 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 6031 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6032 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6033 | `0x5225b9` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6034 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100006eb, 4)` | SSA phi-node: merge values from multiple contro... |
| 6035 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x1000071f, 4)` | SSA phi-node: merge values from multiple contro... |
| 6036 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6037 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6038 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6039 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6040 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6041 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6042 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6043 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6044 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6045 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6046 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6047 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6048 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6049 | `0x5225b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6050 | `0x5225bd` | **COPY** | `(ram, 0x8cc530, 4)` | `(const, 0xc47a4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6051 | `0x5225c7` | **INT_ADD** | `(unique, 0x100011e3, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 6052 | `0x5225c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6053 | `0x5225c7` | **FLOAT_ADD** | `(unique, 0x100007fb, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 6054 | `0x5225c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6055 | `0x5225cd` | **INT_ADD** | `(unique, 0x100011e7, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 6056 | `0x5225cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100007...` | Store value to memory address |
| 6057 | `0x5225cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6065 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6067 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6071 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6073 | `0x5225cd` | **INDIRECT** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6074 | `0x5225cd` | **INDIRECT** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6075 | `0x5225cd` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6076 | `0x5225cd` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6082 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x5225cd` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6089 | `0x5225cd` | **INDIRECT** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6090 | `0x5225cd` | **INDIRECT** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6091 | `0x5225cd` | **INDIRECT** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6092 | `0x5225cd` | **INDIRECT** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6093 | `0x5225cd` | **INDIRECT** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x5225cd` | **INDIRECT** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x5225cd` | **INDIRECT** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x5225cd` | **INDIRECT** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x5225cd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x5225cd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x5225cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x5225cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x5225cd` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1ccc, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x5225cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6103 | `0x5225d3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 6104 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6105 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 6106 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6107 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 6108 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6109 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 6110 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 6111 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 6112 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6113 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4...` | SSA phi-node: merge values from multiple contro... |
| 6114 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4...` | SSA phi-node: merge values from multiple contro... |
| 6115 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4...` | SSA phi-node: merge values from multiple contro... |
| 6116 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4...` | SSA phi-node: merge values from multiple contro... |
| 6117 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4...` | SSA phi-node: merge values from multiple contro... |
| 6118 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6119 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4...` | SSA phi-node: merge values from multiple contro... |
| 6120 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1...` | SSA phi-node: merge values from multiple contro... |
| 6121 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6122 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4...` | SSA phi-node: merge values from multiple contro... |
| 6123 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6124 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4...` | SSA phi-node: merge values from multiple contro... |
| 6125 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4...` | SSA phi-node: merge values from multiple contro... |
| 6126 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4...` | SSA phi-node: merge values from multiple contro... |
| 6127 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6128 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 6129 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1...` | SSA phi-node: merge values from multiple contro... |
| 6130 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4...` | SSA phi-node: merge values from multiple contro... |
| 6131 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6132 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 6133 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 6134 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 6135 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 6136 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 6137 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 6138 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 6139 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4...` | SSA phi-node: merge values from multiple contro... |
| 6140 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4...` | SSA phi-node: merge values from multiple contro... |
| 6141 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4...` | SSA phi-node: merge values from multiple contro... |
| 6142 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6143 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4...` | SSA phi-node: merge values from multiple contro... |
| 6144 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 6145 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 6146 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 6147 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 6148 | `0x5225d3` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4...` | SSA phi-node: merge values from multiple contro... |
| 6149 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 6150 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6151 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6152 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6153 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6154 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6155 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6156 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6157 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6158 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6159 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6160 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6161 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6162 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6163 | `0x5225d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6164 | `0x5225d7` | **INT_ADD** | `(unique, 0x10001265, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 6165 | `0x5225d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6166 | `0x5225d7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 6167 | `0x5225d7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 6168 | `0x5225d7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 6169 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6170 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4)` | SSA phi-node: merge values from multiple contro... |
| 6171 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6172 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4a4, 4)` | `(ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4), (ram, 0x8cc4a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6173 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4a8, 4)` | `(ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4), (ram, 0x8cc4a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6174 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4ac, 4)` | `(ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4), (ram, 0x8cc4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 6175 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4b0, 4)` | `(ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4), (ram, 0x8cc4b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6176 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4b4, 4)` | `(ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4), (ram, 0x8cc4b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6177 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc4b8, 4)` | `(ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4), (ram, 0x8cc4b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6178 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc530, 4)` | `(ram, 0x8cc530, 4), (ram, 0x8cc530, 4), (ram, 0x8cc530, 4)` | SSA phi-node: merge values from multiple contro... |
| 6179 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc534, 4)` | `(ram, 0x8cc534, 4), (ram, 0x8cc534, 4), (ram, 0x8cc534, 4)` | SSA phi-node: merge values from multiple contro... |
| 6180 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cc538, 4)` | `(ram, 0x8cc538, 4), (ram, 0x8cc538, 4), (ram, 0x8cc538, 4)` | SSA phi-node: merge values from multiple contro... |
| 6181 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cce54, 4)` | `(ram, 0x8cce54, 4), (ram, 0x8cce54, 4), (ram, 0x8cce54, 4)` | SSA phi-node: merge values from multiple contro... |
| 6182 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cce58, 4)` | `(ram, 0x8cce58, 4), (ram, 0x8cce58, 4), (ram, 0x8cce58, 4)` | SSA phi-node: merge values from multiple contro... |
| 6183 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cce5c, 4)` | `(ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4), (ram, 0x8cce5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6184 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cce60, 4)` | `(ram, 0x8cce60, 4), (ram, 0x8cce60, 4), (ram, 0x8cce60, 4)` | SSA phi-node: merge values from multiple contro... |
| 6185 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8cce64, 1)` | `(ram, 0x8cce64, 1), (ram, 0x8cce64, 1), (ram, 0x8cce64, 1)` | SSA phi-node: merge values from multiple contro... |
| 6186 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0x8d610c, 4)` | `(ram, 0x8d610c, 4), (ram, 0x8d610c, 4), (ram, 0x8d610c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6187 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 6188 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6189 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 6190 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6191 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6192 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6193 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 6194 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec44, 1)` | `(ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1), (ram, 0xb6ec44, 1)` | SSA phi-node: merge values from multiple contro... |
| 6195 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec48, 4)` | `(ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4), (ram, 0xb6ec48, 4)` | SSA phi-node: merge values from multiple contro... |
| 6196 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6ec4c, 4)` | `(ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4), (ram, 0xb6ec4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6197 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1)` | SSA phi-node: merge values from multiple contro... |
| 6198 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1)` | SSA phi-node: merge values from multiple contro... |
| 6199 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1)` | SSA phi-node: merge values from multiple contro... |
| 6200 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 6201 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb700f4, 4)` | `(ram, 0xb700f4, 4), (ram, 0xb700f4, 4), (ram, 0xb700f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6202 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb700f8, 4)` | `(ram, 0xb700f8, 4), (ram, 0xb700f8, 4), (ram, 0xb700f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6203 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb700fc, 4)` | `(ram, 0xb700fc, 4), (ram, 0xb700fc, 4), (ram, 0xb700fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6204 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb70100, 4)` | `(ram, 0xb70100, 4), (ram, 0xb70100, 4), (ram, 0xb70100, 4)` | SSA phi-node: merge values from multiple contro... |
| 6205 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb70104, 4)` | `(ram, 0xb70104, 4), (ram, 0xb70104, 4), (ram, 0xb70104, 4)` | SSA phi-node: merge values from multiple contro... |
| 6206 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb70108, 4)` | `(ram, 0xb70108, 4), (ram, 0xb70108, 4), (ram, 0xb70108, 4)` | SSA phi-node: merge values from multiple contro... |
| 6207 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb7010c, 4)` | `(ram, 0xb7010c, 4), (ram, 0xb7010c, 4), (ram, 0xb7010c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6208 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb70110, 4)` | `(ram, 0xb70110, 4), (ram, 0xb70110, 4), (ram, 0xb70110, 4)` | SSA phi-node: merge values from multiple contro... |
| 6209 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 6210 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 6211 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6212 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6213 | `0x5225d7` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6214 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6215 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6216 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 6217 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6218 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6219 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 6220 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6221 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6222 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6223 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6224 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6225 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6226 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6227 | `0x5225d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6228 | `0x5225d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6229 | `0x5225dd` | **INT_ADD** | `(unique, 0x1000126d, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 6230 | `0x5225dd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 6231 | `0x5225dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 6232 | `0x5225dd` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_8.md)