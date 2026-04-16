# Function: `FUN_00822130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822130` |
| **Signature** | `undefined FUN_00822130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x822130\n0x822137"]
    BB1["Block 1\n0x822139\n0x822164"]
    BB2["Block 2\n0x822166\n0x822166"]
    BB3["Block 3\n0x82216b\n0x822183"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822130 | 0x822137 | 0 | 2 |
| 1 | 0x822139 | 0x822164 | 1 | 2 |
| 2 | 0x822166 | 0x822166 | 1 | 0 |
| 3 | 0x82216b | 0x822183 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_FPUControlWord` | local | 1 |
| `in_ST0` | local | 1 |
| `in_ST1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x829b80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x82218d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822130["FUN_00822130"]
    FUN_0078cd38_caller["FUN_0078cd38"]
    FUN_0078cd38_caller --> FUN_00822130
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_00822130
    FUN_006f4047_caller["FUN_006f4047"]
    FUN_006f4047_caller --> FUN_00822130
    FUN_00544c40_caller["FUN_00544c40"]
    FUN_00544c40_caller --> FUN_00822130
    FUN_006e3b00_caller["FUN_006e3b00"]
    FUN_006e3b00_caller --> FUN_00822130
    FUN_006f49a0_caller["FUN_006f49a0"]
    FUN_006f49a0_caller --> FUN_00822130
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00822130
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_00822130
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_00822130
    FUN_00514030_caller["FUN_00514030"]
    FUN_00514030_caller --> FUN_00822130
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_00822130
    FUN_004eed10_caller["FUN_004eed10"]
    FUN_004eed10_caller --> FUN_00822130
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00822130
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00822130
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_00822130
    FUN_00470000_caller["FUN_00470000"]
    FUN_00470000_caller --> FUN_00822130
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_00822130
    FUN_00829b80_callee["FUN_00829b80"]
    FUN_00822130 -->|"call"| FUN_00829b80_callee
    FUN_0082218d_callee["FUN_0082218d"]
    FUN_00822130 -->|"call"| FUN_0082218d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_006f4047` | `—` | `0x6f4047` |
| `FUN_00544c40` | `—` | `0x544c40` |
| `FUN_006e3b00` | `—` | `0x6e3b00` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_00514030` | `—` | `0x514030` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_004eed10` | `—` | `0x4eed10` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00525e50` | `—` | `0x525e50` |
| `FUN_00470000` | `—` | `0x470000` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_006d2740` | `—` | `0x6d2740` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_0067ef20` | `—` | `0x67ef20` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_0050a0a0` | `—` | `0x50a0a0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_004ac050` | `—` | `0x4ac050` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_005483d0` | `—` | `0x5483d0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_004d8990` | `—` | `0x4d8990` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_005b97f0` | `—` | `0x5b97f0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_006ad690` | `—` | `0x6ad690` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_005e4c50` | `—` | `0x5e4c50` |
| `FUN_0068a1d0` | `—` | `0x68a1d0` |
| `FUN_007732ad` | `—` | `0x7732ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00829b80` | `—` | `0x829b80` | `0x822166` | No | No |  |
| `FUN_0082218d` | `—` | `0x82218d` | `0x82217b` | No | No |  |

## Reference Graph

**Incoming:** 119 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8b66` | FUN_004d8990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527457` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5274bf` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5274da` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b983a` | FUN_005b97f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5103d0` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52395e` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523b96` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523eb0` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a0b6` | FUN_0050a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a108` | FUN_0050a0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510d13` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510df6` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510e13` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521921` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521f46` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5223b0` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5147c5` | FUN_00514030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5262fe` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51994e` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519b13` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519b80` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519fd7` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3bee` | FUN_006e3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470008` | FUN_00470000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544c6c` | FUN_00544c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544d0e` | FUN_00544c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5484a3` | FUN_005483d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5485bc` | FUN_005483d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54db9e` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbbb` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557561` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e91e6` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2431` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e501c` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e518e` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b793e` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7c93` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b95ed` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9600` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9b9c` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6baa78` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb97a` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb9d9` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbb73` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b610e` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca4ce` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4dd9` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac9fd` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4328` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2dd3` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b30ec` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3111` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8d49` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcd9a` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcdac` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcdbe` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d27e2` | FUN_006d2740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d27f6` | FUN_006d2740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d280a` | FUN_006d2740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739ef8` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773784` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf68` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79594f` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795b8e` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795c5e` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795faa` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eedff` | FUN_004eed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b8d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5253c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52585c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a25a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2719` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a4d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dde6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e944` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eaff` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f49a` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f624` | FUN_0067ef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6894f7` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68953f` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6895bd` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a4e4` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da927` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da939` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da94b` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa26` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa41` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa79` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daa94` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daacc` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6daae7` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad8dd` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be56e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be5b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0022` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c021a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4a09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4a3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cafe5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cb01b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cde6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cde7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce197` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cea48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0c14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8bfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8e55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8b0d` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d987d` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9aac` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac08e` | FUN_004ac050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac0a7` | FUN_004ac050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4731a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505b4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56895e` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7395df` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fff8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9c400` | — | FUN_00822130 | — | READ | Yes | Yes |
