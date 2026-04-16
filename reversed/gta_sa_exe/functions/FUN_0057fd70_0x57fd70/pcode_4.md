_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2650 | `0x58039a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2651 | `0x58039c` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2652 | `0x58039e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2653 | `0x5803a0` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2654 | `0x5803a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2655 | `0x5803a4` | **CBRANCH** | `` | `(ram, 0x5803b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2656 | `0x5803a6` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 2657 | `0x5803a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2658 | `0x5803a6` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x5803a6` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x5803a6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x5803a6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x5803a6` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x5803a6` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x5803a6` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x5803a6` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x5803a6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x5803a6` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x5803a6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x5803a6` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x5803a6` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x5803a6` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x5803a6` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x5803a6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x5803a6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x5803a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2684 | `0x5803ad` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 3)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2685 | `0x5803ad` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 2686 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x5803b2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2711 | `0x5803b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x5803b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x5803b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x5803b2` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2715 | `0x5803b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x5803b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2717 | `0x5803b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2718 | `0x5803b8` | **CBRANCH** | `` | `(ram, 0x5803ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2719 | `0x5803ba` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2720 | `0x5803be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2721 | `0x5803c0` | **CBRANCH** | `` | `(ram, 0x5803ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2722 | `0x5803c2` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2723 | `0x5803c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2724 | `0x5803c8` | **CBRANCH** | `` | `(ram, 0x5803cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2725 | `0x5803ca` | **INT_AND** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 2726 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 2743 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2745 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2746 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2747 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2748 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2749 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x5803cf` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x5803cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x5803cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x5803cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x5803cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x5803cf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2756 | `0x5803d1` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2757 | `0x5803d1` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x5803d1` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x5803d1` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x5803d1` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x5803d1` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x5803d1` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x5803d1` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x5803d1` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x5803d1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x5803d1` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x5803d1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x5803d1` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x5803d1` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x5803d1` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x5803d1` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x5803d1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x5803d1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x5803d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x5803d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x5803d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x5803d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x5803d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2787 | `0x5803d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ba, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2788 | `0x5803e1` | **CBRANCH** | `` | `(ram, 0x5804bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2789 | `0x5803e9` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2790 | `0x5803e9` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x5803e9` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x5803e9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x5803e9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x5803e9` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x5803e9` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x5803e9` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x5803e9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x5803e9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x5803e9` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x5803e9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x5803e9` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x5803e9` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x5803e9` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x5803e9` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x5803e9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x5803e9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x5803e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x5803e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x5803e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x5803e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x5803e9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2820 | `0x5803f0` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2821 | `0x5803f0` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x5803f0` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x5803f0` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x5803f0` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x5803f0` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x5803f0` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x5803f0` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x5803f0` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x5803f0` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x5803f0` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x5803f0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x5803f0` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x5803f0` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x5803f0` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x5803f0` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x5803f0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x5803f0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x5803f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x5803f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x5803f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x5803f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x5803f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2851 | `0x5803fa` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 2852 | `0x5803fa` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x5803fa` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x5803fa` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x5803fa` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x5803fa` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x5803fa` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x5803fa` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x5803fa` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x5803fa` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x5803fa` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x5803fa` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x5803fa` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x5803fa` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x5803fa` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x5803fa` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x5803fa` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x5803fa` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x5803fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x5803fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x5803fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x5803fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x5803fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2882 | `0x5803ff` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 2883 | `0x580402` | **CBRANCH** | `` | `(ram, 0x5804bd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2884 | `0x58040a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2885 | `0x58040a` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x58040a` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x58040a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x58040a` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x58040a` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x58040a` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x58040a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x58040a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x58040a` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x58040a` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x58040a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x58040a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x58040a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x58040a` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x58040a` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x58040a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x58040a` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x58040a` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x58040a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x58040a` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x58040a` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x58040a` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x58040a` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x58040a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x58040a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x58040a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x58040a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x58040a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x58040a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x58040a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2915 | `0x580412` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 2916 | `0x580412` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2917 | `0x580412` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2918 | `0x580412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2919 | `0x580417` | **CBRANCH** | `` | `(ram, 0x5804bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2920 | `0x58041f` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2921 | `0x58041f` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x58041f` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x58041f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x58041f` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x58041f` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x58041f` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x58041f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x58041f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x58041f` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x58041f` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x58041f` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x58041f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x58041f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x58041f` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x58041f` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x58041f` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x58041f` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x58041f` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x58041f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x58041f` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x58041f` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x58041f` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x58041f` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x58041f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x58041f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x58041f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x58041f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x58041f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x58041f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x58041f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2951 | `0x580427` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733bc, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2952 | `0x58042f` | **CBRANCH** | `` | `(ram, 0x580463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2953 | `0x580433` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2954 | `0x580433` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x580433` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x580433` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x580433` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x580433` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x580433` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x580433` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x580433` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x580433` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x580433` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x580433` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x580433` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x580433` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x580433` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x580433` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x580433` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x580433` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x580433` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x580433` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x580433` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x580433` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x580433` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x580433` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x580433` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x580433` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x580433` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x580433` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x580433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x580433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x580433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2984 | `0x58043a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2985 | `0x58043a` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x58043a` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x58043a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x58043a` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x58043a` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x58043a` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x58043a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x58043a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x58043a` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x58043a` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x58043a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x58043a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x58043a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x58043a` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x58043a` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x58043a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x58043a` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x58043a` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x58043a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x58043a` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3005 | `0x58043a` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x58043a` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x58043a` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x58043a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x58043a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x58043a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x58043a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x58043a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x58043a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x58043a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3015 | `0x580444` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 3016 | `0x580444` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x580444` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x580444` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x580444` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x580444` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x580444` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x580444` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x580444` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x580444` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x580444` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x580444` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x580444` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x580444` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x580444` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x580444` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x580444` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x580444` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x580444` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x580444` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x580444` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x580444` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x580444` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x580444` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x580444` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x580444` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x580444` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x580444` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x580444` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x580444` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3046 | `0x58044c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 3047 | `0x58044c` | **CBRANCH** | `` | `(ram, 0x580463, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3048 | `0x580450` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3049 | `0x580450` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x580450` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x580450` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x580450` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x580450` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x580450` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x580450` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x580450` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x580450` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x580450` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x580450` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x580450` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x580450` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x580450` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x580450` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x580450` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x580450` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x580450` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x580450` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x580450` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x580450` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x580450` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x580450` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x580450` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x580450` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x580450` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x580450` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x580450` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x580450` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x580450` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3079 | `0x580458` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer addition |
| 3080 | `0x580458` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3081 | `0x580458` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3082 | `0x580458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3083 | `0x58045d` | **CBRANCH** | `` | `(ram, 0x580510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3084 | `0x580463` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 3085 | `0x580463` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 3086 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 3087 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3089 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3090 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 3091 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3092 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 3093 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3095 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 3096 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 3097 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3098 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3099 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x580463` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x580463` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x580463` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x580463` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x580463` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x580463` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3108 | `0x580463` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3109 | `0x580463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x580463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x580463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x580463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x580463` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3114 | `0x580471` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba82b4, 4)` | Integer subtraction |
| | | | | | |
| 3115 | `0x580479` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc8, 4), (unique, 0x1000062a, 4)` | Unsigned integer less-than (<) |
| 3116 | `0x580479` | **CBRANCH** | `` | `(ram, 0x580510, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 3117 | `0x580479` | **CAST** | `(unique, 0x1000062a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3118 | `0x58047f` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 3119 | `0x58047f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3120 | `0x58047f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3121 | `0x58047f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3122 | `0x580486` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 3123 | `0x580486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3124 | `0x580486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3125 | `0x580489` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 3126 | `0x580492` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 3127 | `0x580492` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046b, 4), (unique, 0x100004af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3128 | `0x580492` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3129 | `0x580492` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 3130 | `0x580492` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 3131 | `0x5804a9` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3132 | `0x5804b0` | **COPY** | `(unique, 0x10000461, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3133 | `0x5804b5` | **COPY** | `(ram, 0xba82b4, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 3134 | `0x5804b5` | **MULTIEQUAL** | `(unique, 0x10000460, 1)` | `(unique, 0x10000462, 1), (unique, 0x10000461, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3135 | `0x5804bb` | **BRANCH** | `` | `(ram, 0x580510, 1)` | Unconditional jump to target address |
| | | | | | |
| 3136 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x5804bd` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x5804bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x5804bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x5804bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x5804bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x5804bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3166 | `0x5804cb` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba82b0, 4)` | Integer subtraction |
| | | | | | |
| 3167 | `0x5804d2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc8, 4), (unique, 0x1000061a, 4)` | Unsigned integer less-than (<) |
| 3168 | `0x5804d2` | **CBRANCH** | `` | `(ram, 0x580510, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 3169 | `0x5804d2` | **CAST** | `(unique, 0x1000061a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3170 | `0x5804d4` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 3171 | `0x5804d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3172 | `0x5804d4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3173 | `0x5804d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3174 | `0x5804db` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 3175 | `0x5804db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3176 | `0x5804db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3177 | `0x5804de` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 3178 | `0x5804e7` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 3179 | `0x5804e7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000473, 4), (unique, 0x100004b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3180 | `0x5804e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3181 | `0x5804e7` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 3182 | `0x5804e7` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 3183 | `0x5804fe` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3184 | `0x580505` | **COPY** | `(unique, 0x1000045f, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3185 | `0x58050a` | **COPY** | `(ram, 0xba82b0, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 3186 | `0x58050a` | **MULTIEQUAL** | `(unique, 0x1000045e, 1)` | `(unique, 0x10000462, 1), (unique, 0x1000045f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3187 | `0x580510` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x580510` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x580510` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x580510` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x580510` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x580510` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x580510` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x580510` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x580510` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x580510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x580510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x580510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x580510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x580510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x580510` | **MULTIEQUAL** | `(unique, 0x1000045d, 1)` | `(unique, 0x10000462, 1), (unique, 0x10000462, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3218 | `0x580512` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3219 | `0x580512` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x580512` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x580512` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x580512` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x580512` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x580512` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x580512` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x580512` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x580512` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x580512` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x580512` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x580512` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x580512` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x580512` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x580512` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x580512` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x580512` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x580512` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x580512` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x580512` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x580512` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x580512` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x580512` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x580512` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x580512` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x580512` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x580512` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x580512` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x580512` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x580512` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3249 | `0x58051f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3250 | `0x580523` | **CBRANCH** | `` | `(ram, 0x58053e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3251 | `0x58052a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3252 | `0x58052c` | **CBRANCH** | `` | `(ram, 0x58053e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3253 | `0x58052e` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 3254 | `0x58052e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3255 | `0x58052e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 3256 | `0x58052e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3257 | `0x580535` | **CBRANCH** | `` | `(ram, 0x580568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3258 | `0x580537` | **COPY** | `(unique, 0x1000045c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3259 | `0x58053c` | **BRANCH** | `` | `(ram, 0x580568, 1)` | Unconditional jump to target address |
| | | | | | |
| 3260 | `0x580540` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3261 | `0x580540` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x580540` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x580540` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x580540` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x580540` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x580540` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x580540` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x580540` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x580540` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x580540` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x580540` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x580540` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x580540` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x580540` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x580540` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x580540` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x580540` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x580540` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x580540` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x580540` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x580540` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x580540` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x580540` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x580540` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x580540` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x580540` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x580540` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x580540` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x580540` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x580540` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3291 | `0x58054d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3292 | `0x58054f` | **CBRANCH** | `` | `(ram, 0x580568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3293 | `0x580556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73430, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3294 | `0x580558` | **CBRANCH** | `` | `(ram, 0x580568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3295 | `0x58055a` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 3296 | `0x58055a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3297 | `0x58055a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 3298 | `0x58055a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3299 | `0x580561` | **CBRANCH** | `` | `(ram, 0x580568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3300 | `0x580563` | **COPY** | `(unique, 0x1000045b, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3301 | `0x580568` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1...` | SSA phi-node: merge values from multiple contro... |
| 3302 | `0x580568` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1...` | SSA phi-node: merge values from multiple contro... |
| 3303 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 3304 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2...` | SSA phi-node: merge values from multiple contro... |
| 3305 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3306 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3307 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 3308 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3309 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2...` | SSA phi-node: merge values from multiple contro... |
| 3310 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2...` | SSA phi-node: merge values from multiple contro... |
| 3311 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 3312 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 3313 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 3314 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 3315 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3316 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3317 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 3318 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 3319 | `0x580568` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3320 | `0x580568` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3321 | `0x580568` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3322 | `0x580568` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3323 | `0x580568` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3324 | `0x580568` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 3325 | `0x580568` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 3326 | `0x580568` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3327 | `0x580568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3328 | `0x580568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3329 | `0x580568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3330 | `0x580568` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3331 | `0x580568` | **MULTIEQUAL** | `(unique, 0x10000456, 1)` | `(unique, 0x1000045d, 1), (unique, 0x1000045c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3332 | `0x58056a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x573990, 8)` | Direct function call |
| 3333 | `0x58056a` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x58056a` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x58056a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x58056a` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x58056a` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x58056a` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x58056a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x58056a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x58056a` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x58056a` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x58056a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x58056a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x58056a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x58056a` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x58056a` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x58056a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x58056a` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x58056a` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x58056a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x58056a` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x58056a` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x58056a` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x58056a` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x58056a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x58056a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x58056a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x58056a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x58056a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x58056a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x58056a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3363 | `0x58056f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3364 | `0x580571` | **CBRANCH** | `` | `(ram, 0x580581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3365 | `0x580573` | **INT_ADD** | `(unique, 0x10000642, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3366 | `0x580573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 3367 | `0x580573` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3368 | `0x580573` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x580573` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x580573` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x580573` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x580573` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x580573` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x580573` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x580573` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x580573` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x580573` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x580573` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x580573` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x580573` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x580573` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x580573` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x580573` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x580573` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x580573` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x580573` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x580573` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x580573` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x580573` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x580573` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x580573` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x580573` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3393 | `0x58057a` | **COPY** | `(unique, 0x1000045a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3394 | `0x58057f` | **BRANCH** | `` | `(ram, 0x5805a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 3395 | `0x580583` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x573920, 8)` | Direct function call |
| 3396 | `0x580583` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x580583` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x580583` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x580583` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x580583` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x580583` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x580583` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x580583` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x580583` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x580583` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x580583` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x580583` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x580583` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x580583` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x580583` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x580583` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x580583` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x580583` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x580583` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x580583` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x580583` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x580583` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x580583` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x580583` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x580583` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x580583` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x580583` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x580583` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x580583` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x580583` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3426 | `0x580588` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3427 | `0x58058a` | **CBRANCH** | `` | `(ram, 0x58059a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3428 | `0x58058c` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 3429 | `0x58058c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 3430 | `0x58058c` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x58058c` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x58058c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x58058c` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x58058c` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x58058c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x58058c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x58058c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x58058c` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x58058c` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x58058c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x58058c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x58058c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x58058c` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x58058c` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x58058c` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x58058c` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x58058c` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x58058c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x58058c` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x58058c` | **INDIRECT** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x58058c` | **INDIRECT** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x58058c` | **INDIRECT** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x58058c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x58058c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x58058c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3456 | `0x580593` | **COPY** | `(unique, 0x10000459, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3457 | `0x580598` | **BRANCH** | `` | `(ram, 0x5805a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 3458 | `0x58059e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000456, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3459 | `0x5805a0` | **CBRANCH** | `` | `(ram, 0x580600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3460 | `0x5805a2` | **INT_ADD** | `(unique, 0x10000646, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 3461 | `0x5805a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3462 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (ram, 0x8ce004, 1), (ram, 0x8ce004, 1)` | SSA phi-node: merge values from multiple contro... |
| 3463 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (ram, 0x8ce005, 1), (ram, 0x8ce005, 1)` | SSA phi-node: merge values from multiple contro... |
| 3464 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 3465 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 3466 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3467 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3468 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 3469 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3470 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 3471 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3472 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 3473 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 3474 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 3475 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 3476 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3477 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3478 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 3479 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 3480 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3481 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (ram, 0xba82b0, 4), (ram, 0xba82b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3482 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xba82b4, 4)` | `(ram, 0xba82b4, 4), (ram, 0xba82b4, 4), (ram, 0xba82b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3483 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xba82b8, 4)` | `(ram, 0xba82b8, 4), (ram, 0xba82b8, 4), (ram, 0xba82b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3484 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xba82bc, 4)` | `(ram, 0xba82bc, 4), (ram, 0xba82bc, 4), (ram, 0xba82bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3485 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3486 | `0x5805a2` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3487 | `0x5805a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3488 | `0x5805a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3489 | `0x5805a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3490 | `0x5805a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3491 | `0x5805a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3492 | `0x5805a2` | **MULTIEQUAL** | `(unique, 0x10000458, 1)` | `(unique, 0x1000045a, 1), (unique, 0x10000459, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3493 | `0x5805a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3494 | `0x5805a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3495 | `0x5805aa` | **CBRANCH** | `` | `(ram, 0x5805c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3496 | `0x5805ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3497 | `0x5805ae` | **CBRANCH** | `` | `(ram, 0x5805c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3498 | `0x5805b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3499 | `0x5805b2` | **CBRANCH** | `` | `(ram, 0x5805c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3500 | `0x5805b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3501 | `0x5805b6` | **CBRANCH** | `` | `(ram, 0x5805c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3502 | `0x5805b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3503 | `0x5805ba` | **CBRANCH** | `` | `(ram, 0x5805c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3504 | `0x5805bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3505 | `0x5805be` | **CBRANCH** | `` | `(ram, 0x580600, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3506 | `0x5805c0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3507 | `0x5805c3` | **INT_ADD** | `(unique, 0x1000064a, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 3508 | `0x5805c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3509 | `0x5805c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3510 | `0x5805c6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe2, 4)` | Integer multiplication |
| | | | | | |
| 3511 | `0x5805cf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer multiplication |
| 3512 | `0x5805cf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046f, 4), (unique, 0x100004b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3513 | `0x5805cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3514 | `0x5805cf` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0x8ce012, 4)` | Pointer subtraction or struct field offset access |
| 3515 | `0x5805cf` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 3516 | `0x5805e6` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 3517 | `0x5805fb` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| 3518 | `0x5805fb` | **INDIRECT** | `(ram, 0x8ce004, 1)` | `(ram, 0x8ce004, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x5805fb` | **INDIRECT** | `(ram, 0x8ce005, 1)` | `(ram, 0x8ce005, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x5805fb` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x5805fb` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x5805fb` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x5805fb` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x5805fb` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x5805fb` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x5805fb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x5805fb` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x5805fb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x5805fb` | **INDIRECT** | `(ram, 0xba82b0, 4)` | `(ram, 0xba82b0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)