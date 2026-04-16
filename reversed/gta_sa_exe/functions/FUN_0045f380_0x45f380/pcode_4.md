_Part 4 of 7_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2650 | `0x45f9c2` | **BRANCH** | `` | `(ram, 0x45f9cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 2651 | `0x45f9c4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 2652 | `0x45f9ca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 2653 | `0x45f9cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2654 | `0x45f9d4` | **CALL** | `` | `(ram, 0x45bff0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 2655 | `0x45f9d4` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x45f9d4` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x45f9d4` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x45f9d4` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x45f9d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x45f9d4` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x45f9d4` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x45f9d4` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x45f9d4` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x45f9d4` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x45f9d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x45f9d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x45f9d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x45f9d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2687 | `0x45f9d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2688 | `0x45f9d9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x38, 4)` | Integer addition |
| 2689 | `0x45f9d9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2690 | `0x45f9d9` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x45f9d9` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x45f9d9` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x45f9d9` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x45f9d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x45f9d9` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x45f9d9` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x45f9d9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x45f9d9` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2743 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x45f9d9` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 2746 | `0x45f9d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x45f9d9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2748 | `0x45f9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2749 | `0x45f9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x45f9d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2751 | `0x45f9dc` | **BRANCH** | `` | `(ram, 0x45f3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 2752 | `0x45f9e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2753 | `0x45f9e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2754 | `0x45f9e1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000088f, 1)` | Zero-extend integer to a larger bit-width |
| 2755 | `0x45f9e1` | **CAST** | `(unique, 0x1000088f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 2756 | `0x45f9e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2757 | `0x45f9e5` | **PTRSUB** | `(unique, 0x100005e1, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 2758 | `0x45f9e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2759 | `0x45f9f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2760 | `0x45f9f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2761 | `0x45f9f5` | **INT_ADD** | `(unique, 0x10000890, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 2762 | `0x45f9f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2763 | `0x45f9f5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 2764 | `0x45f9f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2765 | `0x45f9f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2766 | `0x45f9f9` | **CBRANCH** | `` | `(ram, 0x45fa11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2767 | `0x45f9fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 2768 | `0x45f9ff` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 2769 | `0x45fa05` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 2770 | `0x45fa05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2771 | `0x45fa0b` | **CBRANCH** | `` | `(ram, 0x45fac7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2772 | `0x45fa11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2773 | `0x45fa11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000894, 4)` | Load value from memory address |
| 2774 | `0x45fa11` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2775 | `0x45fa11` | **CAST** | `(unique, 0x10000894, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2776 | `0x45fa18` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 2777 | `0x45fa18` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2778 | `0x45fa18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2779 | `0x45fa18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2780 | `0x45fa18` | **PTRSUB** | `(unique, 0x100005c5, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2781 | `0x45fa20` | **CBRANCH** | `` | `(ram, 0x45fab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2782 | `0x45fa26` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 2783 | `0x45fa33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0xa04, 4), (register, 0x0, 4)` | Direct function call |
| 2784 | `0x45fa33` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x45fa33` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x45fa33` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x45fa33` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x45fa33` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x45fa33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x45fa33` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x45fa33` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x45fa33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x45fa33` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x45fa33` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x45fa33` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x45fa33` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x45fa33` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x45fa33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x45fa33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x45fa33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x45fa33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2816 | `0x45fa3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2817 | `0x45fa41` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2818 | `0x45fa49` | **CBRANCH** | `` | `(ram, 0x45fa5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2819 | `0x45fa4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2820 | `0x45fa4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000898, 4)` | Load value from memory address |
| 2821 | `0x45fa4b` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2822 | `0x45fa4b` | **CAST** | `(unique, 0x10000898, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2823 | `0x45fa54` | **CALL** | `(unique, 0x1000089c, 4)` | `(ram, 0x6c8e20, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 2824 | `0x45fa54` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x45fa54` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x45fa54` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x45fa54` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x45fa54` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x45fa54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x45fa54` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x45fa54` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x45fa54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x45fa54` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x45fa54` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x45fa54` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x45fa54` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x45fa54` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x45fa54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x45fa54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x45fa54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x45fa54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x45fa54` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000089c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2857 | `0x45fa5b` | **BRANCH** | `` | `(ram, 0x45fa5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 2858 | `0x45fa5d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2859 | `0x45fa5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2860 | `0x45fa5f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2861 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2862 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2863 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 2864 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 2865 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 2866 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2867 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2868 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2869 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2875 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2877 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2878 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2879 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2880 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 2882 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 2883 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2884 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2885 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2886 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2888 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 2889 | `0x45fa5f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2890 | `0x45fa5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2891 | `0x45fa5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2892 | `0x45fa5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2893 | `0x45fa62` | **INT_ADD** | `(unique, 0x100008a4, 4)` | `(unique, 0x100008a0, 4), (const, 0x42f, 4)` | Integer addition |
| 2894 | `0x45fa62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2895 | `0x45fa62` | **CAST** | `(unique, 0x100008a0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2896 | `0x45fa62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2897 | `0x45fa68` | **INT_ADD** | `(unique, 0x100008ac, 4)` | `(unique, 0x100008a8, 4), (const, 0x36, 4)` | Integer addition |
| 2898 | `0x45fa68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2899 | `0x45fa68` | **CAST** | `(unique, 0x100008a8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2900 | `0x45fa68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2901 | `0x45fa6b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 2902 | `0x45fa6e` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 2903 | `0x45fa71` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2904 | `0x45fa74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2905 | `0x45fa74` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x45fa74` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x45fa74` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x45fa74` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x45fa74` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x45fa74` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x45fa74` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x45fa74` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x45fa74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x45fa74` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x45fa74` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x45fa74` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x45fa74` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x45fa74` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x45fa74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x45fa74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2935 | `0x45fa77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2936 | `0x45fa77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2937 | `0x45fa7a` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 2938 | `0x45fa7d` | **INT_ADD** | `(unique, 0x100008b4, 4)` | `(unique, 0x100008b0, 4), (const, 0x42f, 4)` | Integer addition |
| 2939 | `0x45fa7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 2940 | `0x45fa7d` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x45fa7d` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x45fa7d` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x45fa7d` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x45fa7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x45fa7d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x45fa7d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x45fa7d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x45fa7d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x45fa7d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x45fa7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x45fa7d` | **CAST** | `(unique, 0x100008b0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2970 | `0x45fa7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2971 | `0x45fa87` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2972 | `0x45fa91` | **INT_ADD** | `(unique, 0x100008bc, 4)` | `(unique, 0x100008b8, 4), (const, 0x36, 4)` | Integer addition |
| 2973 | `0x45fa91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 2974 | `0x45fa91` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x45fa91` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x45fa91` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x45fa91` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x45fa91` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x45fa91` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x45fa91` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x45fa91` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x45fa91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x45fa91` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x45fa91` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x45fa91` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x45fa91` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x45fa91` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x45fa91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x45fa91` | **CAST** | `(unique, 0x100008b8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3004 | `0x45fa91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3005 | `0x45fa94` | **CALL** | `` | `(ram, 0x59b9f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 3006 | `0x45fa94` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x45fa94` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x45fa94` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x45fa94` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x45fa94` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x45fa94` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x45fa94` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x45fa94` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x45fa94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x45fa94` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x45fa94` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x45fa94` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x45fa94` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x45fa94` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x45fa94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x45fa94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x45fa94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x45fa94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3038 | `0x45fa99` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3039 | `0x45fa99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3040 | `0x45fa9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008c0, 4), (unique, 0x17...` | Store value to memory address |
| 3041 | `0x45fa9c` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x45fa9c` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x45fa9c` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x45fa9c` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3049 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3050 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x45fa9c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3064 | `0x45fa9c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x45fa9c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x45fa9c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x45fa9c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x45fa9c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x45fa9c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x45fa9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x10d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3071 | `0x45fa9c` | **CAST** | `(unique, 0x100008c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3072 | `0x45faa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3073 | `0x45faa2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3074 | `0x45faa6` | **INT_ADD** | `(unique, 0x100008c8, 4)` | `(unique, 0x100008c4, 4), (const, 0x435, 4)` | Integer addition |
| 3075 | `0x45faa6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 3076 | `0x45faa6` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x45faa6` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x45faa6` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x45faa6` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x45faa6` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x45faa6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x45faa6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x45faa6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x45faa6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x45faa6` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x45faa6` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x45faa6` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x45faa6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x45faa6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x45faa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x45faa6` | **CAST** | `(unique, 0x100008c4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3106 | `0x45faa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3107 | `0x45faac` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x1c, 4)` | Direct function call |
| 3108 | `0x45faac` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x45faac` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x45faac` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x45faac` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x45faac` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x45faac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x45faac` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x45faac` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x45faac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x45faac` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x45faac` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x45faac` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x45faac` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x45faac` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x45faac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x45faac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x45faac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x45faac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3140 | `0x45fab4` | **BRANCH** | `` | `(ram, 0x45fac1, 1)` | Unconditional jump to target address |
| | | | | | |
| 3141 | `0x45fab9` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 3142 | `0x45fab9` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x45fab9` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x45fab9` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x45fab9` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x45fab9` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x45fab9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x45fab9` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x45fab9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x45fab9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x45fab9` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x45fab9` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x45fab9` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x45fab9` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x45fab9` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x45fab9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x45fab9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x45fab9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x45fab9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3174 | `0x45fac7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3175 | `0x45fac7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3176 | `0x45fac7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100008cc, 1)` | Zero-extend integer to a larger bit-width |
| 3177 | `0x45fac7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x45fac7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x45fac7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x45fac7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x45fac7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x45fac7` | **CAST** | `(unique, 0x100008cc, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 3211 | `0x45facb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3212 | `0x45facb` | **PTRSUB** | `(unique, 0x100005e5, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 3213 | `0x45facb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3214 | `0x45fad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3215 | `0x45fad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3216 | `0x45fad5` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 3217 | `0x45fad5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3218 | `0x45fad5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 3219 | `0x45fad5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3220 | `0x45fad5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3221 | `0x45fad9` | **CBRANCH** | `` | `(ram, 0x45fb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3222 | `0x45fadb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 3223 | `0x45fadf` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 3224 | `0x45fae5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 3225 | `0x45fae5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3226 | `0x45faeb` | **CBRANCH** | `` | `(ram, 0x45fb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3227 | `0x45faed` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 3228 | `0x45faed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3229 | `0x45faed` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 3230 | `0x45faed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3231 | `0x45faed` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3232 | `0x45faf1` | **CBRANCH** | `` | `(ram, 0x45faf7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3233 | `0x45faf3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3234 | `0x45faf5` | **BRANCH** | `` | `(ram, 0x45fb01, 1)` | Unconditional jump to target address |
| | | | | | |
| 3235 | `0x45faf7` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 3236 | `0x45fafd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 3237 | `0x45fb01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3238 | `0x45fb09` | **CALL** | `` | `(ram, 0x45ba90, 8), (register, 0x1c, 4), (stack, 0x8, 4)` | Direct function call |
| 3239 | `0x45fb09` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x45fb09` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x45fb09` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x45fb09` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x45fb09` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x45fb09` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x45fb09` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x45fb09` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x45fb09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x45fb09` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x45fb09` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x45fb09` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x45fb09` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x45fb09` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x45fb09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x45fb09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x45fb09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x45fb09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3271 | `0x45fb0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3272 | `0x45fb0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d5, 4)` | Load value from memory address |
| 3273 | `0x45fb0e` | **CAST** | `(unique, 0x100008d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3274 | `0x45fb11` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(register, 0x1c, 4), (const, 0x9c8, 4)` | Integer addition |
| 3275 | `0x45fb11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3276 | `0x45fb11` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x45fb11` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x45fb11` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x45fb11` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x45fb11` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x45fb11` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x45fb11` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x45fb11` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x45fb11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x45fb11` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x45fb11` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x45fb11` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x45fb11` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3303 | `0x45fb11` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3304 | `0x45fb11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x45fb11` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3306 | `0x45fb17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3307 | `0x45fb17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008dd, 4)` | Load value from memory address |
| 3308 | `0x45fb17` | **CAST** | `(unique, 0x100008dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3309 | `0x45fb1a` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(register, 0x1c, 4), (const, 0x9c4, 4)` | Integer addition |
| 3310 | `0x45fb1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3311 | `0x45fb1a` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x45fb1a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x45fb1a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x45fb1a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x45fb1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x45fb1a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x45fb1a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x45fb1a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x45fb1a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x45fb1a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x45fb1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x45fb1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3341 | `0x45fb20` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3342 | `0x45fb20` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x3c, 4)` | Integer addition |
| 3343 | `0x45fb20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 3344 | `0x45fb20` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3346 | `0x45fb20` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3348 | `0x45fb20` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x45fb20` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 3354 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3356 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3358 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3360 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3362 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3364 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3366 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3367 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3368 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3370 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3378 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3380 | `0x45fb20` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3382 | `0x45fb20` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3384 | `0x45fb20` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3386 | `0x45fb20` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 3388 | `0x45fb20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3390 | `0x45fb20` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3392 | `0x45fb20` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3394 | `0x45fb20` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3396 | `0x45fb20` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x45fb20` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x45fb20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x45fb20` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x45fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x45fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x45fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3405 | `0x45fb23` | **BRANCH** | `` | `(ram, 0x45f3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 3406 | `0x45fb28` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3407 | `0x45fb28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3408 | `0x45fb28` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000849, 1)` | Zero-extend integer to a larger bit-width |
| 3409 | `0x45fb28` | **CAST** | `(unique, 0x10000849, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 3410 | `0x45fb2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3411 | `0x45fb2c` | **PTRSUB** | `(unique, 0x100005d9, 4)` | `(const, 0x0, 4), (const, 0x97f680, 4)` | Pointer subtraction or struct field offset access |
| 3412 | `0x45fb2c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d9, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3413 | `0x45fb39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3414 | `0x45fb39` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3415 | `0x45fb3c` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 3416 | `0x45fb3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3417 | `0x45fb3c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 3418 | `0x45fb3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3419 | `0x45fb3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3420 | `0x45fb40` | **CBRANCH** | `` | `(ram, 0x45fb58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3421 | `0x45fb42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 3422 | `0x45fb46` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 3423 | `0x45fb4c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 3424 | `0x45fb4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3425 | `0x45fb52` | **CBRANCH** | `` | `(ram, 0x45fc0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3426 | `0x45fb58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3427 | `0x45fb58` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000084e, 4)` | Load value from memory address |
| 3428 | `0x45fb58` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3429 | `0x45fb58` | **CAST** | `(unique, 0x1000084e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3430 | `0x45fb5f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 3431 | `0x45fb5f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3432 | `0x45fb5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 3433 | `0x45fb5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3434 | `0x45fb5f` | **PTRSUB** | `(unique, 0x100005c1, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3435 | `0x45fb67` | **CBRANCH** | `` | `(ram, 0x45fbfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3436 | `0x45fb6d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 3437 | `0x45fb7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d60, 8), (const, 0x6ac, 4), (register, 0x0, 4)` | Direct function call |
| 3438 | `0x45fb7a` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x45fb7a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x45fb7a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x45fb7a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x45fb7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x45fb7a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x45fb7a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x45fb7a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x45fb7a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x45fb7a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x45fb7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x45fb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x45fb7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x45fb7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3470 | `0x45fb86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3471 | `0x45fb88` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3472 | `0x45fb90` | **CBRANCH** | `` | `(ram, 0x45fba4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3473 | `0x45fb92` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3474 | `0x45fb92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000852, 4)` | Load value from memory address |
| 3475 | `0x45fb92` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3476 | `0x45fb92` | **CAST** | `(unique, 0x10000852, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3477 | `0x45fb9b` | **CALL** | `(unique, 0x10000856, 4)` | `(ram, 0x6f6030, 8), (register, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 3478 | `0x45fb9b` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x45fb9b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x45fb9b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x45fb9b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x45fb9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x45fb9b` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x45fb9b` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x45fb9b` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x45fb9b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x45fb9b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x45fb9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x45fb9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x45fb9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x45fb9b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x45fb9b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3511 | `0x45fba2` | **BRANCH** | `` | `(ram, 0x45fba6, 1)` | Unconditional jump to target address |
| | | | | | |
| 3512 | `0x45fba4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3513 | `0x45fba6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3514 | `0x45fba6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3515 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3516 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3517 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 3518 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 3519 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 3520 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3521 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3522 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3523 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3524 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3525 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3526 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3527 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3528 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3529 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3530 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3531 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3532 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3533 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3534 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3535 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3536 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 3537 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3538 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3539 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3540 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3541 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3542 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 3543 | `0x45fba6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3544 | `0x45fba6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3545 | `0x45fba6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3546 | `0x45fba6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3547 | `0x45fba9` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x1000085a, 4), (const, 0x42f, 4)` | Integer addition |
| 3548 | `0x45fba9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3549 | `0x45fba9` | **CAST** | `(unique, 0x1000085a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3550 | `0x45fba9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3551 | `0x45fbaf` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(unique, 0x10000862, 4), (const, 0x36, 4)` | Integer addition |
| 3552 | `0x45fbaf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3553 | `0x45fbaf` | **CAST** | `(unique, 0x10000862, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3554 | `0x45fbaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_5.md)