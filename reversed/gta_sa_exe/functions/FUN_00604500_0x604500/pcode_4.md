_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2548 | `0x604fa4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2549 | `0x604faa` | **FLOAT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x10000680, 4), (unique, 0x100006a8, 4)` | Floating-point addition |
| | | | | | |
| 2550 | `0x604fac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000684, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 2551 | `0x604fb7` | **CBRANCH** | `` | `(ram, 0x604fd7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2552 | `0x604fb9` | **INT_ADD** | `(unique, 0x100008f8, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2553 | `0x604fb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2554 | `0x604fb9` | **FLOAT_MULT** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000684, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2555 | `0x604fb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2556 | `0x604fc0` | **FLOAT_ADD** | `(unique, 0x10000690, 4)` | `(unique, 0x1000068c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 2557 | `0x604fc9` | **CALL** | `(unique, 0x100008fc, 10)` | `(ram, 0x420800, 8), (const, 0x0, 4), (unique, 0x10000690, 4)` | Direct function call |
| 2558 | `0x604fc9` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x604fc9` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x604fc9` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x604fc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x604fc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x604fc9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x604fc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x604fc9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008fc, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2583 | `0x604fce` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2584 | `0x604fd5` | **BRANCH** | `` | `(ram, 0x604fd9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2585 | `0x604fd9` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 2586 | `0x604fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2587 | `0x604fd9` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x604fd9` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x604fd9` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x604fd9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x604fd9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0xa9...` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x604fd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x604fd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2613 | `0x604fdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2614 | `0x604fe7` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(ram, 0x8d23b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2615 | `0x604feb` | **CBRANCH** | `` | `(ram, 0x604ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2616 | `0x604ff2` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(ram, 0x8d23ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2617 | `0x604ff6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2618 | `0x605000` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | Floating-point less-than-or-equal |
| | | | | | |
| 2619 | `0x605003` | **CBRANCH** | `` | `(ram, 0x6050a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2620 | `0x60500b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 2621 | `0x60500b` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x60500b` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x60500b` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x60500b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x60500b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x60500b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x60500b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2645 | `0x605010` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2646 | `0x605012` | **CBRANCH** | `` | `(ram, 0x6050a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2647 | `0x605018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2648 | `0x60501a` | **CBRANCH** | `` | `(ram, 0x6050a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2649 | `0x605020` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 2650 | `0x605020` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2651 | `0x605020` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2652 | `0x605020` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2653 | `0x605026` | **CBRANCH** | `` | `(ram, 0x6050a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2654 | `0x605028` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 2655 | `0x605028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2656 | `0x605028` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2657 | `0x60502e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2658 | `0x605030` | **CBRANCH** | `` | `(ram, 0x605036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2659 | `0x605032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2660 | `0x605034` | **CBRANCH** | `` | `(ram, 0x6050a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2661 | `0x60503a` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 2662 | `0x60503a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2663 | `0x60503a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2664 | `0x605048` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2665 | `0x605059` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 2666 | `0x605059` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2667 | `0x605059` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2668 | `0x60505f` | **FLOAT_NEG** | `(unique, 0x100006e4, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2669 | `0x605065` | **FLOAT_NEG** | `(unique, 0x100006f4, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 2670 | `0x60506f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 2671 | `0x60506f` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x60506f` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x60506f` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x60506f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x60506f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100006f4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100006e4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x60506f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x60506f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2695 | `0x60507b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3, 4), (register, 0x0, 4)` | Direct function call |
| 2696 | `0x60507b` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x60507b` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x60507b` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x60507b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x60507b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x60507b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x60507b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2720 | `0x605081` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 2721 | `0x605081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2722 | `0x605081` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2723 | `0x60508b` | **CALL** | `` | `(ram, 0x73a530, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 2724 | `0x60508b` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x60508b` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x60508b` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x60508b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x60508b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x60508b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x60508b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2748 | `0x605090` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 2749 | `0x605090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2750 | `0x605090` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2751 | `0x605099` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 2752 | `0x605099` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2753 | `0x605099` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x605099` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x605099` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x605099` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x605099` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x605099` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2759 | `0x60509f` | **BRANCH** | `` | `(ram, 0x60515e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2760 | `0x6050a4` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 2761 | `0x6050a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2762 | `0x6050a4` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2763 | `0x6050a4` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2764 | `0x6050a4` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x6050a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2766 | `0x6050a4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2767 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2768 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2770 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x6050a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x6050a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2787 | `0x6050ab` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| | | | | | |
| 2788 | `0x6050b4` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 2789 | `0x6050b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2790 | `0x6050b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2791 | `0x6050bb` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 2792 | `0x6050c9` | **CALL** | `` | `(ram, 0x4accf0, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 2793 | `0x6050c9` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x6050c9` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x6050c9` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x6050c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x6050c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x6050c9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x6050c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2817 | `0x6050d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2818 | `0x6050dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2819 | `0x6050e7` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 2820 | `0x6050e7` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x6050e7` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x6050e7` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x6050e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x6050e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x6050e7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x6050e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2844 | `0x6050f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2845 | `0x6050fb` | **CALL** | `` | `(ram, 0x4acdd0, 8)` | Direct function call |
| 2846 | `0x6050fb` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x6050fb` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x6050fb` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x6050fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x6050fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x6050fb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x6050fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2870 | `0x605100` | **BRANCH** | `` | `(ram, 0x60515e, 1)` | Unconditional jump to target address |
| | | | | | |
| 2871 | `0x605102` | **INT_ADD** | `(unique, 0x10000a7a, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 2872 | `0x605102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2873 | `0x605102` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2874 | `0x605109` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| | | | | | |
| 2875 | `0x605112` | **INT_ADD** | `(unique, 0x10000a7e, 4)` | `(stack, 0x4, 4), (const, 0xf8, 4)` | Integer addition |
| 2876 | `0x605112` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2877 | `0x605112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2878 | `0x605119` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| | | | | | |
| 2879 | `0x605127` | **CALL** | `` | `(ram, 0x4acf00, 8), (unique, 0x17100, 2), (unique, 0x1720...` | Direct function call |
| 2880 | `0x605127` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x605127` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x605127` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x605127` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x605127` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x605127` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x605127` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2904 | `0x605135` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2905 | `0x60513a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2906 | `0x605145` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 2907 | `0x605145` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x605145` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x605145` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x605145` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x605145` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x605145` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x605145` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2931 | `0x60514e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2932 | `0x605159` | **CALL** | `` | `(ram, 0x4acff0, 8)` | Direct function call |
| 2933 | `0x605159` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x605159` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x605159` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x605159` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x605159` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x605159` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x605159` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2957 | `0x605160` | **CALL** | `` | `(ram, 0x401ce1, 8)` | Direct function call |
| 2958 | `0x605160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2959 | `0x605160` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x605160` | **COPY** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4)` | Direct copy/assignment of a value |
| 2961 | `0x605160` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2962 | `0x605160` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x605160` | **COPY** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4)` | Direct copy/assignment of a value |
| 2964 | `0x605160` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x605160` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x605160` | **COPY** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4)` | Direct copy/assignment of a value |
| 2967 | `0x605160` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x605160` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x605160` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2970 | `0x605160` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x605160` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x605160` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2973 | `0x605160` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2978 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x605160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x605160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x605160` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x605160` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3012 | `0x6052cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 3013 | `0x6052cf` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x6052cf` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x6052cf` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x6052cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3017 | `0x6052d3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3018 | `0x6052e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3019 | `0x6052e0` | **COPY** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4)` | Direct copy/assignment of a value |
| 3020 | `0x6052e0` | **COPY** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4)` | Direct copy/assignment of a value |
| 3021 | `0x6052e0` | **COPY** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4)` | Direct copy/assignment of a value |
| 3022 | `0x6052e0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3023 | `0x6052e0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |