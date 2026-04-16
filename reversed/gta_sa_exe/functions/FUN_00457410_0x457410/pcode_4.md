_Part 4 of 10_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2444 | `0x457bb3` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 2445 | `0x457bb3` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2446 | `0x457bb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2447 | `0x457bb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2448 | `0x457bb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2449 | `0x457bb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2450 | `0x457bb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x457bb3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2452 | `0x457bb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x97d644, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2453 | `0x457bba` | **CBRANCH** | `` | `(ram, 0x457bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2454 | `0x457bbc` | **COPY** | `(unique, 0x10000e4c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2455 | `0x457bc1` | **MULTIEQUAL** | `(unique, 0x10000e4b, 1)` | `(unique, 0x10000e49, 1), (unique, 0x10000e4c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2456 | `0x457bc5` | **INT_ADD** | `(unique, 0x100013ec, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2457 | `0x457bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2458 | `0x457bc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2459 | `0x457bd0` | **INT_ADD** | `(unique, 0x100013f0, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 2460 | `0x457bd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2461 | `0x457bd0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100013f4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 2462 | `0x457bd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013f0, 4)` | Type cast without changing bit representation |
| 2463 | `0x457bd0` | **CAST** | `(unique, 0x100013f4, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2464 | `0x457bd3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100013f8, 4), (const, 0x5dc, 4)` | Unsigned integer less-than (<) |
| 2465 | `0x457bd3` | **CAST** | `(unique, 0x100013f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2466 | `0x457bd8` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2467 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1...` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4), (ram, 0x978618, 4...` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4), (ram, 0x97861c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1), (ram, 0x978620, 1...` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4...` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4...` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4), (ram, 0x97d660, 4...` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4), (ram, 0x97d664, 4...` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x457bde` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4), (ram, 0x97d668, 4...` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x457bde` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x457bde` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x457bde` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x457bde` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x457bde` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x457bde` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x457bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x457bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x457bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x457bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x457bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2502 | `0x457bde` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x457bde` | **MULTIEQUAL** | `(unique, 0x10000e4a, 1)` | `(unique, 0x10000e49, 1), (unique, 0x10000e49, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2504 | `0x457be4` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (unique, 0x10000e7a, 1)` | Conditional branch based on boolean condition |
| 2505 | `0x457be4` | **BOOL_NEGATE** | `(unique, 0x10000e7a, 1)` | `(unique, 0x10000e4a, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2506 | `0x457bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2507 | `0x457bee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2508 | `0x457bf1` | **INT_ADD** | `(unique, 0x10001400, 4)` | `(unique, 0x100013fc, 4), (const, 0x22, 4)` | Integer addition |
| 2509 | `0x457bf1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2510 | `0x457bf1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2511 | `0x457bf1` | **CAST** | `(unique, 0x100013fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2512 | `0x457bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2513 | `0x457bf5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5c0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2514 | `0x457c03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2515 | `0x457c05` | **CBRANCH** | `` | `(ram, 0x457c39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2516 | `0x457c09` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 2517 | `0x457c0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2518 | `0x457c0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2519 | `0x457c0f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10001404, 1)` | Zero-extend integer to a larger bit-width |
| 2520 | `0x457c0f` | **PTRSUB** | `(unique, 0x10000ca9, 4)` | `(const, 0x0, 4), (const, 0xb7cee8, 4)` | Pointer subtraction or struct field offset access |
| 2521 | `0x457c0f` | **CAST** | `(unique, 0x10001404, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2522 | `0x457c1e` | **INT2FLOAT** | `(unique, 0x10000582, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2523 | `0x457c22` | **FLOAT_SUB** | `(unique, 0x1000057a, 4)` | `(unique, 0x10000582, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 2524 | `0x457c28` | **INT_ADD** | `(unique, 0x10001405, 4)` | `(stack, 0x4, 4), (const, 0x548, 4)` | Integer addition |
| 2525 | `0x457c28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2526 | `0x457c28` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000057a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2527 | `0x457c28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2528 | `0x457c33` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2529 | `0x457c39` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5c8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2530 | `0x457c40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2531 | `0x457c42` | **CBRANCH** | `` | `(ram, 0x457c76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2532 | `0x457c46` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 2533 | `0x457c4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2534 | `0x457c4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2535 | `0x457c4c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10001409, 1)` | Zero-extend integer to a larger bit-width |
| 2536 | `0x457c4c` | **PTRSUB** | `(unique, 0x10000ca5, 4)` | `(const, 0x0, 4), (const, 0xb7cee7, 4)` | Pointer subtraction or struct field offset access |
| 2537 | `0x457c4c` | **CAST** | `(unique, 0x10001409, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2538 | `0x457c5b` | **INT2FLOAT** | `(unique, 0x1000059e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 2539 | `0x457c5f` | **FLOAT_SUB** | `(unique, 0x10000596, 4)` | `(unique, 0x1000059e, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 2540 | `0x457c65` | **INT_ADD** | `(unique, 0x1000140a, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 2541 | `0x457c65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2542 | `0x457c65` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000596, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2543 | `0x457c65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000140a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2544 | `0x457c70` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2545 | `0x457c76` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2546 | `0x457c7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2547 | `0x457c7f` | **CBRANCH** | `` | `(ram, 0x457cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2548 | `0x457c83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| 2549 | `0x457c83` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x457c83` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x457c83` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x457c83` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x457c83` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x457c83` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x457c83` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x457c83` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x457c83` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x457c83` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x457c83` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x457c83` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x457c83` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x457c83` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x457c83` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x457c83` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x457c83` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x457c83` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x457c83` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x457c83` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x457c83` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x457c83` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x457c83` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x457c83` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x457c83` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x457c83` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x457c83` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2585 | `0x457c88` | **INT_ADD** | `(unique, 0x1000140e, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 2586 | `0x457c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2587 | `0x457c88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000140e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2588 | `0x457c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2589 | `0x457c93` | **CBRANCH** | `` | `(ram, 0x457cd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2590 | `0x457c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 2591 | `0x457c97` | **BRANCH** | `` | `(ram, 0x457cd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 2592 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x457c99` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x457c99` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x457c99` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x457c99` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x457c99` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x457c99` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x457c99` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x457c99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x457c99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x457c99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x457c99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x457c99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x457c99` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2628 | `0x457c9d` | **INT_ADD** | `(unique, 0x100013c4, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2629 | `0x457c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2630 | `0x457c9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2631 | `0x457ca8` | **INT_ADD** | `(unique, 0x100013c8, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 2632 | `0x457ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2633 | `0x457ca8` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100013cc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 2634 | `0x457ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c8, 4)` | Type cast without changing bit representation |
| 2635 | `0x457ca8` | **CAST** | `(unique, 0x100013cc, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2636 | `0x457cab` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100013d0, 4), (const, 0x5dc, 4)` | Unsigned integer less-than (<) |
| 2637 | `0x457cab` | **CAST** | `(unique, 0x100013d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2638 | `0x457cb0` | **CBRANCH** | `` | `(ram, 0x457cc3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2639 | `0x457cb3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4554c0, 8), (register, 0x0, 4)` | Direct function call |
| 2640 | `0x457cb3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x457cb3` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x457cb3` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x457cb3` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x457cb3` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x457cb3` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x457cb3` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x457cb3` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x457cb3` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x457cb3` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x457cb3` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x457cb3` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x457cb3` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x457cb3` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x457cb3` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x457cb3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x457cb3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x457cb3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x457cb3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x457cb3` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x457cb3` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x457cb3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x457cb3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x457cb3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x457cb3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x457cb3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x457cb3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2676 | `0x457cbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2677 | `0x457cbd` | **CBRANCH** | `` | `(ram, 0x457bde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2678 | `0x457cc3` | **COPY** | `(ram, 0x97d640, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 2679 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2680 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2681 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2682 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2683 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2684 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x457cc3` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x457cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x457cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x457cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2711 | `0x457cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x457cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x457cc3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2714 | `0x457ccd` | **BRANCH** | `` | `(ram, 0x4586fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 2715 | `0x457cd2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2716 | `0x457cd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2717 | `0x457cd4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x457cd4` | **INT_ADD** | `(unique, 0x10001412, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2719 | `0x457cd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2720 | `0x457cd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2721 | `0x457cd9` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2722 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 2743 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 2745 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 2746 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2747 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2748 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2749 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x457cdf` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x457cdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x457cdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x457cdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x457cdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x457cdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2757 | `0x457cdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2758 | `0x457ce3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5d4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2759 | `0x457cea` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2760 | `0x457ced` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2761 | `0x457cef` | **INT_ADD** | `(unique, 0x1000141a, 4)` | `(unique, 0x10001416, 4), (const, 0x22, 4)` | Integer addition |
| 2762 | `0x457cef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2763 | `0x457cef` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2764 | `0x457cef` | **CAST** | `(unique, 0x10001416, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2765 | `0x457cef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000141a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2766 | `0x457cf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2767 | `0x457cf5` | **CBRANCH** | `` | `(ram, 0x457d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2768 | `0x457cf7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 2769 | `0x457cf7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x457cf7` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x457cf7` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x457cf7` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x457cf7` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x457cf7` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x457cf7` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x457cf7` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x457cf7` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x457cf7` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x457cf7` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x457cf7` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x457cf7` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x457cf7` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x457cf7` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x457cf7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x457cf7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x457cf7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x457cf7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x457cf7` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x457cf7` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x457cf7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x457cf7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x457cf7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x457cf7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x457cf7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x457cf7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2805 | `0x457cfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2806 | `0x457cfe` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2807 | `0x457d04` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d1f0, 8)` | Direct function call |
| 2808 | `0x457d04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x457d04` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x457d04` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x457d04` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x457d04` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x457d04` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x457d04` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x457d04` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x457d04` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x457d04` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x457d04` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x457d04` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x457d04` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x457d04` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x457d04` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x457d04` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x457d04` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x457d04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x457d04` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x457d04` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x457d04` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x457d04` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x457d04` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x457d04` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x457d04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x457d04` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x457d04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2844 | `0x457d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2845 | `0x457d0b` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2846 | `0x457d11` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d2a0, 8)` | Direct function call |
| 2847 | `0x457d11` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x457d11` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x457d11` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x457d11` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x457d11` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x457d11` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x457d11` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x457d11` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x457d11` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x457d11` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x457d11` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x457d11` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x457d11` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x457d11` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x457d11` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x457d11` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x457d11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x457d11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x457d11` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x457d11` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x457d11` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x457d11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x457d11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x457d11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x457d11` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x457d11` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x457d11` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2883 | `0x457d16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2884 | `0x457d18` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2885 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2888 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2889 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2890 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2891 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2892 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2893 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2894 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 2895 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2896 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2897 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 2898 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2899 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2900 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2901 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 2902 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2903 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 2904 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 2905 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 2906 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 2907 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 2908 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 2909 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2910 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2911 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2912 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2913 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2914 | `0x457d1e` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2915 | `0x457d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2916 | `0x457d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2917 | `0x457d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2918 | `0x457d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2919 | `0x457d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2920 | `0x457d1e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2921 | `0x457d22` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2922 | `0x457d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2923 | `0x457d27` | **INT_ADD** | `(unique, 0x10001422, 4)` | `(unique, 0x1000141e, 4), (const, 0x22, 4)` | Integer addition |
| 2924 | `0x457d27` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2925 | `0x457d27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x172, 2)` | Integer equality comparison (==) |
| 2926 | `0x457d27` | **CAST** | `(unique, 0x1000141e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 2927 | `0x457d27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2928 | `0x457d2b` | **CBRANCH** | `` | `(ram, 0x457d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2929 | `0x457d37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 2930 | `0x457d37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x457d37` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x457d37` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x457d37` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x457d37` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x457d37` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x457d37` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x457d37` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x457d37` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x457d37` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x457d37` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x457d37` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x457d37` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x457d37` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x457d37` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x457d37` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x457d37` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x457d37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x457d37` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x457d37` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x457d37` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x457d37` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x457d37` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x457d37` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x457d37` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x457d37` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x457d37` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2966 | `0x457d3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2967 | `0x457d3e` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2968 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x457d44` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x457d44` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x457d44` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x457d44` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x457d44` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x457d44` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x457d44` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x457d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x457d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x457d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x457d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x457d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x457d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3004 | `0x457d48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001426, 4)` | Load value from memory address |
| 3005 | `0x457d48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3006 | `0x457d48` | **CAST** | `(unique, 0x10001426, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3007 | `0x457d4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3008 | `0x457d4e` | **CBRANCH** | `` | `(ram, 0x457d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3009 | `0x457d50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3010 | `0x457d52` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 3011 | `0x457d5d` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3012 | `0x457d63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3013 | `0x457d66` | **CBRANCH** | `` | `(ram, 0x457d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3014 | `0x457d68` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 3015 | `0x457d68` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x457d68` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x457d68` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x457d68` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x457d68` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x457d68` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x457d68` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x457d68` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x457d68` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x457d68` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x457d68` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x457d68` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x457d68` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x457d68` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x457d68` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x457d68` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x457d68` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x457d68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x457d68` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x457d68` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x457d68` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x457d68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x457d68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x457d68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x457d68` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x457d68` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x457d68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3051 | `0x457d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3052 | `0x457d6f` | **CBRANCH** | `` | `(ram, 0x4586fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3053 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3069 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 3070 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3071 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 3072 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 3073 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 3074 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 3075 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 3076 | `0x457d75` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 3077 | `0x457d75` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 3078 | `0x457d75` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3079 | `0x457d75` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3080 | `0x457d75` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3081 | `0x457d75` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 3082 | `0x457d75` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3083 | `0x457d75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3084 | `0x457d75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3085 | `0x457d75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3086 | `0x457d75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3087 | `0x457d75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x457d75` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3089 | `0x457d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3090 | `0x457d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3091 | `0x457d7c` | **INT_ADD** | `(unique, 0x1000142e, 4)` | `(unique, 0x1000142a, 4), (const, 0x22, 4)` | Integer addition |
| 3092 | `0x457d7c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3093 | `0x457d7c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3094 | `0x457d7c` | **CAST** | `(unique, 0x1000142a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 3095 | `0x457d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000142e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3096 | `0x457d80` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5e8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3097 | `0x457d87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3098 | `0x457d89` | **CBRANCH** | `` | `(ram, 0x457db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3099 | `0x457d8b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5ec, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3100 | `0x457d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3101 | `0x457d94` | **CBRANCH** | `` | `(ram, 0x457db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3102 | `0x457d96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001432, 4)` | Load value from memory address |
| 3103 | `0x457d96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer inequality comparison (!=) |
| 3104 | `0x457d96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3105 | `0x457d96` | **CAST** | `(unique, 0x10001432, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3106 | `0x457d9a` | **CBRANCH** | `` | `(ram, 0x457db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3107 | `0x457d9c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3108 | `0x457d9e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3109 | `0x457da0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3110 | `0x457da4` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (const, 0x78, 4), (c...` | Direct function call |
| 3111 | `0x457da4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x457da4` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x457da4` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x457da4` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x457da4` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x457da4` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x457da4` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x457da4` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x457da4` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x457da4` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x457da4` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x457da4` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x457da4` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x457da4` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x457da4` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x457da4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x457da4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x457da4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x457da4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x457da4` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x457da4` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x457da4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3150 | `0x457dae` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 3151 | `0x457dae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x457dae` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x457dae` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x457dae` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x457dae` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x457dae` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x457dae` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x457dae` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x457dae` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x457dae` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x457dae` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x457dae` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x457dae` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x457dae` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x457dae` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x457dae` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x457dae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x457dae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x457dae` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x457dae` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x457dae` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x457dae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x457dae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x457dae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x457dae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x457dae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x457dae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3187 | `0x457db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3188 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1...` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4), (ram, 0x978618, 4...` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4), (ram, 0x97861c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1), (ram, 0x978620, 1...` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4...` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4), (ram, 0x97d660, 4...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4), (ram, 0x97d664, 4...` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x457db3` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4), (ram, 0x97d668, 4...` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x457db3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x457db3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x457db3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x457db3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x457db3` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x457db3` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x457db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x457db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x457db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x457db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x457db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x457db3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x457db3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3225 | `0x457db6` | **INT_ADD** | `(unique, 0x1000143a, 4)` | `(unique, 0x10001436, 4), (const, 0x22, 4)` | Integer addition |
| 3226 | `0x457db6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3227 | `0x457db6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3228 | `0x457db6` | **CAST** | `(unique, 0x10001436, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 3229 | `0x457db6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000143a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3230 | `0x457dbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x454ae0, 8), (register, 0x4, 4)` | Direct function call |
| 3231 | `0x457dbb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x457dbb` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x457dbb` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x457dbb` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x457dbb` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x457dbb` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x457dbb` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x457dbb` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x457dbb` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x457dbb` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x457dbb` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x457dbb` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x457dbb` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x457dbb` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x457dbb` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x457dbb` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x457dbb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x457dbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x457dbb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x457dbb` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x457dbb` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x457dbb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x457dbb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x457dbb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x457dbb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x457dbb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x457dbb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3267 | `0x457dc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000143e, 4)` | Load value from memory address |
| 3268 | `0x457dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3269 | `0x457dc2` | **CAST** | `(unique, 0x1000143e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3270 | `0x457ddc` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3271 | `0x457de7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3272 | `0x457de7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3273 | `0x457dec` | **INT_ADD** | `(unique, 0x100014c2, 4)` | `(unique, 0x100014be, 4), (const, 0x22, 4)` | Integer addition |
| 3274 | `0x457dec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3275 | `0x457dec` | **CAST** | `(unique, 0x100014be, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 3276 | `0x457dec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3277 | `0x457df2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4564f0, 8), (unique, 0x17100, 2), (stack, 0xc, 4)` | Direct function call |
| 3278 | `0x457df2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x457df2` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x457df2` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x457df2` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x457df2` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x457df2` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x457df2` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x457df2` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x457df2` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x457df2` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x457df2` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x457df2` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x457df2` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x457df2` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x457df2` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x457df2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x457df2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x457df2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x457df2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x457df2` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x457df2` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x457df2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x457df2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x457df2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x457df2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x457df2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x457df2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x144e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3314 | `0x457dfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3315 | `0x457dfc` | **CBRANCH** | `` | `(ram, 0x457e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3316 | `0x457e09` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x609710, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 3317 | `0x457e09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x457e09` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x457e09` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x146e, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)