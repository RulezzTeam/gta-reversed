_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2543 | `0x5f0b99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2544 | `0x5f0b99` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x5f0b99` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x5f0b99` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x5f0b99` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x5f0b99` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x5f0b99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x5f0b99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2551 | `0x5f0ba0` | **CBRANCH** | `` | `(ram, 0x5f0ba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2552 | `0x5f0ba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2553 | `0x5f0ba5` | **CBRANCH** | `` | `(ram, 0x5f0baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2554 | `0x5f0ba7` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2555 | `0x5f0baf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d290, 8)` | Direct function call |
| 2556 | `0x5f0baf` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x5f0baf` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2558 | `0x5f0baf` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x5f0baf` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x5f0baf` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x5f0baf` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2562 | `0x5f0baf` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x5f0baf` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 2564 | `0x5f0baf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x5f0baf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2566 | `0x5f0baf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x5f0baf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2568 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2f, 1)` | `(stack, 0xffffffffffffff2f, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2569 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2571 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2573 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2575 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2577 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2579 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2581 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2583 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2585 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x5f0baf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x5f0baf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x5f0baf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x5f0baf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x5f0baf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2621 | `0x5f0bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2622 | `0x5f0bb6` | **CBRANCH** | `` | `(ram, 0x5f0bc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2623 | `0x5f0bba` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2624 | `0x5f0bbc` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x5f0bbc` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x5f0bbc` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x5f0bbc` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x5f0bbc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x5f0bbc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2f, 1)` | `(stack, 0xffffffffffffff2f, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2632 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2633 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2634 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2635 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2636 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2637 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2638 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2639 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2640 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2641 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2642 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2643 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2644 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2645 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2646 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2647 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2648 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2649 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2650 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2651 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2652 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2653 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2654 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2655 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2656 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2657 | `0x5f0bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2658 | `0x5f0bc2` | **CALL** | `` | `(ram, 0x4f6420, 8), (stack, 0xffffffffffffff14, 4), (cons...` | Direct function call |
| 2659 | `0x5f0bc2` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x5f0bc2` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x5f0bc2` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x5f0bc2` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x5f0bc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x5f0bc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x5f0bc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2691 | `0x5f0bc7` | **INT_ADD** | `(unique, 0x10000e20, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 2692 | `0x5f0bc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2693 | `0x5f0bc7` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x5f0bc7` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x5f0bc7` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x5f0bc7` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x5f0bc7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x5f0bc7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2f, 1)` | `(stack, 0xffffffffffffff2f, 1), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2711 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2715 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x5f0bc7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x5f0bc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2727 | `0x5f0bcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2728 | `0x5f0bcf` | **CBRANCH** | `` | `(ram, 0x5f0bea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2729 | `0x5f0bd1` | **INT_ADD** | `(unique, 0x10000e24, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 2730 | `0x5f0bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2731 | `0x5f0bd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2732 | `0x5f0bd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2733 | `0x5f0bda` | **CBRANCH** | `` | `(ram, 0x5f0be0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2734 | `0x5f0bdc` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2735 | `0x5f0bde` | **BRANCH** | `` | `(ram, 0x5f0be2, 1)` | Unconditional jump to target address |
| | | | | | |
| 2736 | `0x5f0be0` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2737 | `0x5f0be2` | **CALL** | `` | `(ram, 0x532010, 8), (stack, 0xffffffffffffff10, 4)` | Direct function call |
| 2738 | `0x5f0be2` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x5f0be2` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x5f0be2` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x5f0be2` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x5f0be2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x5f0be2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2744 | `0x5f0be2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2745 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x5f0be2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x5f0be2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x5f0be2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x5f0be2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2771 | `0x5f0bea` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x5f0bea` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x5f0bea` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x5f0bea` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x5f0bea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x5f0bea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2788 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2790 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2792 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2794 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 2795 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2796 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2797 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2798 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2799 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2800 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2802 | `0x5f0bea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2803 | `0x5f0bea` | **COPY** | `(unique, 0x10000bd0, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2804 | `0x5f0c00` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (stack, 0x4, 4), (const, 0x447a0000, ...` | Direct function call |
| 2805 | `0x5f0c00` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x5f0c00` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x5f0c00` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x5f0c00` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x5f0c00` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x5f0c00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x5f0c00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x5f0c00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x5f0c00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x5f0c00` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x5f0c00` | **COPY** | `(unique, 0x10000bcc, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2838 | `0x5f0c05` | **INT_ADD** | `(unique, 0x10000e28, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 2839 | `0x5f0c05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2840 | `0x5f0c05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2841 | `0x5f0c15` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2842 | `0x5f0c18` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 2843 | `0x5f0c2e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2844 | `0x5f0c39` | **CALL** | `` | `(ram, 0x4ad830, 8), (stack, 0x4, 4), (ram, 0xb7cb84, 4), ...` | Direct function call |
| 2845 | `0x5f0c39` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x5f0c39` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x5f0c39` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x5f0c39` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x5f0c39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x5f0c39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x5f0c39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x5f0c39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x5f0c39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x5f0c39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2877 | `0x5f0c3e` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2878 | `0x5f0c3e` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2879 | `0x5f0c46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 2880 | `0x5f0c46` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x5f0c46` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x5f0c46` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x5f0c46` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x5f0c46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x5f0c46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x5f0c46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x5f0c46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x5f0c46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x5f0c46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2912 | `0x5f0c4b` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| 2913 | `0x5f0c4b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2914 | `0x5f0c52` | **BRANCHIND** | `` | `(unique, 0x10000bcc, 4)` | Indirect (computed) branch; target from registe... |
| 2915 | `0x5f0c52` | **COPY** | `(unique, 0x10000bec, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2916 | `0x5f0c5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff2f, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2917 | `0x5f0c60` | **CBRANCH** | `` | `(ram, 0x5f0c6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2918 | `0x5f0c64` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 2919 | `0x5f0c64` | **CBRANCH** | `` | `(ram, 0x5f0c7d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2920 | `0x5f0c66` | **COPY** | `(register, 0xc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2921 | `0x5f0c6b` | **BRANCH** | `` | `(ram, 0x5f0cb3, 1)` | Unconditional jump to target address |
| 2922 | `0x5f0c6b` | **COPY** | `(unique, 0x10000be0, 4)` | `(unique, 0x10000e40, 4)` | Direct copy/assignment of a value |
| 2923 | `0x5f0c6b` | **CAST** | `(unique, 0x10000e40, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2924 | `0x5f0c6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff2f, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2925 | `0x5f0c70` | **CBRANCH** | `` | `(ram, 0x5f0c7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2926 | `0x5f0c74` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 2927 | `0x5f0c74` | **CBRANCH** | `` | `(ram, 0x5f0c7d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2928 | `0x5f0c76` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2929 | `0x5f0c7b` | **BRANCH** | `` | `(ram, 0x5f0cb3, 1)` | Unconditional jump to target address |
| 2930 | `0x5f0c7b` | **COPY** | `(unique, 0x10000be8, 4)` | `(unique, 0x10000e38, 4)` | Direct copy/assignment of a value |
| 2931 | `0x5f0c7b` | **CAST** | `(unique, 0x10000e38, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2932 | `0x5f0c7d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2933 | `0x5f0c82` | **BRANCH** | `` | `(ram, 0x5f0cb3, 1)` | Unconditional jump to target address |
| 2934 | `0x5f0c82` | **COPY** | `(unique, 0x10000be4, 4)` | `(unique, 0x10000e3c, 4)` | Direct copy/assignment of a value |
| 2935 | `0x5f0c82` | **CAST** | `(unique, 0x10000e3c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2936 | `0x5f0c88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff2f, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2937 | `0x5f0c8b` | **CBRANCH** | `` | `(ram, 0x5f0c98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2938 | `0x5f0c8f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 2939 | `0x5f0c8f` | **CBRANCH** | `` | `(ram, 0x5f0ca8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2940 | `0x5f0c91` | **COPY** | `(register, 0xc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2941 | `0x5f0c96` | **BRANCH** | `` | `(ram, 0x5f0cb3, 1)` | Unconditional jump to target address |
| 2942 | `0x5f0c96` | **COPY** | `(unique, 0x10000bd8, 4)` | `(unique, 0x10000e34, 4)` | Direct copy/assignment of a value |
| 2943 | `0x5f0c96` | **CAST** | `(unique, 0x10000e34, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2944 | `0x5f0c98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff2f, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2945 | `0x5f0c9b` | **CBRANCH** | `` | `(ram, 0x5f0ca8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2946 | `0x5f0c9f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 2947 | `0x5f0c9f` | **CBRANCH** | `` | `(ram, 0x5f0ca8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2948 | `0x5f0ca1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2949 | `0x5f0ca6` | **BRANCH** | `` | `(ram, 0x5f0cb3, 1)` | Unconditional jump to target address |
| 2950 | `0x5f0ca6` | **COPY** | `(unique, 0x10000bd4, 4)` | `(unique, 0x10000e2c, 4)` | Direct copy/assignment of a value |
| 2951 | `0x5f0ca6` | **CAST** | `(unique, 0x10000e2c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2952 | `0x5f0ca8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2953 | `0x5f0cad` | **BRANCH** | `` | `(ram, 0x5f0cb3, 1)` | Unconditional jump to target address |
| 2954 | `0x5f0cad` | **COPY** | `(unique, 0x10000bdc, 4)` | `(unique, 0x10000e30, 4)` | Direct copy/assignment of a value |
| 2955 | `0x5f0cad` | **CAST** | `(unique, 0x10000e30, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2956 | `0x5f0cb3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000bd4, 4), (unique, 0x10000bd8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2957 | `0x5f0cbb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (register, 0x4, 4)` | Direct function call |
| 2958 | `0x5f0cbb` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x5f0cbb` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x5f0cbb` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x5f0cbb` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x5f0cbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x5f0cbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x5f0cbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2990 | `0x5f0cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2991 | `0x5f0cc2` | **CBRANCH** | `` | `(ram, 0x5f0de0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2992 | `0x5f0cc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000bd0, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2993 | `0x5f0ccb` | **CBRANCH** | `` | `(ram, 0x5f0ce7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2994 | `0x5f0cd0` | **CALL** | `(unique, 0x10000e5c, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 2995 | `0x5f0cd0` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x5f0cd0` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x5f0cd0` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x5f0cd0` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x5f0cd0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x5f0cd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x5f0cd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x5f0cd0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e5c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3024 | `0x5f0cd5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 3025 | `0x5f0cd5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3026 | `0x5f0cdb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 3027 | `0x5f0cdb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3028 | `0x5f0ce1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3029 | `0x5f0ce5` | **BRANCH** | `` | `(ram, 0x5f0d18, 1)` | Unconditional jump to target address |
| | | | | | |
| 3030 | `0x5f0cec` | **CALL** | `(unique, 0x10000e48, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 3031 | `0x5f0cec` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x5f0cec` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x5f0cec` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x5f0cec` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x5f0cec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x5f0cec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x5f0cec` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x5f0cec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x5f0cec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x5f0cec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x5f0cec` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e48, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3060 | `0x5f0cf1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41400000, 4)` | P-code operation |
| 3061 | `0x5f0cf1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3062 | `0x5f0cf9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 3063 | `0x5f0cf9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3064 | `0x5f0cff` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3065 | `0x5f0d03` | **CALL** | `(unique, 0x10000e52, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 3066 | `0x5f0d03` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x5f0d03` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x5f0d03` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x5f0d03` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x5f0d03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x5f0d03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0xa900, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x5f0d03` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x5f0d03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x5f0d03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x5f0d03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x5f0d03` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000e52, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3095 | `0x5f0d08` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41800000, 4)` | P-code operation |
| 3096 | `0x5f0d08` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3097 | `0x5f0d0e` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 3098 | `0x5f0d0e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 3099 | `0x5f0d14` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3100 | `0x5f0d18` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x5f0d18` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x5f0d18` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x5f0d18` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x5f0d18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x5f0d18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3108 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3109 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3114 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3115 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3116 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3117 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3118 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3119 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3120 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3121 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3122 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3123 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 3124 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3125 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3126 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x5f0d18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3128 | `0x5f0d1a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3129 | `0x5f0d2a` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (register, 0x4, 4), (unique, 0x7f00, ...` | Direct function call |
| 3130 | `0x5f0d2a` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x5f0d2a` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x5f0d2a` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x5f0d2a` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x5f0d2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x5f0d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x5f0d2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3158 | `0x5f0d36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3159 | `0x5f0d40` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3160 | `0x5f0d52` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3161 | `0x5f0d59` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3162 | `0x5f0d60` | **CBRANCH** | `` | `(ram, 0x5f0d8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3163 | `0x5f0d60` | **COPY** | `(unique, 0x10000c18, 4)` | `(unique, 0x10000e66, 4)` | Direct copy/assignment of a value |
| 3164 | `0x5f0d60` | **CAST** | `(unique, 0x10000e66, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3165 | `0x5f0d64` | **INT_ADD** | `(unique, 0x10000e6a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3166 | `0x5f0d64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3167 | `0x5f0d64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3168 | `0x5f0d6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 3169 | `0x5f0d6c` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x5f0d6c` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x5f0d6c` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x5f0d6c` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x5f0d6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000c18, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x5f0d6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3201 | `0x5f0d78` | **INT_ADD** | `(unique, 0x10000e6e, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 3202 | `0x5f0d78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3203 | `0x5f0d78` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x5f0d78` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x5f0d78` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x5f0d78` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x5f0d78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x5f0d78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x5f0d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3210 | `0x5f0d85` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 3211 | `0x5f0d8e` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x5f0d8e` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x5f0d8e` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x5f0d8e` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x5f0d8e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x5f0d8e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3228 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3229 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3234 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3235 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 3236 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3237 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000c18, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3238 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3239 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3240 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3241 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3242 | `0x5f0d8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3243 | `0x5f0d96` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3244 | `0x5f0da1` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 3245 | `0x5f0da1` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x5f0da1` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x5f0da1` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x5f0da1` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x5f0da1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x5f0da1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x5f0da1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x5f0da1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x5f0da1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x5f0da1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3277 | `0x5f0da6` | **INT_ADD** | `(unique, 0x10000e72, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 3278 | `0x5f0da6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3279 | `0x5f0da6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3280 | `0x5f0dac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3281 | `0x5f0dae` | **CBRANCH** | `` | `(ram, 0x5f0db6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3282 | `0x5f0db0` | **INT_ADD** | `(unique, 0x10000e76, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 3283 | `0x5f0db0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3284 | `0x5f0db0` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x5f0db0` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x5f0db0` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x5f0db0` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x5f0db0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x5f0db0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x5f0db0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3291 | `0x5f0db6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff2f, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3292 | `0x5f0db6` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3293 | `0x5f0db6` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3294 | `0x5f0db6` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3295 | `0x5f0db6` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3296 | `0x5f0db6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3297 | `0x5f0db6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3298 | `0x5f0dbb` | **INT_ADD** | `(unique, 0x10000e7a, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3299 | `0x5f0dbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3300 | `0x5f0dbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3301 | `0x5f0dc1` | **CBRANCH** | `` | `(ram, 0x5f0dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3302 | `0x5f0dc3` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise OR |
| | | | | | |
| 3303 | `0x5f0dc6` | **BRANCH** | `` | `(ram, 0x5f0dcb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3304 | `0x5f0dc8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 3305 | `0x5f0dcb` | **INT_ADD** | `(unique, 0x10000e7e, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3306 | `0x5f0dcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3307 | `0x5f0dcb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3308 | `0x5f0dcb` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x5f0dcb` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x5f0dcb` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x5f0dcb` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x5f0dcb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x5f0dcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x5f0dcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3315 | `0x5f0dd1` | **INT_ADD** | `(unique, 0x10000e82, 4)` | `(register, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 3316 | `0x5f0dd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3317 | `0x5f0dd1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3318 | `0x5f0dd7` | **INT_ADD** | `(unique, 0x10000e86, 4)` | `(unique, 0x17200, 4), (const, 0x260, 4)` | Integer addition |
| 3319 | `0x5f0dd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 3320 | `0x5f0dd7` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x5f0dd7` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x5f0dd7` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x5f0dd7` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x5f0dd7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x5f0dd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x5f0dd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3327 | `0x5f0dde` | **BRANCH** | `` | `(ram, 0x5f0de7, 1)` | Unconditional jump to target address |
| | | | | | |
| 3328 | `0x5f0de0` | **INT_ADD** | `(unique, 0x10000e44, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3329 | `0x5f0de0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3330 | `0x5f0de0` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 3331 | `0x5f0de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 3332 | `0x5f0de0` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x5f0de0` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x5f0de0` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x5f0de0` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x5f0de0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x5f0de0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x5f0de0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3339 | `0x5f0de7` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3340 | `0x5f0de7` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3341 | `0x5f0de7` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3342 | `0x5f0de7` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3343 | `0x5f0de7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3344 | `0x5f0de7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3345 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3346 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3347 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3348 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3349 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3351 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3353 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3354 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3355 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3356 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3357 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3358 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3359 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3360 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3361 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3362 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3363 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3364 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3365 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3367 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3369 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x5f0de7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3371 | `0x5f0dfb` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x156, 4), (const, 0x0, 4), (...` | Direct function call |
| 3372 | `0x5f0dfb` | **INDIRECT** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x5f0dfb` | **INDIRECT** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x5f0dfb` | **INDIRECT** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x5f0dfb` | **INDIRECT** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x5f0dfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x5f0dfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x5f0dfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3404 | `0x5f0e00` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 3405 | `0x5f0e08` | **BRANCH** | `` | `(ram, 0x5f1132, 1)` | Unconditional jump to target address |
| | | | | | |
| 3406 | `0x5f0e0d` | **INT_ADD** | `(unique, 0x10000c86, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 3407 | `0x5f0e0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3408 | `0x5f0e0d` | **MULTIEQUAL** | `(ram, 0x8d22a0, 4)` | `(ram, 0x8d22a0, 4), (ram, 0x8d22a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x5f0e0d` | **MULTIEQUAL** | `(ram, 0x8d22a4, 4)` | `(ram, 0x8d22a4, 4), (ram, 0x8d22a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x5f0e0d` | **MULTIEQUAL** | `(ram, 0x8d22a8, 4)` | `(ram, 0x8d22a8, 4), (ram, 0x8d22a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x5f0e0d` | **MULTIEQUAL** | `(ram, 0x8d22ac, 4)` | `(ram, 0x8d22ac, 4), (ram, 0x8d22ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x5f0e0d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x5f0e0d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3414 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000258, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple contro... |
| 3415 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000244, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000228, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3420 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3421 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3425 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3426 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3427 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3428 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3429 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x5f0e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_5.md)