_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2641 | `0x50f29d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2642 | `0x50f2a0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2643 | `0x50f2a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2644 | `0x50f2a6` | **CBRANCH** | `` | `(ram, 0x50f2af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2645 | `0x50f2a8` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 2646 | `0x50f2a8` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x50f2a8` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x50f2a8` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x50f2a8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x50f2a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2683 | `0x50f2ad` | **BRANCH** | `` | `(ram, 0x50f2b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 2684 | `0x50f2b2` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 2685 | `0x50f2b2` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x50f2b2` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x50f2b2` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x50f2b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x50f2b2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x50f2b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x50f2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2722 | `0x50f2b7` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 2723 | `0x50f2b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2724 | `0x50f2b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| 2725 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2743 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2745 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2746 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 2747 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2748 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2749 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x50f2b7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2757 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2758 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2760 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2761 | `0x50f2b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x50f2b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2763 | `0x50f2bc` | **CBRANCH** | `` | `(ram, 0x50f3bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2764 | `0x50f2c3` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2765 | `0x50f2c3` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x50f2c3` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x50f2c3` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x50f2c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x50f2c3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x50f2c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x50f2c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2802 | `0x50f2cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540b80, 8)` | Direct function call |
| 2803 | `0x50f2cd` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x50f2cd` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x50f2cd` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x50f2cd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x50f2cd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x50f2cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x50f2cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2840 | `0x50f2d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2841 | `0x50f2d4` | **CBRANCH** | `` | `(ram, 0x50f2ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2842 | `0x50f2d7` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2843 | `0x50f2d7` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x50f2d7` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x50f2d7` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x50f2d7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x50f2d7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x50f2d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x50f2d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2880 | `0x50f2e1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540b30, 8)` | Direct function call |
| 2881 | `0x50f2e1` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x50f2e1` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x50f2e1` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x50f2e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x50f2e1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x50f2e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x50f2e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2918 | `0x50f2e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2919 | `0x50f2e8` | **CBRANCH** | `` | `(ram, 0x50f356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2920 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2921 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2922 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2923 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2924 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2925 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 2926 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 2927 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2928 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2929 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2930 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2931 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2932 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 2933 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 2934 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2935 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2936 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2937 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2938 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2939 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2940 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2941 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 2942 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2943 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 2944 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 2945 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2946 | `0x50f2ea` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2947 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2948 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2949 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 2950 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2951 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2952 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2954 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2955 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2956 | `0x50f2ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2957 | `0x50f2eb` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2958 | `0x50f2eb` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x50f2eb` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x50f2eb` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x50f2eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x50f2eb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x50f2eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x50f2eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2995 | `0x50f2f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540b80, 8)` | Direct function call |
| 2996 | `0x50f2f5` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x50f2f5` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x50f2f5` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x50f2f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x50f2f5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x50f2f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x50f2f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3033 | `0x50f2fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3034 | `0x50f2fc` | **CBRANCH** | `` | `(ram, 0x50f31e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3035 | `0x50f304` | **FLOAT_MULT** | `(unique, 0x100005d5, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 3036 | `0x50f30a` | **FLOAT_ADD** | `(unique, 0x100005d9, 4)` | `(unique, 0x100005d5, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| | | | | | |
| 3037 | `0x50f310` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3038 | `0x50f310` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3039 | `0x50f310` | **FLOAT_MULT** | `(unique, 0x100005dd, 4)` | `(unique, 0x100005d9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3040 | `0x50f310` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3041 | `0x50f316` | **FLOAT_MULT** | `(unique, 0x100005e1, 4)` | `(unique, 0x100005dd, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 3042 | `0x50f31c` | **BRANCH** | `` | `(ram, 0x50f350, 1)` | Unconditional jump to target address |
| | | | | | |
| 3043 | `0x50f31f` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3044 | `0x50f31f` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x50f31f` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x50f31f` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x50f31f` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x50f31f` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x50f31f` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x50f31f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x50f31f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x50f31f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x50f31f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3081 | `0x50f329` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540b30, 8)` | Direct function call |
| 3082 | `0x50f329` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x50f329` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x50f329` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x50f329` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x50f329` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x50f329` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x50f329` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x50f329` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x50f329` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x50f329` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x50f329` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x50f329` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3119 | `0x50f32e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3120 | `0x50f330` | **CBRANCH** | `` | `(ram, 0x50f356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3121 | `0x50f338` | **FLOAT_MULT** | `(unique, 0x100005fd, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| | | | | | |
| 3122 | `0x50f33e` | **FLOAT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x100005fd, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| | | | | | |
| 3123 | `0x50f344` | **FLOAT_MULT** | `(unique, 0x100005ed, 4)` | `(unique, 0x100005f5, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 3124 | `0x50f34a` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3125 | `0x50f34a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3126 | `0x50f34a` | **FLOAT_DIV** | `(unique, 0x100005e9, 4)` | `(unique, 0xa900, 4), (unique, 0x100005ed, 4)` | Floating-point division |
| 3127 | `0x50f34a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3128 | `0x50f350` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3129 | `0x50f350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 3130 | `0x50f350` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x50f350` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 3132 | `0x50f350` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x50f350` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 3134 | `0x50f350` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x50f350` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3136 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x50f350` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x50f350` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x50f350` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x50f350` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x50f350` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x50f350` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x50f350` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x50f350` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x50f350` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x50f350` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x50f350` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x50f350` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x50f350` | **MULTIEQUAL** | `(unique, 0x100005e5, 4)` | `(unique, 0x100005e1, 4), (unique, 0x100005e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x50f350` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3186 | `0x50f356` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x50f356` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x50f356` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x50f356` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x50f356` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3218 | `0x50f35b` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3219 | `0x50f360` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3220 | `0x50f365` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3221 | `0x50f36f` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3222 | `0x50f379` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3223 | `0x50f383` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3224 | `0x50f383` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3225 | `0x50f383` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3226 | `0x50f391` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x428c0000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 3227 | `0x50f394` | **CBRANCH** | `` | `(ram, 0x50f3a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3228 | `0x50f396` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3229 | `0x50f396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x428c000...` | Store value to memory address |
| 3230 | `0x50f396` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x50f396` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x50f396` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x50f396` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x50f396` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x50f396` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x50f396` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x50f396` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x50f396` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x50f396` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x50f396` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3258 | `0x50f3a0` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3259 | `0x50f3a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3260 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4)` | SSA phi-node: merge values from multiple contro... |
| 3261 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4)` | SSA phi-node: merge values from multiple contro... |
| 3262 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3263 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3264 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3265 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1)` | SSA phi-node: merge values from multiple contro... |
| 3266 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1)` | SSA phi-node: merge values from multiple contro... |
| 3267 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3268 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3269 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3270 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3271 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3272 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4)` | SSA phi-node: merge values from multiple contro... |
| 3273 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 3274 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 3275 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3276 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3277 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3278 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3279 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3280 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3281 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1)` | SSA phi-node: merge values from multiple contro... |
| 3282 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3283 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 3284 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 3285 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3286 | `0x50f3a0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3287 | `0x50f3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3288 | `0x50f3a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| | | | | | |
| 3289 | `0x50f3b1` | **CBRANCH** | `` | `(ram, 0x50f3bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3290 | `0x50f3b3` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 3291 | `0x50f3b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4170000...` | Store value to memory address |
| 3292 | `0x50f3b3` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x50f3b3` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x50f3b3` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x50f3b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x50f3b3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c3, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x50f3b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3320 | `0x50f3bd` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 3321 | `0x50f3bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3322 | `0x50f3bd` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4), (ram, 0x8ccc54, 4...` | SSA phi-node: merge values from multiple contro... |
| 3324 | `0x50f3bd` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4), (ram, 0x8ccc58, 4...` | SSA phi-node: merge values from multiple contro... |
| 3326 | `0x50f3bd` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4), (ram, 0x8ccc5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3328 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4...` | SSA phi-node: merge values from multiple contro... |
| 3330 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3332 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (ram, 0xb6f066, 1), (ram, 0xb6f066, 1...` | SSA phi-node: merge values from multiple contro... |
| 3334 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (ram, 0xb6f067, 1), (ram, 0xb6f067, 1...` | SSA phi-node: merge values from multiple contro... |
| 3336 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 3338 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3340 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3342 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3344 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3346 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (ram, 0xb6f174, 4), (ram, 0xb6f174, 4...` | SSA phi-node: merge values from multiple contro... |
| 3348 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4), (ram, 0xb6fc48, 4...` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4), (ram, 0xb6ffc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3354 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4), (ram, 0xb6ffc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3356 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4), (ram, 0xb6ffcc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3358 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4), (ram, 0xb6ffd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3360 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4), (ram, 0xb6ffd4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3362 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4), (ram, 0xb6ffd8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3364 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1), (ram, 0xb6ffdc, 1...` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4), (ram, 0xb6ffe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x50f3bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x50f3bd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x50f3bd` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3377 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3378 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3379 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3380 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3381 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3382 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3383 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3384 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3385 | `0x50f3bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3386 | `0x50f3bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3387 | `0x50f3cc` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3d4cccc...` | Direct function call |
| 3388 | `0x50f3cc` | **INDIRECT** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x50f3cc` | **INDIRECT** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x50f3cc` | **INDIRECT** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x50f3cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x50f3cc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x50f3cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x50f3cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3425 | `0x50f3d4` | **COPY** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4)` | Direct copy/assignment of a value |
| 3426 | `0x50f3d4` | **COPY** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4)` | Direct copy/assignment of a value |
| 3427 | `0x50f3d4` | **COPY** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4)` | Direct copy/assignment of a value |
| 3428 | `0x50f3d4` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 3429 | `0x50f3d4` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 3430 | `0x50f3d4` | **COPY** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1)` | Direct copy/assignment of a value |
| 3431 | `0x50f3d4` | **COPY** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1)` | Direct copy/assignment of a value |
| 3432 | `0x50f3d4` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 3433 | `0x50f3d4` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 3434 | `0x50f3d4` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 3435 | `0x50f3d4` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 3436 | `0x50f3d4` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 3437 | `0x50f3d4` | **COPY** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4)` | Direct copy/assignment of a value |
| 3438 | `0x50f3d4` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 3439 | `0x50f3d4` | **COPY** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4)` | Direct copy/assignment of a value |
| 3440 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4)` | Direct copy/assignment of a value |
| 3441 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4)` | Direct copy/assignment of a value |
| 3442 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4)` | Direct copy/assignment of a value |
| 3443 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4)` | Direct copy/assignment of a value |
| 3444 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4)` | Direct copy/assignment of a value |
| 3445 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4)` | Direct copy/assignment of a value |
| 3446 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1)` | Direct copy/assignment of a value |
| 3447 | `0x50f3d4` | **COPY** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4)` | Direct copy/assignment of a value |
| 3448 | `0x50f3d4` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 3449 | `0x50f3d4` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 3450 | `0x50f3d4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3451 | `0x50f3d4` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3452 | `0x50f3d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3453 | `0x50f3d9` | **COPY** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4)` | Direct copy/assignment of a value |
| 3454 | `0x50f3d9` | **COPY** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4)` | Direct copy/assignment of a value |
| 3455 | `0x50f3d9` | **COPY** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4)` | Direct copy/assignment of a value |
| 3456 | `0x50f3d9` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 3457 | `0x50f3d9` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 3458 | `0x50f3d9` | **COPY** | `(ram, 0xb6f066, 1)` | `(ram, 0xb6f066, 1)` | Direct copy/assignment of a value |
| 3459 | `0x50f3d9` | **COPY** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1)` | Direct copy/assignment of a value |
| 3460 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 3461 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 3462 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 3463 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 3464 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 3465 | `0x50f3d9` | **COPY** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4)` | Direct copy/assignment of a value |
| 3466 | `0x50f3d9` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 3467 | `0x50f3d9` | **COPY** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4)` | Direct copy/assignment of a value |
| 3468 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4)` | Direct copy/assignment of a value |
| 3469 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4)` | Direct copy/assignment of a value |
| 3470 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4)` | Direct copy/assignment of a value |
| 3471 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4)` | Direct copy/assignment of a value |
| 3472 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4)` | Direct copy/assignment of a value |
| 3473 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4)` | Direct copy/assignment of a value |
| 3474 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1)` | Direct copy/assignment of a value |
| 3475 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4)` | Direct copy/assignment of a value |
| 3476 | `0x50f3d9` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 3477 | `0x50f3d9` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 3478 | `0x50f3d9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3479 | `0x50f3d9` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 3480 | `0x50f3d9` | **COPY** | `(ram, 0x8ccc54, 4)` | `(ram, 0x8ccc54, 4)` | Direct copy/assignment of a value |
| 3481 | `0x50f3d9` | **COPY** | `(ram, 0x8ccc58, 4)` | `(ram, 0x8ccc58, 4)` | Direct copy/assignment of a value |
| 3482 | `0x50f3d9` | **COPY** | `(ram, 0x8ccc5c, 4)` | `(ram, 0x8ccc5c, 4)` | Direct copy/assignment of a value |
| 3483 | `0x50f3d9` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 3484 | `0x50f3d9` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 3485 | `0x50f3d9` | **COPY** | `(ram, 0xb6f066, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3486 | `0x50f3d9` | **COPY** | `(ram, 0xb6f067, 1)` | `(ram, 0xb6f067, 1)` | Direct copy/assignment of a value |
| 3487 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 3488 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 3489 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 3490 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 3491 | `0x50f3d9` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 3492 | `0x50f3d9` | **COPY** | `(ram, 0xb6f174, 4)` | `(ram, 0xb6f174, 4)` | Direct copy/assignment of a value |
| 3493 | `0x50f3d9` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 3494 | `0x50f3d9` | **COPY** | `(ram, 0xb6fc48, 4)` | `(ram, 0xb6fc48, 4)` | Direct copy/assignment of a value |
| 3495 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffc4, 4)` | `(ram, 0xb6ffc4, 4)` | Direct copy/assignment of a value |
| 3496 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffc8, 4)` | `(ram, 0xb6ffc8, 4)` | Direct copy/assignment of a value |
| 3497 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffcc, 4)` | `(ram, 0xb6ffcc, 4)` | Direct copy/assignment of a value |
| 3498 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffd0, 4)` | `(ram, 0xb6ffd0, 4)` | Direct copy/assignment of a value |
| 3499 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffd4, 4)` | `(ram, 0xb6ffd4, 4)` | Direct copy/assignment of a value |
| 3500 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffd8, 4)` | `(ram, 0xb6ffd8, 4)` | Direct copy/assignment of a value |
| 3501 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffdc, 1)` | `(ram, 0xb6ffdc, 1)` | Direct copy/assignment of a value |
| 3502 | `0x50f3d9` | **COPY** | `(ram, 0xb6ffe0, 4)` | `(ram, 0xb6ffe0, 4)` | Direct copy/assignment of a value |
| 3503 | `0x50f3d9` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 3504 | `0x50f3d9` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 3505 | `0x50f3d9` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3506 | `0x50f3d9` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 3507 | `0x50f3d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |