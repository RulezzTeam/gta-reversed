_Part 13 of 15_ | [Previous part](pcode_12.md) | [Next part](pcode_14.md)

---

| 10331 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10332 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10333 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10334 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10335 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10336 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10337 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10338 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10339 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10340 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10341 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10342 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10343 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10344 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10345 | `0x52b0ba` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1120, 4)` | Indirect effect: value implicitly modified thro... |
| 10346 | `0x52b0ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10347 | `0x52b0bd` | **INT_ADD** | `(unique, 0x10001801, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 10348 | `0x52b0bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10349 | `0x52b0bd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10350 | `0x52b0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10351 | `0x52b0c1` | **INT_ADD** | `(unique, 0x10001805, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 10352 | `0x52b0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10353 | `0x52b0c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10354 | `0x52b0c7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10355 | `0x52b0cd` | **INT_ADD** | `(unique, 0x10001809, 4)` | `(register, 0x18, 4), (const, 0xcc, 4)` | Integer addition |
| 10356 | `0x52b0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10357 | `0x52b0cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10358 | `0x52b0d3` | **INT_ADD** | `(unique, 0x1000180d, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 10359 | `0x52b0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10360 | `0x52b0d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10361 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10362 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10363 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10364 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10365 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10366 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10367 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10368 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10369 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10370 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10371 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10372 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10373 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10374 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10375 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10376 | `0x52b0d3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1134, 4)` | Indirect effect: value implicitly modified thro... |
| 10377 | `0x52b0d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000180d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10378 | `0x52b0d9` | **INT_ADD** | `(unique, 0x10001811, 4)` | `(register, 0x18, 4), (const, 0xd4, 4)` | Integer addition |
| 10379 | `0x52b0d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10380 | `0x52b0d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10381 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10382 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10383 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10384 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10385 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10386 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10387 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10388 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10389 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10390 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10391 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10392 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10393 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10394 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10395 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10396 | `0x52b0d9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified thro... |
| 10397 | `0x52b0d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10398 | `0x52b0df` | **INT_ADD** | `(unique, 0x10001815, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 10399 | `0x52b0df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10400 | `0x52b0df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10401 | `0x52b0df` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10402 | `0x52b0df` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10403 | `0x52b0df` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10404 | `0x52b0df` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10405 | `0x52b0df` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10406 | `0x52b0df` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10407 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10408 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10409 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10410 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10411 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10412 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10413 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10414 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10415 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10416 | `0x52b0df` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x113a, 4)` | Indirect effect: value implicitly modified thro... |
| 10417 | `0x52b0df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10418 | `0x52b0e3` | **INT_ADD** | `(unique, 0x10001819, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 10419 | `0x52b0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10420 | `0x52b0e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10421 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10422 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10423 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10424 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10425 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10426 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10427 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10428 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10429 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10430 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10431 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10432 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10433 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10434 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10435 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10436 | `0x52b0e3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 10437 | `0x52b0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10438 | `0x52b0e7` | **INT_ADD** | `(unique, 0x1000181d, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 10439 | `0x52b0e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10440 | `0x52b0e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10441 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10442 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10443 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10444 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10445 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10446 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10447 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10448 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10449 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10450 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10451 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10452 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10453 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10454 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10455 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10456 | `0x52b0e7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 10457 | `0x52b0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000181d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10458 | `0x52b0eb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Integer addition |
| 10459 | `0x52b0eb` | **INT_ADD** | `(unique, 0x10001821, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 10460 | `0x52b0eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 10461 | `0x52b0eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10462 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10463 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10464 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10465 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10466 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10467 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10468 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10469 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10470 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10471 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10472 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10473 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10474 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10475 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10476 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10477 | `0x52b0eb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 10478 | `0x52b0eb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10479 | `0x52b0f3` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10480 | `0x52b0f8` | **INT_ADD** | `(unique, 0x10001785, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 10481 | `0x52b0f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10482 | `0x52b0f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10483 | `0x52b0fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10484 | `0x52b0fd` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10485 | `0x52b106` | **CALL** | `` | `(ram, 0x515200, 8)` | Direct function call |
| 10486 | `0x52b106` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10487 | `0x52b106` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10488 | `0x52b106` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10489 | `0x52b106` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10490 | `0x52b106` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10491 | `0x52b106` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10492 | `0x52b106` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10493 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10494 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10495 | `0x52b106` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10496 | `0x52b106` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10497 | `0x52b106` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10498 | `0x52b106` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10499 | `0x52b106` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10500 | `0x52b106` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10501 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10502 | `0x52b106` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10503 | `0x52b106` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10504 | `0x52b106` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10505 | `0x52b106` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10506 | `0x52b106` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10507 | `0x52b106` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10508 | `0x52b106` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10509 | `0x52b106` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10510 | `0x52b106` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10511 | `0x52b106` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10512 | `0x52b106` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10513 | `0x52b106` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10514 | `0x52b106` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10515 | `0x52b106` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10516 | `0x52b106` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10517 | `0x52b106` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10518 | `0x52b106` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10519 | `0x52b106` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10520 | `0x52b106` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10521 | `0x52b106` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10522 | `0x52b106` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10523 | `0x52b106` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10524 | `0x52b106` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10525 | `0x52b106` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10526 | `0x52b106` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10527 | `0x52b106` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10528 | `0x52b106` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10529 | `0x52b106` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10530 | `0x52b106` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10531 | `0x52b106` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10532 | `0x52b106` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10533 | `0x52b106` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 10534 | `0x52b106` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10535 | `0x52b10b` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10536 | `0x52b110` | **INT_ADD** | `(unique, 0x10001841, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 10537 | `0x52b110` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10538 | `0x52b113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10539 | `0x52b113` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10540 | `0x52b117` | **INT_ADD** | `(unique, 0x10001849, 4)` | `(register, 0x18, 4), (const, 0x9a4, 4)` | Integer addition |
| 10541 | `0x52b117` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10542 | `0x52b117` | **FLOAT_SUB** | `(unique, 0x10000bc8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10543 | `0x52b117` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10544 | `0x52b121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 10545 | `0x52b121` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10546 | `0x52b121` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10547 | `0x52b121` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10548 | `0x52b121` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10549 | `0x52b121` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10550 | `0x52b121` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10551 | `0x52b121` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10552 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10553 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10554 | `0x52b121` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10555 | `0x52b121` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10556 | `0x52b121` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10557 | `0x52b121` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10558 | `0x52b121` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10559 | `0x52b121` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10560 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10561 | `0x52b121` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10562 | `0x52b121` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000bc8, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10563 | `0x52b121` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10564 | `0x52b121` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10565 | `0x52b121` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10566 | `0x52b121` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10567 | `0x52b121` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10568 | `0x52b121` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10569 | `0x52b121` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10570 | `0x52b121` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10571 | `0x52b121` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10572 | `0x52b121` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10573 | `0x52b121` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10574 | `0x52b121` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10575 | `0x52b121` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10576 | `0x52b121` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10577 | `0x52b121` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10578 | `0x52b121` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10579 | `0x52b121` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10580 | `0x52b121` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10581 | `0x52b121` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10582 | `0x52b121` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10583 | `0x52b121` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10584 | `0x52b121` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10585 | `0x52b121` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10586 | `0x52b121` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10587 | `0x52b121` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10588 | `0x52b121` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10589 | `0x52b121` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10590 | `0x52b121` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10591 | `0x52b121` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10592 | `0x52b121` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| 10593 | `0x52b121` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10594 | `0x52b126` | **INT_ADD** | `(unique, 0x1000184d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 10595 | `0x52b126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10596 | `0x52b126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000184d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10597 | `0x52b12c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10598 | `0x52b12e` | **CBRANCH** | `` | `(ram, 0x52b135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10599 | `0x52b130` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 10600 | `0x52b133` | **BRANCH** | `` | `(ram, 0x52b138, 1)` | Unconditional jump to target address |
| | | | | | |
| 10601 | `0x52b135` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 10602 | `0x52b138` | **INT_ADD** | `(unique, 0x10001851, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 10603 | `0x52b138` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10604 | `0x52b138` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10605 | `0x52b138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10606 | `0x52b13d` | **INT_ADD** | `(unique, 0x10001855, 4)` | `(register, 0x18, 4), (const, 0x9a8, 4)` | Integer addition |
| 10607 | `0x52b13d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10608 | `0x52b13d` | **FLOAT_SUB** | `(unique, 0x10000bdc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10609 | `0x52b13d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10610 | `0x52b147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 10611 | `0x52b147` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10612 | `0x52b147` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10613 | `0x52b147` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10614 | `0x52b147` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10615 | `0x52b147` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10616 | `0x52b147` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10617 | `0x52b147` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10618 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10619 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10620 | `0x52b147` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10621 | `0x52b147` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10622 | `0x52b147` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10623 | `0x52b147` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10624 | `0x52b147` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10625 | `0x52b147` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10626 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10627 | `0x52b147` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10628 | `0x52b147` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10629 | `0x52b147` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000bdc, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10630 | `0x52b147` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10631 | `0x52b147` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10632 | `0x52b147` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10633 | `0x52b147` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10634 | `0x52b147` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10635 | `0x52b147` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10636 | `0x52b147` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10637 | `0x52b147` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10638 | `0x52b147` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10639 | `0x52b147` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10640 | `0x52b147` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10641 | `0x52b147` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10642 | `0x52b147` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10643 | `0x52b147` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10644 | `0x52b147` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10645 | `0x52b147` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10646 | `0x52b147` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10647 | `0x52b147` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10648 | `0x52b147` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10649 | `0x52b147` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10650 | `0x52b147` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10651 | `0x52b147` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10652 | `0x52b147` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10653 | `0x52b147` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10654 | `0x52b147` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10655 | `0x52b147` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10656 | `0x52b147` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10657 | `0x52b147` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10658 | `0x52b147` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10659 | `0x52b147` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xe3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10660 | `0x52b14c` | **INT_ADD** | `(unique, 0x10001859, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 10661 | `0x52b14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10662 | `0x52b14c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10663 | `0x52b152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10664 | `0x52b154` | **CBRANCH** | `` | `(ram, 0x52b15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10665 | `0x52b156` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 10666 | `0x52b159` | **BRANCH** | `` | `(ram, 0x52b15e, 1)` | Unconditional jump to target address |
| | | | | | |
| 10667 | `0x52b15b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 10668 | `0x52b15e` | **INT_ADD** | `(unique, 0x1000185d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 10669 | `0x52b15e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10670 | `0x52b15e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10671 | `0x52b15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000185d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10672 | `0x52b161` | **INT_ADD** | `(unique, 0x10001861, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 10673 | `0x52b161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10674 | `0x52b161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10675 | `0x52b167` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10676 | `0x52b169` | **INT_ADD** | `(unique, 0x10001865, 4)` | `(register, 0x18, 4), (const, 0x9ac, 4)` | Integer addition |
| 10677 | `0x52b169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10678 | `0x52b169` | **FLOAT_SUB** | `(unique, 0x10000bf0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10679 | `0x52b169` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10680 | `0x52b173` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10681 | `0x52b175` | **INT_ADD** | `(unique, 0x10001869, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 10682 | `0x52b175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10683 | `0x52b175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10684 | `0x52b178` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 10685 | `0x52b17a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10686 | `0x52b17c` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10687 | `0x52b182` | **CALL** | `(unique, 0x1000186d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 10688 | `0x52b182` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10689 | `0x52b182` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10690 | `0x52b182` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10691 | `0x52b182` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10692 | `0x52b182` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10693 | `0x52b182` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10694 | `0x52b182` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10695 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10696 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10697 | `0x52b182` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10698 | `0x52b182` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10699 | `0x52b182` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10700 | `0x52b182` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10701 | `0x52b182` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10702 | `0x52b182` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10703 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10704 | `0x52b182` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10705 | `0x52b182` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10706 | `0x52b182` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10707 | `0x52b182` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x10000bf0, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10708 | `0x52b182` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10709 | `0x52b182` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10710 | `0x52b182` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10711 | `0x52b182` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10712 | `0x52b182` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10713 | `0x52b182` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10714 | `0x52b182` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10715 | `0x52b182` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10716 | `0x52b182` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10717 | `0x52b182` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10718 | `0x52b182` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10719 | `0x52b182` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10720 | `0x52b182` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10721 | `0x52b182` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10722 | `0x52b182` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10723 | `0x52b182` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10724 | `0x52b182` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10725 | `0x52b182` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10726 | `0x52b182` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10727 | `0x52b182` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10728 | `0x52b182` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10729 | `0x52b182` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10730 | `0x52b182` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10731 | `0x52b182` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10732 | `0x52b182` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10733 | `0x52b182` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10734 | `0x52b182` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10735 | `0x52b182` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10736 | `0x52b182` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 10737 | `0x52b182` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000186d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10738 | `0x52b187` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x418c0000, 4)` | P-code operation |
| | | | | | |
| 10739 | `0x52b18f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 10740 | `0x52b192` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10741 | `0x52b19b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10742 | `0x52b19f` | **CBRANCH** | `` | `(ram, 0x52b1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10743 | `0x52b1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10744 | `0x52b1a5` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10745 | `0x52b1a7` | **INT_ADD** | `(unique, 0x10001877, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 10746 | `0x52b1a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10747 | `0x52b1a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10748 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10749 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10750 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10751 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10752 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10753 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10754 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10755 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10756 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10757 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10758 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10759 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10760 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10761 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10762 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10763 | `0x52b1a7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 10764 | `0x52b1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001877, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10765 | `0x52b1ab` | **BRANCH** | `` | `(ram, 0x52b1b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 10766 | `0x52b1b6` | **INT_ADD** | `(unique, 0x1000187b, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 10767 | `0x52b1b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10768 | `0x52b1b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 10769 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 10770 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 10771 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 10772 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 10773 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 10774 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 10775 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 10776 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 10777 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 10778 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 10779 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 10780 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 10781 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 10782 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 10783 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 10784 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 10785 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 10786 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10787 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10788 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10789 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10790 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10791 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10792 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10793 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10794 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10795 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10796 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10797 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10798 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10799 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10800 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10801 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10802 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10803 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10804 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10805 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10806 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10807 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10808 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10809 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10810 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10811 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10812 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10813 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10814 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10815 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10816 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10817 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 10818 | `0x52b1b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000187b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10819 | `0x52b1ba` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10820 | `0x52b1c3` | **INT_ADD** | `(unique, 0x1000187f, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 10821 | `0x52b1c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10822 | `0x52b1c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10823 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10824 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10825 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10826 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10827 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10828 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10829 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10830 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10831 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10832 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10833 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10834 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10835 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10836 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10837 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10838 | `0x52b1c3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xef1, 4)` | Indirect effect: value implicitly modified thro... |
| 10839 | `0x52b1c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000187f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10840 | `0x52b1c7` | **CALL** | `` | `(ram, 0x515200, 8)` | Direct function call |
| 10841 | `0x52b1c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10842 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10843 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10844 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10845 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10846 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10847 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10848 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10849 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10850 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10851 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10852 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10853 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10854 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10855 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10856 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10857 | `0x52b1c7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10858 | `0x52b1c7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10859 | `0x52b1c7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10860 | `0x52b1c7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10861 | `0x52b1c7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10862 | `0x52b1c7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10863 | `0x52b1c7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10864 | `0x52b1c7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10865 | `0x52b1c7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10866 | `0x52b1c7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10867 | `0x52b1c7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10868 | `0x52b1c7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10869 | `0x52b1c7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10870 | `0x52b1c7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10871 | `0x52b1c7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10872 | `0x52b1c7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10873 | `0x52b1c7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10874 | `0x52b1c7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10875 | `0x52b1c7` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10876 | `0x52b1c7` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10877 | `0x52b1c7` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10878 | `0x52b1c7` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10879 | `0x52b1c7` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10880 | `0x52b1c7` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10881 | `0x52b1c7` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10882 | `0x52b1c7` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10883 | `0x52b1c7` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10884 | `0x52b1c7` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10885 | `0x52b1c7` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10886 | `0x52b1c7` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10887 | `0x52b1c7` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10888 | `0x52b1c7` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| 10889 | `0x52b1c7` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10890 | `0x52b1cc` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10891 | `0x52b1d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10892 | `0x52b1d5` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10893 | `0x52b1db` | **INT_ADD** | `(unique, 0x10001829, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 10894 | `0x52b1db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10895 | `0x52b1db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10896 | `0x52b1e1` | **INT_ADD** | `(unique, 0x1000182d, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 10897 | `0x52b1e1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10898 | `0x52b1e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 10899 | `0x52b1e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000182d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10900 | `0x52b1e7` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10901 | `0x52b1ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10902 | `0x52b1ef` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10903 | `0x52b1f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10904 | `0x52b1fb` | **CBRANCH** | `` | `(ram, 0x52b207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10905 | `0x52b1fd` | **CALL** | `` | `(ram, 0x515200, 8)` | Direct function call |
| 10906 | `0x52b1fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10907 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10908 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10909 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10910 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10911 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10912 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10913 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10914 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10915 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10916 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10917 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10918 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10919 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10920 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10921 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10922 | `0x52b1fd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10923 | `0x52b1fd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10924 | `0x52b1fd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10925 | `0x52b1fd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10926 | `0x52b1fd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10927 | `0x52b1fd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10928 | `0x52b1fd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10929 | `0x52b1fd` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10930 | `0x52b1fd` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10931 | `0x52b1fd` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10932 | `0x52b1fd` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10933 | `0x52b1fd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10934 | `0x52b1fd` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10935 | `0x52b1fd` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10936 | `0x52b1fd` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10937 | `0x52b1fd` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10938 | `0x52b1fd` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10939 | `0x52b1fd` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10940 | `0x52b1fd` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10941 | `0x52b1fd` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10942 | `0x52b1fd` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10943 | `0x52b1fd` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10944 | `0x52b1fd` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10945 | `0x52b1fd` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10946 | `0x52b1fd` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10947 | `0x52b1fd` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10948 | `0x52b1fd` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10949 | `0x52b1fd` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10950 | `0x52b1fd` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10951 | `0x52b1fd` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10952 | `0x52b1fd` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10953 | `0x52b1fd` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| 10954 | `0x52b1fd` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xf57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10955 | `0x52b202` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10956 | `0x52b207` | **INT_ADD** | `(unique, 0x10001831, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 10957 | `0x52b207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10958 | `0x52b207` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10959 | `0x52b207` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10960 | `0x52b207` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10961 | `0x52b207` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10962 | `0x52b207` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10963 | `0x52b207` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10964 | `0x52b207` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10965 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10966 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10967 | `0x52b207` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10968 | `0x52b207` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10969 | `0x52b207` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10970 | `0x52b207` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10971 | `0x52b207` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10972 | `0x52b207` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10973 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10974 | `0x52b207` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 10975 | `0x52b207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10976 | `0x52b20b` | **CALL** | `` | `(ram, 0x515200, 8)` | Direct function call |
| 10977 | `0x52b20b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10978 | `0x52b20b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10979 | `0x52b20b` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10980 | `0x52b20b` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10981 | `0x52b20b` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10982 | `0x52b20b` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10983 | `0x52b20b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10984 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10985 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10986 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10987 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10988 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10989 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10990 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10991 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10992 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10993 | `0x52b20b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10994 | `0x52b20b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10995 | `0x52b20b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10996 | `0x52b20b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10997 | `0x52b20b` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10998 | `0x52b20b` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 10999 | `0x52b20b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11000 | `0x52b20b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11001 | `0x52b20b` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11002 | `0x52b20b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11003 | `0x52b20b` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11004 | `0x52b20b` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11005 | `0x52b20b` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11006 | `0x52b20b` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11007 | `0x52b20b` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11008 | `0x52b20b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11009 | `0x52b20b` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11010 | `0x52b20b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11011 | `0x52b20b` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11012 | `0x52b20b` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11013 | `0x52b20b` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11014 | `0x52b20b` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11015 | `0x52b20b` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11016 | `0x52b20b` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11017 | `0x52b20b` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11018 | `0x52b20b` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11019 | `0x52b20b` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11020 | `0x52b20b` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11021 | `0x52b20b` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11022 | `0x52b20b` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11023 | `0x52b20b` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11024 | `0x52b20b` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| 11025 | `0x52b20b` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11026 | `0x52b210` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 11027 | `0x52b215` | **INT_ADD** | `(unique, 0x1000152b, 4)` | `(register, 0x18, 4), (const, 0x41, 4)` | Integer addition |
| 11028 | `0x52b215` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11029 | `0x52b215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000152b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11030 | `0x52b218` | **COPY** | `(unique, 0x10000e26, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11031 | `0x52b21a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11032 | `0x52b21c` | **COPY** | `(unique, 0x10000e52, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11033 | `0x52b220` | **CBRANCH** | `` | `(ram, 0x52b22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11034 | `0x52b222` | **INT_ADD** | `(unique, 0x1000152f, 4)` | `(register, 0x18, 4), (const, 0x42, 4)` | Integer addition |
| 11035 | `0x52b222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11036 | `0x52b222` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11037 | `0x52b222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000152f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11038 | `0x52b226` | **CBRANCH** | `` | `(ram, 0x52b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11039 | `0x52b226` | **COPY** | `(unique, 0x100010fd, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11040 | `0x52b22c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11041 | `0x52b230` | **CBRANCH** | `` | `(ram, 0x52b251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11042 | `0x52b232` | **INT_ADD** | `(unique, 0x10001553, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11043 | `0x52b232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11044 | `0x52b232` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11045 | `0x52b232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001553, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11046 | `0x52b236` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 11047 | `0x52b23c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 11048 | `0x52b23c` | **INT_ADD** | `(unique, 0x10001557, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 11049 | `0x52b23c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 11050 | `0x52b23c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 11051 | `0x52b23c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11052 | `0x52b244` | **CBRANCH** | `` | `(ram, 0x52b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11053 | `0x52b244` | **COPY** | `(unique, 0x100010ff, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11054 | `0x52b24a` | **COPY** | `(unique, 0x10000e25, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11055 | `0x52b24c` | **BRANCH** | `` | `(ram, 0x52b2d4, 1)` | Unconditional jump to target address |
| 11056 | `0x52b24c` | **COPY** | `(unique, 0x10001101, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11057 | `0x52b251` | **INT_ADD** | `(unique, 0x10001533, 4)` | `(register, 0x18, 4), (const, 0x830, 4)` | Integer addition |
| 11058 | `0x52b251` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11059 | `0x52b251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11060 | `0x52b258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11061 | `0x52b25c` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11062 | `0x52b25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11063 | `0x52b262` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11064 | `0x52b264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11065 | `0x52b268` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11066 | `0x52b26a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 11067 | `0x52b26e` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11068 | `0x52b272` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 11069 | `0x52b272` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11070 | `0x52b272` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11071 | `0x52b272` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11072 | `0x52b272` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11073 | `0x52b272` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11074 | `0x52b272` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11075 | `0x52b272` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11076 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11077 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11078 | `0x52b272` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11079 | `0x52b272` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11080 | `0x52b272` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11081 | `0x52b272` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11082 | `0x52b272` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11083 | `0x52b272` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11084 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11085 | `0x52b272` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11086 | `0x52b272` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11087 | `0x52b272` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11088 | `0x52b272` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11089 | `0x52b272` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11090 | `0x52b272` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11091 | `0x52b272` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11092 | `0x52b272` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11093 | `0x52b272` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11094 | `0x52b272` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11095 | `0x52b272` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11096 | `0x52b272` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11097 | `0x52b272` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11098 | `0x52b272` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11099 | `0x52b272` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11100 | `0x52b272` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11101 | `0x52b272` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11102 | `0x52b272` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11103 | `0x52b272` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11104 | `0x52b272` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11105 | `0x52b272` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11106 | `0x52b272` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11107 | `0x52b272` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11108 | `0x52b272` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11109 | `0x52b272` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11110 | `0x52b272` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11111 | `0x52b272` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11112 | `0x52b272` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11113 | `0x52b272` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11114 | `0x52b272` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11115 | `0x52b272` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11116 | `0x52b272` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| 11117 | `0x52b272` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1cb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11118 | `0x52b27c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 11119 | `0x52b27c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11120 | `0x52b27c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11121 | `0x52b27c` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11122 | `0x52b27c` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11123 | `0x52b27c` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11124 | `0x52b27c` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11125 | `0x52b27c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11126 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11127 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11128 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11129 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11130 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11131 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11132 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11133 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11134 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11135 | `0x52b27c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11136 | `0x52b27c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11137 | `0x52b27c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11138 | `0x52b27c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11139 | `0x52b27c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11140 | `0x52b27c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11141 | `0x52b27c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11142 | `0x52b27c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11143 | `0x52b27c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11144 | `0x52b27c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11145 | `0x52b27c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11146 | `0x52b27c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11147 | `0x52b27c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11148 | `0x52b27c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11149 | `0x52b27c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11150 | `0x52b27c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11151 | `0x52b27c` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11152 | `0x52b27c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11153 | `0x52b27c` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11154 | `0x52b27c` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11155 | `0x52b27c` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11156 | `0x52b27c` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11157 | `0x52b27c` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11158 | `0x52b27c` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11159 | `0x52b27c` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11160 | `0x52b27c` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11161 | `0x52b27c` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11162 | `0x52b27c` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11163 | `0x52b27c` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11164 | `0x52b27c` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11165 | `0x52b27c` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11166 | `0x52b27c` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| 11167 | `0x52b27c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1cc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11168 | `0x52b281` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11169 | `0x52b283` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11170 | `0x52b285` | **INT_ADD** | `(unique, 0x10001537, 4)` | `(register, 0x18, 4), (const, 0x42, 4)` | Integer addition |
| 11171 | `0x52b285` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11172 | `0x52b285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11173 | `0x52b288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11174 | `0x52b28a` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11175 | `0x52b28c` | **COPY** | `(unique, 0x10000e24, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11176 | `0x52b28e` | **COPY** | `(unique, 0x10000e51, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11177 | `0x52b292` | **BRANCH** | `` | `(ram, 0x52b2cd, 1)` | Unconditional jump to target address |
| 11178 | `0x52b292` | **COPY** | `(unique, 0x10001103, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11179 | `0x52b294` | **INT_ADD** | `(unique, 0x1000153b, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 11180 | `0x52b294` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11181 | `0x52b294` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 11182 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11183 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11184 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 11185 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 11186 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11187 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 11188 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 11189 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 11190 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 11191 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11192 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 11193 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 11194 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 11195 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 11196 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 11197 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 11198 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 11199 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11200 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 11201 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 11202 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 11203 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11204 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 11205 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 11206 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 11207 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11208 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 11209 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 11210 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 11211 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11212 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 11213 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 11214 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 11215 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11216 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 11217 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 11218 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 11219 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11220 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 11221 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 11222 | `0x52b294` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_14.md)