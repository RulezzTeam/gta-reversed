_Part 4 of 15_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2521 | `0x5299bb` | **BRANCH** | `` | `(ram, 0x5299c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 2522 | `0x5299bd` | **INT_ADD** | `(unique, 0x100012bf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2523 | `0x5299bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2524 | `0x5299c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2525 | `0x5299c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2526 | `0x5299c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2527 | `0x5299c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2528 | `0x5299c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2529 | `0x5299c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2530 | `0x5299d4` | **CALL** | `(unique, 0x100012c7, 4)` | `(ram, 0x411990, 8)` | Direct function call |
| 2531 | `0x5299d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x5299d4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x5299d4` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x5299d4` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x5299d4` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x5299d4` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x5299d4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x5299d4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x5299d4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x5299d4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x5299d4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x5299d4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x5299d4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x5299d4` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x5299d4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x5299d4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x5299d4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x5299d4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x5299d4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x5299d4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x5299d4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x5299d4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x5299d4` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x5299d4` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x5299d4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x5299d4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x5299d4` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x5299d4` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x5299d4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x5299d4` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x5299d4` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x5299d4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x5299d4` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x5299d4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x5299d4` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x5299d4` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x5299d4` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x5299d4` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x5299d4` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x5299d4` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x5299d4` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x5299d4` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x5299d4` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x5299d4` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x5299d4` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x5299d4` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x5299d4` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x5299d4` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x5299d4` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x2461, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x5299d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2581 | `0x5299d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2582 | `0x5299df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2583 | `0x5299df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2584 | `0x5299e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2585 | `0x5299e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2586 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2587 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2588 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 2589 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 2590 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2591 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2592 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 2593 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2600 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 2601 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2602 | `0x5299f1` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 2603 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2604 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2605 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 2606 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2607 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2608 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2609 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2610 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2611 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2612 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2613 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2614 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 2615 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 2616 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2617 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 2630 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 2631 | `0x5299f1` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2632 | `0x5299f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x44, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2633 | `0x5299f7` | **CBRANCH** | `` | `(ram, 0x529a91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2634 | `0x5299fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2635 | `0x5299ff` | **CBRANCH** | `` | `(ram, 0x529a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2636 | `0x529a05` | **FLOAT_SUB** | `(unique, 0x10000491, 4)` | `(stack, 0x2c, 4), (stack, 0x6c, 4)` | Floating-point subtraction |
| | | | | | |
| 2637 | `0x529a0d` | **FLOAT_SUB** | `(unique, 0x100004b5, 4)` | `(stack, 0x30, 4), (stack, 0x70, 4)` | Floating-point subtraction |
| | | | | | |
| 2638 | `0x529a15` | **FLOAT_SUB** | `(unique, 0x100004f5, 4)` | `(stack, 0x34, 4), (stack, 0x74, 4)` | Floating-point subtraction |
| | | | | | |
| 2639 | `0x529a1f` | **FLOAT_MULT** | `(unique, 0x100004a5, 4)` | `(unique, 0x10000491, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2640 | `0x529a29` | **FLOAT_MULT** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004b5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2641 | `0x529a33` | **FLOAT_MULT** | `(unique, 0x10000501, 4)` | `(unique, 0x100004f5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2642 | `0x529a3d` | **FLOAT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0x100004a5, 4), (stack, 0x6c, 4)` | Floating-point addition |
| | | | | | |
| 2643 | `0x529a4f` | **FLOAT_ADD** | `(unique, 0x100004e1, 4)` | `(unique, 0x100004cd, 4), (stack, 0x70, 4)` | Floating-point addition |
| | | | | | |
| 2644 | `0x529a5b` | **FLOAT_ADD** | `(unique, 0x10000519, 4)` | `(unique, 0x10000501, 4), (stack, 0x74, 4)` | Floating-point addition |
| | | | | | |
| 2645 | `0x529a6f` | **BRANCH** | `` | `(ram, 0x529b26, 1)` | Unconditional jump to target address |
| 2646 | `0x529a6f` | **COPY** | `(unique, 0x100010b6, 4)` | `(unique, 0x10000529, 4)` | Direct copy/assignment of a value |
| 2647 | `0x529a6f` | **COPY** | `(unique, 0x100010ba, 4)` | `(unique, 0x100004e1, 4)` | Direct copy/assignment of a value |
| 2648 | `0x529a6f` | **COPY** | `(unique, 0x100010be, 4)` | `(unique, 0x10000519, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2649 | `0x529a80` | **COPY** | `(stack, 0x48, 4)` | `(stack, 0x6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2650 | `0x529a84` | **COPY** | `(stack, 0x4c, 4)` | `(stack, 0x70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2651 | `0x529a88` | **COPY** | `(stack, 0x50, 4)` | `(stack, 0x74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2652 | `0x529a8c` | **BRANCH** | `` | `(ram, 0x529b26, 1)` | Unconditional jump to target address |
| | | | | | |
| 2653 | `0x529a91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2654 | `0x529a93` | **CBRANCH** | `` | `(ram, 0x529aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2655 | `0x529aa1` | **COPY** | `(stack, 0x48, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2656 | `0x529aa5` | **COPY** | `(stack, 0x4c, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2657 | `0x529aa9` | **COPY** | `(stack, 0x50, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2658 | `0x529aad` | **BRANCH** | `` | `(ram, 0x529b26, 1)` | Unconditional jump to target address |
| | | | | | |
| 2659 | `0x529abd` | **FLOAT_SUB** | `(unique, 0x10000535, 4)` | `(stack, 0x90, 4), (stack, 0x58, 4)` | Floating-point subtraction |
| | | | | | |
| 2660 | `0x529acf` | **COPY** | `(stack, 0x48, 4)` | `(stack, 0x90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2661 | `0x529ae2` | **COPY** | `(stack, 0x50, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2662 | `0x529ae6` | **FLOAT_SUB** | `(unique, 0x10000541, 4)` | `(stack, 0x94, 4), (stack, 0x5c, 4)` | Floating-point subtraction |
| | | | | | |
| 2663 | `0x529aea` | **COPY** | `(stack, 0x4c, 4)` | `(stack, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2664 | `0x529b05` | **FLOAT_SUB** | `(unique, 0x1000054d, 4)` | `(stack, 0x98, 4), (stack, 0x60, 4)` | Floating-point subtraction |
| | | | | | |
| 2665 | `0x529b19` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2666 | `0x529b21` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 2667 | `0x529b21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x529b21` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x529b21` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x529b21` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x529b21` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x529b21` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x529b21` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x529b21` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x529b21` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x529b21` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x529b21` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x529b21` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x529b21` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x529b21` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x529b21` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x529b21` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x529b21` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x529b21` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000535, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x529b21` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000541, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x529b21` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x529b21` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x529b21` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x100010ae, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x529b21` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100010b2, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x529b21` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x1000054d, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x529b21` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x529b21` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x529b21` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x529b21` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x529b21` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x529b21` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x529b21` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x529b21` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x529b21` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x529b21` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x529b21` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x529b21` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x529b21` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x529b21` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x529b21` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x529b21` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x529b21` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x529b21` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x529b21` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x529b21` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x529b21` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x529b21` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x529b21` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x529b21` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x529b21` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x26d4, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x529b21` | **COPY** | `(unique, 0x100010ae, 4)` | `(unique, 0x10000535, 4)` | Direct copy/assignment of a value |
| 2717 | `0x529b21` | **COPY** | `(unique, 0x100010b2, 4)` | `(unique, 0x10000541, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2718 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x529b26` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x529b26` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10000529, 4), (stack, 0x2c, 4), (stack, 0x2c, ...` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x100004e1, 4), (stack, 0x30, 4), (stack, 0x30, ...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0x10000519, 4), (stack, 0x34, 4), (stack, 0x34, ...` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2743 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2745 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2746 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(unique, 0x100010b6, 4), (stack, 0x48, 4), (stack, 0x48, ...` | SSA phi-node: merge values from multiple contro... |
| 2747 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(unique, 0x100010ba, 4), (stack, 0x4c, 4), (stack, 0x4c, ...` | SSA phi-node: merge values from multiple contro... |
| 2748 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(unique, 0x100010be, 4), (stack, 0x50, 4), (stack, 0x50, ...` | SSA phi-node: merge values from multiple contro... |
| 2749 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2757 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2758 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2760 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2761 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2763 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2764 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2766 | `0x529b26` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2767 | `0x529b32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2768 | `0x529b37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4)` | Direct function call |
| 2769 | `0x529b37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x529b37` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x529b37` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x529b37` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x529b37` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x529b37` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x529b37` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x529b37` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x529b37` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x529b37` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x529b37` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x529b37` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x529b37` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x529b37` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x529b37` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x529b37` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x529b37` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x529b37` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x529b37` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x529b37` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x529b37` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x529b37` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x529b37` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x529b37` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x529b37` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x529b37` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x529b37` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x529b37` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2797 | `0x529b37` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2798 | `0x529b37` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2799 | `0x529b37` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2800 | `0x529b37` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x529b37` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x529b37` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x529b37` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x529b37` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x529b37` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x529b37` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x529b37` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x529b37` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x529b37` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x529b37` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x529b37` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x529b37` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x529b37` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x529b37` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x529b37` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x529b37` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x529b37` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x2557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2818 | `0x529b3d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2819 | `0x529b42` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2820 | `0x529b47` | **CALL** | `(unique, 0x100012cb, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 2821 | `0x529b47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x529b47` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x529b47` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x529b47` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x529b47` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x529b47` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x529b47` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x529b47` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x529b47` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x529b47` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x529b47` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x529b47` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x529b47` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x529b47` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x529b47` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x529b47` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x529b47` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x529b47` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x529b47` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x529b47` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x529b47` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x529b47` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x529b47` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x529b47` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x529b47` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x529b47` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x529b47` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x529b47` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x529b47` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x529b47` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x529b47` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x529b47` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x529b47` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x529b47` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x529b47` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x529b47` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x529b47` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x529b47` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x529b47` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x529b47` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x529b47` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x529b47` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x529b47` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x529b47` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x529b47` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x529b47` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x529b47` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x529b47` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x529b47` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x2567, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x529b47` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100012cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2871 | `0x529b4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2872 | `0x529b4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2873 | `0x529b4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2874 | `0x529b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2875 | `0x529b51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2876 | `0x529b5c` | **FLOAT_ADD** | `(unique, 0x10000d61, 4)` | `(unique, 0x17200, 4), (ram, 0x8ccf0c, 4)` | Floating-point addition |
| | | | | | |
| 2877 | `0x529b7d` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2878 | `0x529b85` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2879 | `0x529b8d` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2880 | `0x529b95` | **CALL** | `` | `(ram, 0x50bec0, 8)` | Direct function call |
| 2881 | `0x529b95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x529b95` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x529b95` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x529b95` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x529b95` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x529b95` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x529b95` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x529b95` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x529b95` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x529b95` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x529b95` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x529b95` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x529b95` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x529b95` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x529b95` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x529b95` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x529b95` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x529b95` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x529b95` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x529b95` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x529b95` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x529b95` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x529b95` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x529b95` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x529b95` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x529b95` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2907 | `0x529b95` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000d61, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2908 | `0x529b95` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2909 | `0x529b95` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x529b95` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x529b95` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x529b95` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x529b95` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x529b95` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x529b95` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x529b95` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x529b95` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x529b95` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x529b95` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x529b95` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x529b95` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x529b95` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x529b95` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x529b95` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x529b95` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x529b95` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x529b95` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x529b95` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x529b95` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x25b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2930 | `0x529b9a` | **INT_ADD** | `(unique, 0x100012cf, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 2931 | `0x529b9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 2932 | `0x529b9a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x529b9a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x529b9a` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x529b9a` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x529b9a` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x529b9a` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x529b9a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x529b9a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x529b9a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x529b9a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x529b9a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x529b9a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x529b9a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x529b9a` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x529b9a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x529b9a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x529b9a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x25b6, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x529b9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2950 | `0x529b9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448650, 8)` | Direct function call |
| 2951 | `0x529b9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x529b9e` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2955 | `0x529b9e` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 2957 | `0x529b9e` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 2959 | `0x529b9e` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2961 | `0x529b9e` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 2963 | `0x529b9e` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x529b9e` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x529b9e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x529b9e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x529b9e` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x529b9e` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x529b9e` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 2977 | `0x529b9e` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 2979 | `0x529b9e` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x529b9e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2982 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x529b9e` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2984 | `0x529b9e` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x529b9e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x529b9e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x529b9e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x529b9e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x529b9e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x529b9e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x529b9e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x529b9e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x529b9e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x529b9e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3004 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3005 | `0x529b9e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3006 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x529b9e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3009 | `0x529b9e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3011 | `0x529b9e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3013 | `0x529b9e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x529b9e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x529b9e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3019 | `0x529b9e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3021 | `0x529b9e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3023 | `0x529b9e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3025 | `0x529b9e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x529b9e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x529b9e` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x529b9e` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x529b9e` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x529b9e` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3037 | `0x529b9e` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x529b9e` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3041 | `0x529b9e` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3043 | `0x529b9e` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3045 | `0x529b9e` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x529b9e` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x25b9, 4)` | Indirect effect: value implicitly modified thro... |
| 3048 | `0x529b9e` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3049 | `0x529ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3050 | `0x529ba5` | **CBRANCH** | `` | `(ram, 0x529baf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3051 | `0x529bab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3052 | `0x529bad` | **CBRANCH** | `` | `(ram, 0x529bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3053 | `0x529baf` | **INT_ADD** | `(unique, 0x100012d3, 4)` | `(register, 0x18, 4), (const, 0x2b, 4)` | Integer addition |
| 3054 | `0x529baf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3055 | `0x529baf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3056 | `0x529baf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3057 | `0x529bb3` | **CBRANCH** | `` | `(ram, 0x529bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3058 | `0x529bb5` | **INT_ADD** | `(unique, 0x100012d7, 4)` | `(register, 0x18, 4), (const, 0x4e, 4)` | Integer addition |
| 3059 | `0x529bb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3060 | `0x529bb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3061 | `0x529bb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3062 | `0x529bb9` | **CBRANCH** | `` | `(ram, 0x529bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3063 | `0x529bbb` | **INT_ADD** | `(unique, 0x100012e7, 4)` | `(register, 0x18, 4), (const, 0x81c, 4)` | Integer addition |
| 3064 | `0x529bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3065 | `0x529bbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3066 | `0x529bc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3067 | `0x529bc3` | **CBRANCH** | `` | `(ram, 0x529bcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3068 | `0x529bc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x19, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3069 | `0x529bcb` | **CBRANCH** | `` | `(ram, 0x529bf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3070 | `0x529bcd` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 3071 | `0x529bd6` | **INT_ADD** | `(unique, 0x100012eb, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 3072 | `0x529bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3073 | `0x529bd6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x529bd6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x529bd6` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x529bd6` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x529bd6` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x529bd6` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x529bd6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x529bd6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x529bd6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x529bd6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x529bd6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x529bd6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x529bd6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x529bd6` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x529bd6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x529bd6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x529bd6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x260c, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x529bd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3091 | `0x529bda` | **BRANCH** | `` | `(ram, 0x529bf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3092 | `0x529bdc` | **INT_ADD** | `(unique, 0x100012db, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 3093 | `0x529bdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3094 | `0x529bdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3095 | `0x529bdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3096 | `0x529be1` | **CBRANCH** | `` | `(ram, 0x529beb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3097 | `0x529be3` | **INT_ADD** | `(unique, 0x100012df, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 3098 | `0x529be3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3099 | `0x529be3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x529be3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x529be3` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x529be3` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x529be3` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x529be3` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x529be3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x529be3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x529be3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x529be3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x529be3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x529be3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x529be3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x529be3` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x529be3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x529be3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x261d, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x529be3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3116 | `0x529be7` | **INT_ADD** | `(unique, 0x100012e3, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 3117 | `0x529be7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3118 | `0x529be7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x529be7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x529be7` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x529be7` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x529be7` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x529be7` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x529be7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x529be7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x529be7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x529be7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x529be7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x529be7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x529be7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x529be7` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x529be7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x529be7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x2620, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x529be7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3135 | `0x529beb` | **COPY** | `(ram, 0xb70140, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 3136 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3138 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 3140 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 3142 | `0x529beb` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3144 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3146 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3148 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x529beb` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3152 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4...` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4...` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4...` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1), (ram, 0xb7013d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x529bf4` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 3169 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x529bf4` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3201 | `0x529bf6` | **CALL** | `` | `(ram, 0x53fb70, 8)` | Direct function call |
| 3202 | `0x529bf6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x529bf6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x529bf6` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x529bf6` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x529bf6` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x529bf6` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x529bf6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x529bf6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x529bf6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x529bf6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x529bf6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x529bf6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x529bf6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x529bf6` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x529bf6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x529bf6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x529bf6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x529bf6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x529bf6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x529bf6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x529bf6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x529bf6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x529bf6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x529bf6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x529bf6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x529bf6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x529bf6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x529bf6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x529bf6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x529bf6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x529bf6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x529bf6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x529bf6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x529bf6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x529bf6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x529bf6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x529bf6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x529bf6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x529bf6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x529bf6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x529bf6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x529bf6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x529bf6` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x529bf6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x529bf6` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x529bf6` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x529bf6` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x529bf6` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x529bf6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3251 | `0x529c00` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 3252 | `0x529c00` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x529c00` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x529c00` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x529c00` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x529c00` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x529c00` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x529c00` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x529c00` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x529c00` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x529c00` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x529c00` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x529c00` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x529c00` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x529c00` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x529c00` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x529c00` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x529c00` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x529c00` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x529c00` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x529c00` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x529c00` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x529c00` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x529c00` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x529c00` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x529c00` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x529c00` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x529c00` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x529c00` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x529c00` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x529c00` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x529c00` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x529c00` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x529c00` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x529c00` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x529c00` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x529c00` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x529c00` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x529c00` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x529c00` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x529c00` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x529c00` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x529c00` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x529c00` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x529c00` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x529c00` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x529c00` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x529c00` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x529c00` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x529c00` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3301 | `0x529c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3302 | `0x529c07` | **CBRANCH** | `` | `(ram, 0x529c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3303 | `0x529c09` | **INT_ADD** | `(unique, 0x100012ff, 4)` | `(register, 0x18, 4), (const, 0x830, 4)` | Integer addition |
| 3304 | `0x529c09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3305 | `0x529c09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100012ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3306 | `0x529c10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3307 | `0x529c13` | **CBRANCH** | `` | `(ram, 0x529c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3308 | `0x529c15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3309 | `0x529c19` | **CBRANCH** | `` | `(ram, 0x529c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3310 | `0x529c1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x37, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3311 | `0x529c1f` | **CBRANCH** | `` | `(ram, 0x529c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3312 | `0x529c21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x41, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3313 | `0x529c25` | **CBRANCH** | `` | `(ram, 0x529c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3314 | `0x529c27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3315 | `0x529c2b` | **CBRANCH** | `` | `(ram, 0x529c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3316 | `0x529c2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8)` | Direct function call |
| 3317 | `0x529c2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x529c2f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x529c2f` | **INDIRECT** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x529c2f` | **INDIRECT** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x529c2f` | **INDIRECT** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x529c2f` | **INDIRECT** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x529c2f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x529c2f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x529c2f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x529c2f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x529c2f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x529c2f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x529c2f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x529c2f` | **INDIRECT** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x529c2f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x529c2f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x529c2f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x529c2f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x529c2f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x529c2f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x529c2f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x529c2f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x529c2f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x529c2f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x529c2f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x529c2f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x529c2f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x529c2f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x529c2f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x529c2f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x529c2f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x529c2f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x529c2f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x529c2f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x529c2f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x529c2f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x529c2f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x529c2f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x529c2f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x529c2f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x529c2f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x529c2f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x529c2f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x529c2f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x529c2f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x529c2f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x529c2f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3364 | `0x529c2f` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 3365 | `0x529c2f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3366 | `0x529c34` | **INT_ADD** | `(unique, 0x10001303, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Integer addition |
| 3367 | `0x529c34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3368 | `0x529c34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3369 | `0x529c3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3370 | `0x529c3f` | **CBRANCH** | `` | `(ram, 0x529c48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3371 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3372 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3373 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x8ccf04, 4)` | `(ram, 0x8ccf04, 4), (ram, 0x8ccf04, 4)` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x8ccf08, 4)` | `(ram, 0x8ccf08, 4), (ram, 0x8ccf08, 4)` | SSA phi-node: merge values from multiple contro... |
| 3375 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x8ccf0c, 4)` | `(ram, 0x8ccf0c, 4), (ram, 0x8ccf0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x8ccf10, 4)` | `(ram, 0x8ccf10, 4), (ram, 0x8ccf10, 4)` | SSA phi-node: merge values from multiple contro... |
| 3377 | `0x529c41` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3378 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3379 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3380 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3381 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3382 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3383 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3384 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb7013d, 1)` | `(ram, 0xb7013d, 1), (ram, 0xb7013d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3385 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3386 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3387 | `0x529c41` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3388 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3389 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3390 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3391 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3392 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3393 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 3394 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3395 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 3396 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3397 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 3402 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 3403 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 3404 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3405 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 3406 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 3407 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3409 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 3410 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 3411 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 3412 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3413 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 3414 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3415 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 3416 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3417 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x529c41` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_5.md)