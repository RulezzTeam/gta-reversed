_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2629 | `0x814165` | **INT_ADD** | `(unique, 0x10000a5b, 4)` | `(unique, 0x100008d7, 4), (const, 0x1c, 4)` | Integer addition |
| 2630 | `0x814165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2631 | `0x814165` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2632 | `0x814169` | **INT_ADD** | `(unique, 0x10000a5f, 4)` | `(unique, 0x100008d7, 4), (const, 0x18, 4)` | Integer addition |
| 2633 | `0x814169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2634 | `0x814169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2635 | `0x81416c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 2636 | `0x81416f` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 2637 | `0x81416f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2638 | `0x81416f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2639 | `0x814175` | **INT_ADD** | `(unique, 0x10000a67, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 2640 | `0x814175` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2641 | `0x814175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2642 | `0x81417a` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(unique, 0x17200, 4), (const, 0x148, 4)` | Integer addition |
| 2643 | `0x81417a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2644 | `0x81417a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 2645 | `0x81417a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x81417a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x81417a` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x81417a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x81417a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x81417a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x81417a` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x81417a` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x81417a` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x81417a` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x81417a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x81417a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x81417a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x81417a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x81417a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x81417a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x81417a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x81417a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x81417a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x81417a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x81417a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2666 | `0x814180` | **BRANCH** | `` | `(ram, 0x8141a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2667 | `0x814182` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 2668 | `0x814182` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x814182` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x814182` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x814182` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x814182` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x814182` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x814182` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x814182` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x814182` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x814182` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x814182` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x814182` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x814182` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x814182` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x814182` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x814182` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x814182` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x814182` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x814182` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x814182` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2688 | `0x814187` | **INT_ADD** | `(unique, 0x10000a47, 4)` | `(unique, 0x100008d7, 4), (const, 0x20, 4)` | Integer addition |
| 2689 | `0x814187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2690 | `0x814187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a47, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2691 | `0x814190` | **INT_ADD** | `(unique, 0x10000a4b, 4)` | `(unique, 0x100008d7, 4), (const, 0x14, 4)` | Integer addition |
| 2692 | `0x814190` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2693 | `0x814190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2694 | `0x814193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 2695 | `0x814196` | **INT_ADD** | `(unique, 0x10000a4f, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 2696 | `0x814196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2697 | `0x814196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2698 | `0x81419b` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 2699 | `0x81419b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2700 | `0x81419b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 2701 | `0x81419b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x81419b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x81419b` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x81419b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x81419b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x81419b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x81419b` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x81419b` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x81419b` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x81419b` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x81419b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x81419b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x81419b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x81419b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x81419b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x81419b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x81419b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x81419b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x81419b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x81419b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x81419b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2722 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x8141a1` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x8141a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2742 | `0x8141a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2743 | `0x8141a7` | **CBRANCH** | `` | `(ram, 0x8141b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2744 | `0x8141b0` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x22, 4), (register, 0x14, 4)` | Direct function call |
| 2745 | `0x8141b0` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x8141b0` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x8141b0` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x8141b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x8141b0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x8141b0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x8141b0` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x8141b0` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x8141b0` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x8141b0` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x8141b0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x8141b0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x8141b0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x8141b0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x8141b0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x8141b0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x8141b0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x8141b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x8141b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2764 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2766 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2767 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2768 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2770 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x8141b8` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x8141b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2783 | `0x8141bf` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0xe, 4), (stack, 0xffffffffff...` | Direct function call |
| 2784 | `0x8141bf` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x8141bf` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x8141bf` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x8141bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x8141bf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x8141bf` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x8141bf` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x8141bf` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x8141bf` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x8141bf` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x8141bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x8141bf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x8141bf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x8141bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x8141bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x8141bf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x8141bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x8141bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2802 | `0x8141ce` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x89, 4), (stack, 0xfffffffff...` | Direct function call |
| 2803 | `0x8141ce` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x8141ce` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x8141ce` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x8141ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x8141ce` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x8141ce` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x8141ce` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x8141ce` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x8141ce` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x8141ce` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x8141ce` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x8141ce` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x8141ce` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x8141ce` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x8141ce` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x8141ce` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x8141ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2820 | `0x8141d6` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2821 | `0x8141d9` | **CBRANCH** | `` | `(ram, 0x8141ec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2822 | `0x8141e1` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 2823 | `0x8141e1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x8141e1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x8141e1` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x8141e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x8141e1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x8141e1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x8141e1` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x8141e1` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x8141e1` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x8141e1` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x8141e1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x8141e1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x8141e1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x8141e1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x8141e1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x8141e1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x8141e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2840 | `0x8141e6` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2841 | `0x8141e8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2842 | `0x8141ea` | **BRANCH** | `` | `(ram, 0x8141fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 2843 | `0x8141f2` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 2844 | `0x8141f2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x8141f2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x8141f2` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x8141f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x8141f2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x8141f2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x8141f2` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x8141f2` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x8141f2` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x8141f2` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x8141f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x8141f2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x8141f2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x8141f2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x8141f2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x8141f2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x8141f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2861 | `0x8141f7` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2862 | `0x8141f9` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2863 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 2864 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2865 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2866 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2867 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2868 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2869 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x8141fb` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2875 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2877 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2878 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2879 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2880 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x8141fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2882 | `0x8141fd` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (stack, 0xffffffffff...` | Direct function call |
| 2883 | `0x8141fd` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x8141fd` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x8141fd` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x8141fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x8141fd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x8141fd` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x8141fd` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x8141fd` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x8141fd` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x8141fd` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x8141fd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x8141fd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x8141fd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x8141fd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x8141fd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x8141fd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x8141fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2900 | `0x814207` | **CALL** | `` | `(ram, 0x7fe0a0, 8), (const, 0x0, 4)` | Direct function call |
| 2901 | `0x814207` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x814207` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x814207` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x814207` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x814207` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x814207` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x814207` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x814207` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x814207` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x814207` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x814207` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x814207` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x814207` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x814207` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x814207` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x814207` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x814207` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2918 | `0x814219` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 2919 | `0x814219` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2920 | `0x814219` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 2921 | `0x814219` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x814219` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x814219` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x814219` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x814219` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x814219` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x814219` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x814219` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x814219` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x814219` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x814219` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x814219` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x814219` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x814219` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x814219` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x814219` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x814219` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x814219` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2939 | `0x814228` | **INT_ADD** | `(unique, 0x10000a73, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 2940 | `0x814228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2941 | `0x814228` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (stack, 0xffffffff...` | Indirect (virtual/computed) function call |
| 2942 | `0x814228` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x814228` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x814228` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x814228` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x814228` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x814228` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x814228` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x814228` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x814228` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x814228` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x814228` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x814228` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x814228` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x814228` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x814228` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x814228` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x814228` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a73, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2959 | `0x814231` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x18, 4), (c...` | Direct function call |
| 2960 | `0x814231` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x814231` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x814231` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x814231` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x814231` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x814231` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x814231` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x814231` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x814231` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x814231` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x814231` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x814231` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x814231` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x814231` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x814231` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x814231` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2976 | `0x81423c` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0xb, 4), (co...` | Direct function call |
| 2977 | `0x81423c` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x81423c` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x81423c` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x81423c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2981 | `0x81423c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x81423c` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2983 | `0x81423c` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x81423c` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x81423c` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x81423c` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x81423c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x81423c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x81423c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x81423c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x81423c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x81423c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2993 | `0x81424b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2994 | `0x81424b` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 2995 | `0x81424b` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 2996 | `0x81424b` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 2997 | `0x81424b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 2998 | `0x81424b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 2999 | `0x81424b` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 3000 | `0x81424b` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 3001 | `0x81424b` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 3002 | `0x81424b` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 3003 | `0x81424b` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3004 | `0x81424c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3005 | `0x81424e` | **CBRANCH** | `` | `(ram, 0x814268, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3006 | `0x814260` | **CALL** | `` | `(ram, 0x812ac0, 8), (stack, 0x4, 4), (unique, 0x100008d7,...` | Direct function call |
| 3007 | `0x814260` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x814260` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x814260` | **INDIRECT** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x814260` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x814260` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x814260` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x814260` | **INDIRECT** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x814260` | **INDIRECT** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x814260` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x814260` | **INDIRECT** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x814260` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x814260` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100008fb, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x814260` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x814260` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100008ff, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x814260` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x814260` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x814260` | **COPY** | `(unique, 0x100008fb, 4)` | `(unique, 0x10000234, 4)` | Direct copy/assignment of a value |
| 3024 | `0x814260` | **COPY** | `(unique, 0x100008ff, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3025 | `0x814268` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x814268` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x814268` | **MULTIEQUAL** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4), (ram, 0x8e29c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4), (ram, 0xc9ab98, 4)` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4), (ram, 0xc9ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x814268` | **MULTIEQUAL** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4), (ram, 0xc9abb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3035 | `0x81426f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3036 | `0x81426f` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 3037 | `0x81426f` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 3038 | `0x81426f` | **COPY** | `(ram, 0x8e29c4, 4)` | `(ram, 0x8e29c4, 4)` | Direct copy/assignment of a value |
| 3039 | `0x81426f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 3040 | `0x81426f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 3041 | `0x81426f` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 3042 | `0x81426f` | **COPY** | `(ram, 0xc9ab98, 4)` | `(ram, 0xc9ab98, 4)` | Direct copy/assignment of a value |
| 3043 | `0x81426f` | **COPY** | `(ram, 0xc9ab9c, 4)` | `(ram, 0xc9ab9c, 4)` | Direct copy/assignment of a value |
| 3044 | `0x81426f` | **COPY** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4)` | Direct copy/assignment of a value |
| 3045 | `0x81426f` | **COPY** | `(ram, 0xc9abb8, 4)` | `(ram, 0xc9abb8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |