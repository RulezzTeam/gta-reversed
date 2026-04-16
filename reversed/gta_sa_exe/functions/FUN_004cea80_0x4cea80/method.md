# Function: `FUN_004cea80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cea80` |
| **Signature** | `undefined FUN_004cea80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4cea80\n0x4cea9b"]
    BB1["Block 1\n0x4cea9d\n0x4ceaa1"]
    BB2["Block 2\n0x4ceaa4\n0x4ceaa7"]
    BB3["Block 3\n0x4ceac4\n0x4ceac7"]
    BB4["Block 4\n0x4ceaa9\n0x4ceac0"]
    BB5["Block 5\n0x4ceaca\n0x4ceadd"]
    BB6["Block 6\n0x4ceb0b\n0x4ceb10"]
    BB7["Block 7\n0x4ceb12\n0x4ceb12"]
    BB8["Block 8\n0x4ceb14\n0x4ceb1f"]
    BB9["Block 9\n0x4ceb21\n0x4ceb25"]
    BB10["Block 10\n0x4ceb2a\n0x4ceb34"]
    BB11["Block 11\n0x4ceadf\n0x4ceae3"]
    BB12["Block 12\n0x4ceae5\n0x4ceae5"]
    BB13["Block 13\n0x4ceae7\n0x4ceaf2"]
    BB14["Block 14\n0x4ceaf4\n0x4ceaf4"]
    BB15["Block 15\n0x4ceaf9\n0x4ceb03"]
    BB16["Block 16\n0x4ceb05\n0x4ceb08"]
    BB17["Block 17\n0x4ceb36\n0x4ceb39"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cea80 | 0x4cea9b | 0 | 2 |
| 1 | 0x4cea9d | 0x4ceaa1 | 1 | 1 |
| 2 | 0x4ceaa4 | 0x4ceaa7 | 2 | 2 |
| 3 | 0x4ceac4 | 0x4ceac7 | 1 | 1 |
| 4 | 0x4ceaa9 | 0x4ceac0 | 1 | 2 |
| 5 | 0x4ceaca | 0x4ceadd | 3 | 2 |
| 6 | 0x4ceb0b | 0x4ceb10 | 1 | 2 |
| 7 | 0x4ceb12 | 0x4ceb12 | 1 | 1 |
| 8 | 0x4ceb14 | 0x4ceb1f | 2 | 2 |
| 9 | 0x4ceb21 | 0x4ceb25 | 1 | 1 |
| 10 | 0x4ceb2a | 0x4ceb34 | 2 | 2 |
| 11 | 0x4ceadf | 0x4ceae3 | 1 | 2 |
| 12 | 0x4ceae5 | 0x4ceae5 | 1 | 1 |
| 13 | 0x4ceae7 | 0x4ceaf2 | 2 | 2 |
| 14 | 0x4ceaf4 | 0x4ceaf4 | 1 | 1 |
| 15 | 0x4ceaf9 | 0x4ceb03 | 2 | 2 |
| 16 | 0x4ceb05 | 0x4ceb08 | 1 | 0 |
| 17 | 0x4ceb36 | 0x4ceb39 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 6 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x4d0650, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d0240, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cea80["FUN_004cea80"]
    FUN_0061bcb0_caller["FUN_0061bcb0"]
    FUN_0061bcb0_caller --> FUN_004cea80
    FUN_0061fd20_caller["FUN_0061fd20"]
    FUN_0061fd20_caller --> FUN_004cea80
    FUN_00627b20_caller["FUN_00627b20"]
    FUN_00627b20_caller --> FUN_004cea80
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_004cea80
    FUN_0061ff40_caller["FUN_0061ff40"]
    FUN_0061ff40_caller --> FUN_004cea80
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004cea80
    FUN_0045b4d0_caller["FUN_0045b4d0"]
    FUN_0045b4d0_caller --> FUN_004cea80
    FUN_00624f30_caller["FUN_00624f30"]
    FUN_00624f30_caller --> FUN_004cea80
    FUN_0061e8e0_caller["FUN_0061e8e0"]
    FUN_0061e8e0_caller --> FUN_004cea80
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004cea80
    FUN_0067ca40_caller["FUN_0067ca40"]
    FUN_0067ca40_caller --> FUN_004cea80
    FUN_004ceb40_caller["FUN_004ceb40"]
    FUN_004ceb40_caller --> FUN_004cea80
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_004cea80
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_004cea80
    FUN_0061e3f0_caller["FUN_0061e3f0"]
    FUN_0061e3f0_caller --> FUN_004cea80
    FUN_00620910_caller["FUN_00620910"]
    FUN_00620910_caller --> FUN_004cea80
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_004cea80
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004cea80 -->|"call"| FUN_004d41c0_callee
    FUN_004d0650_callee["FUN_004d0650"]
    FUN_004cea80 -->|"call"| FUN_004d0650_callee
    FUN_004d0240_callee["FUN_004d0240"]
    FUN_004cea80 -->|"call"| FUN_004d0240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061bcb0` | `—` | `0x61bcb0` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0045b4d0` | `—` | `0x45b4d0` |
| `FUN_00624f30` | `—` | `0x624f30` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_0067ca40` | `—` | `0x67ca40` |
| `FUN_004ceb40` | `—` | `0x4ceb40` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |
| `FUN_00620910` | `—` | `0x620910` |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_004ceb70` | `—` | `0x4ceb70` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_006784c0` | `—` | `0x6784c0` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_006c0590` | `—` | `0x6c0590` |
| `FUN_005b0390` | `—` | `0x5b0390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4ceacb` | No | No |  |
| `FUN_004d0650` | `—` | `0x4d0650` | `0x4ceaf4` | No | No |  |
| `FUN_004d0240` | `—` | `0x4d0240` | `0x4ceb25` | No | No |  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ceb57` | FUN_004ceb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa7b` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa88` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa99` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aef4` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60af01` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0517` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c054c` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a657` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a7a4` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ceb74` | FUN_004ceb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b55c` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b636` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b703` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e86` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bd21` | FUN_0061bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6209e4` | FUN_00620910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678609` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7dd0` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7dfa` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7e6c` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7e96` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c064b` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0787` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c07d2` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6250b8` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e920` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fd72` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62005a` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62025c` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629d68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629f8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a8cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abcf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abe6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5b5` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5c1` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5cd` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e5d9` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627c52` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d6fe` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d789` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d7be` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f05e` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f06b` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f078` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f107` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f114` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d3dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cabe` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cb3d` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bffec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623bd4` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470ce8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491863` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b03d5` | FUN_005b0390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7363bd` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
