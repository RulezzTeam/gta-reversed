_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2513 | `0x79a1f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2514 | `0x79a1fd` | **CBRANCH** | `` | `(ram, 0x79a128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2515 | `0x79a203` | **INT_ADD** | `(unique, 0x10000d5c, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 2516 | `0x79a203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2517 | `0x79a203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2518 | `0x79a206` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 2519 | `0x79a206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2520 | `0x79a206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2521 | `0x79a213` | **CALL** | `(unique, 0x10000d64, 4)` | `(ram, 0x796dfa, 8)` | Direct function call |
| 2522 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x79a213` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x79a213` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x79a213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x79a213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x997, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x79a213` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2541 | `0x79a225` | **CALL** | `(unique, 0x10000d68, 4)` | `(ram, 0x7994a6, 8), (const, 0x14, 4), (register, 0x0, 4),...` | Direct function call |
| 2542 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x79a225` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x79a225` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x79a225` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x79a225` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x79a225` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2561 | `0x79a22a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2562 | `0x79a22e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2563 | `0x79a231` | **CBRANCH** | `` | `(ram, 0x79a23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2564 | `0x79a236` | **LOAD** | `(unique, 0x10000d6c, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2565 | `0x79a236` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2566 | `0x79a23a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2567 | `0x79a23a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2568 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x79a23a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x79a23a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x79a23a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x79a23a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2586 | `0x79a23c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2587 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x79a23c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2605 | `0x79a240` | **CBRANCH** | `` | `(ram, 0x79a2a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2606 | `0x79a245` | **LOAD** | `(unique, 0x10000d70, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2607 | `0x79a245` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2608 | `0x79a249` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2609 | `0x79a249` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2610 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x79a249` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x79a249` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x79a249` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x79a249` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2628 | `0x79a24b` | **BRANCH** | `` | `(ram, 0x79a2a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2629 | `0x79a24d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2630 | `0x79a251` | **CBRANCH** | `` | `(ram, 0x79a26b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2631 | `0x79a253` | **INT_ADD** | `(unique, 0x10000d18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 2632 | `0x79a253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2633 | `0x79a253` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2634 | `0x79a258` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (unique, 0x17200, 4)` | Direct function call |
| 2635 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x79a258` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x79a258` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x79a258` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x79a258` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2653 | `0x79a25d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2654 | `0x79a25f` | **CBRANCH** | `` | `(ram, 0x79a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2655 | `0x79a265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100008e3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2656 | `0x79a265` | **INT_AND** | `(unique, 0x100008e3, 4)` | `(unique, 0x10000d1c, 4), (const, 0x2, 4)` | Bitwise AND |
| 2657 | `0x79a265` | **CAST** | `(unique, 0x10000d1c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2658 | `0x79a269` | **CBRANCH** | `` | `(ram, 0x79a28b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2659 | `0x79a26b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 2660 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2662 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2663 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2664 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2665 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2666 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2667 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2668 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2670 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2671 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2672 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2673 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2674 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2675 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2676 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2677 | `0x79a26b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2678 | `0x79a26f` | **CBRANCH** | `` | `(ram, 0x79a277, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2679 | `0x79a271` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2680 | `0x79a275` | **CBRANCH** | `` | `(ram, 0x79a285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2681 | `0x79a277` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 2682 | `0x79a277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2683 | `0x79a277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2684 | `0x79a27c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (unique, 0x17200, 4)` | Direct function call |
| 2685 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x79a27c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x79a27c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x79a27c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x79a27c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2703 | `0x79a281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2704 | `0x79a283` | **CBRANCH** | `` | `(ram, 0x79a28b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2705 | `0x79a285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 2706 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2711 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2715 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x79a285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2724 | `0x79a289` | **CBRANCH** | `` | `(ram, 0x79a2a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2725 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x79a28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2743 | `0x79a28e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2744 | `0x79a28e` | **PTRSUB** | `(unique, 0x10000a9b, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 2745 | `0x79a28e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000a9b, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2746 | `0x79a292` | **INT_ADD** | `(unique, 0x10000d24, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2747 | `0x79a292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2748 | `0x79a292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2749 | `0x79a2a1` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 2750 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x79a2a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x79a2a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x79a2a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x79a2a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x79a2a1` | **COPY** | `(unique, 0x1000093b, 4)` | `(const, 0x87f590, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2769 | `0x79a2a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2770 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x79a2a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2788 | `0x79a2ad` | **CBRANCH** | `` | `(ram, 0x79a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2789 | `0x79a2af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2790 | `0x79a2b3` | **CBRANCH** | `` | `(ram, 0x79a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2791 | `0x79a2b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2792 | `0x79a2b9` | **CBRANCH** | `` | `(ram, 0x79a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2793 | `0x79a2bb` | **INT_ADD** | `(unique, 0x10000da8, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 2794 | `0x79a2bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2795 | `0x79a2bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2796 | `0x79a2bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2797 | `0x79a2bf` | **CBRANCH** | `` | `(ram, 0x79a2f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2798 | `0x79a2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2799 | `0x79a2c4` | **PTRSUB** | `(unique, 0x10000aab, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 2800 | `0x79a2c4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000aab, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2801 | `0x79a2c8` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2802 | `0x79a2c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2803 | `0x79a2c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2804 | `0x79a2d7` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 2805 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x79a2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x79a2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x79a2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x79a2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x79a2d7` | **COPY** | `(unique, 0x10000937, 4)` | `(const, 0x87f570, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2824 | `0x79a2df` | **INT_ADD** | `(unique, 0x10000db8, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 2825 | `0x79a2df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2826 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2827 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2828 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2829 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2830 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2831 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2832 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2833 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2834 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2835 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2836 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2837 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2838 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2839 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2840 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2841 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2842 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2843 | `0x79a2df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2844 | `0x79a2df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2845 | `0x79a2e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2846 | `0x79a2e4` | **CBRANCH** | `` | `(ram, 0x79a2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2847 | `0x79a2e6` | **LOAD** | `(unique, 0x10000dbc, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2848 | `0x79a2e6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000dbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2849 | `0x79a2ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2850 | `0x79a2ea` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2851 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x79a2ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x79a2ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x79a2ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x79a2ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2869 | `0x79a2ec` | **INT_ADD** | `(unique, 0x10000dc0, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 2870 | `0x79a2ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2871 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2875 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2877 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2878 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2879 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2880 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2882 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2883 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2884 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2885 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2888 | `0x79a2ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2889 | `0x79a2ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2890 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2891 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2892 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2893 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2894 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2895 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2896 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2897 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2898 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2899 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2900 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2901 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2902 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2903 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2904 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2905 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2906 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2907 | `0x79a2f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2908 | `0x79a2f0` | **COPY** | `(unique, 0x10000b38, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2909 | `0x79a2f3` | **INT_ADD** | `(unique, 0x10000dc4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c, 4)` | Integer addition |
| 2910 | `0x79a2f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2911 | `0x79a2f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2912 | `0x79a2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2913 | `0x79a2f7` | **CBRANCH** | `` | `(ram, 0x79a334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2914 | `0x79a2f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2915 | `0x79a2fd` | **CBRANCH** | `` | `(ram, 0x79a334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2916 | `0x79a2ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2917 | `0x79a303` | **CBRANCH** | `` | `(ram, 0x79a334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2918 | `0x79a308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2919 | `0x79a308` | **PTRSUB** | `(unique, 0x10000abb, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 2920 | `0x79a308` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000abb, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2921 | `0x79a30c` | **INT_ADD** | `(unique, 0x10000dc8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 2922 | `0x79a30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2923 | `0x79a30c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2924 | `0x79a31b` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 2925 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x79a31b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x79a31b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x79a31b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x79a31b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x79a31b` | **COPY** | `(unique, 0x10000933, 4)` | `(const, 0x87f54c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2944 | `0x79a320` | **INT_ADD** | `(unique, 0x10000dcc, 4)` | `(unique, 0x10000b38, 4), (const, 0x1c, 4)` | Integer addition |
| 2945 | `0x79a320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2946 | `0x79a320` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2947 | `0x79a326` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2948 | `0x79a328` | **CBRANCH** | `` | `(ram, 0x79a330, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2949 | `0x79a32a` | **LOAD** | `(unique, 0x10000dd0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2950 | `0x79a32a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000dd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2951 | `0x79a32e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 2952 | `0x79a32e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 2953 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x79a32e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x79a32e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x79a32e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x79a32e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2971 | `0x79a330` | **INT_ADD** | `(unique, 0x10000dd4, 4)` | `(unique, 0x10000b38, 4), (const, 0x1c, 4)` | Integer addition |
| 2972 | `0x79a330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2973 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x79a330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x79a330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2992 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3005 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3009 | `0x79a334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3010 | `0x79a339` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7923e2, 8)` | Direct function call |
| 3011 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x79a339` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x79a339` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x79a339` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x79a339` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x79a339` | **COPY** | `(unique, 0x10000b2c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3030 | `0x79a33e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3031 | `0x79a340` | **CBRANCH** | `` | `(ram, 0x79a351, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3032 | `0x79a345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3033 | `0x79a347` | **CBRANCH** | `` | `(ram, 0x79a3ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3034 | `0x79a349` | **LOAD** | `(unique, 0x10000ddc, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 3035 | `0x79a349` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ddc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3036 | `0x79a34d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3037 | `0x79a34d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3038 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x79a34d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x79a34d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x79a34d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x79a34d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3056 | `0x79a34f` | **BRANCH** | `` | `(ram, 0x79a3ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 3057 | `0x79a354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3058 | `0x79a356` | **CBRANCH** | `` | `(ram, 0x79a376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3059 | `0x79a35b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793237, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 3060 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x79a35b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x79a35b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x79a35b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x79a35b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x79a35b` | **COPY** | `(unique, 0x10000b30, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3079 | `0x79a363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 3080 | `0x79a363` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3081 | `0x79a366` | **LOAD** | `(unique, 0x10000dd8, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b2c, 4)` | Load value from memory address |
| 3082 | `0x79a366` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000dd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3083 | `0x79a36c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3084 | `0x79a36c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3085 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x79a36c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x79a36c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x79a36c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x79a36c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3103 | `0x79a36e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3104 | `0x79a36e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3105 | `0x79a36e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000b30, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3106 | `0x79a372` | **CBRANCH** | `` | `(ram, 0x79a3ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3107 | `0x79a37d` | **INT_ADD** | `(unique, 0x10000be0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3108 | `0x79a37d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3109 | `0x79a37d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000be0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3110 | `0x79a385` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x87f31000000bf3, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3111 | `0x79a38a` | **BRANCH** | `` | `(ram, 0x79a3a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3112 | `0x79a38c` | **INT_ADD** | `(unique, 0x10000de0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3113 | `0x79a38c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3114 | `0x79a38c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3115 | `0x79a394` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x87f51800000c01, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3116 | `0x79a399` | **BRANCH** | `` | `(ram, 0x79a3a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3117 | `0x79a39b` | **INT_ADD** | `(unique, 0x10000bb8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3118 | `0x79a39b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3119 | `0x79a39b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3120 | `0x79a3a3` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x87f2a400000bf2, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 3121 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3122 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 3123 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3124 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3125 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3126 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3128 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3130 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3131 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3132 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3133 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3134 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3135 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3136 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x79a3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3141 | `0x79a3a6` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xffffffffffffffec, 4), (regi...` | Direct function call |
| 3142 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x79a3a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x79a3a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x79a3a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x79a3a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3160 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3169 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x79a3ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3178 | `0x79a3b1` | **LOAD** | `(unique, 0x10000de4, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 3179 | `0x79a3b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000de4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3180 | `0x79a3b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3181 | `0x79a3b5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 3182 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x79a3b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x79a3b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x79a3b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x79a3b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3200 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3201 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000b30, 4)` | Direct copy/assignment of a value |
| 3202 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3203 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3204 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3205 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3206 | `0x79a3b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3207 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3208 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3209 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3210 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3211 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3212 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3213 | `0x79a3bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |