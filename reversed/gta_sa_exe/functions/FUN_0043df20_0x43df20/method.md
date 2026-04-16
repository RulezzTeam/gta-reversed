# Function: `FUN_0043df20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43df20` |
| **Signature** | `undefined FUN_0043df20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x43df20\n0x43df30"]
    BB1["Block 1\n0x43df32\n0x43df4b"]
    BB2["Block 2\n0x43df50\n0x43df70"]
    BB3["Block 3\n0x43df77\n0x43df7e"]
    BB4["Block 4\n0x43df89\n0x43df8e"]
    BB5["Block 5\n0x43df80\n0x43df87"]
    BB6["Block 6\n0x43df90\n0x43df95"]
    BB7["Block 7\n0x43df98\n0x43dfa2"]
    BB8["Block 8\n0x43dfa4\n0x43dfa8"]
    BB9["Block 9\n0x43dffe\n0x43dfff"]
    BB10["Block 10\n0x43dfaa\n0x43dfb0"]
    BB11["Block 11\n0x43dfb2\n0x43dfc3"]
    BB12["Block 12\n0x43dfc8\n0x43dfd2"]
    BB13["Block 13\n0x43dfd4\n0x43dfe4"]
    BB14["Block 14\n0x43dfe9\n0x43dff9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB7
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43df20 | 0x43df30 | 0 | 2 |
| 1 | 0x43df32 | 0x43df4b | 1 | 1 |
| 2 | 0x43df50 | 0x43df70 | 2 | 4 |
| 3 | 0x43df77 | 0x43df7e | 1 | 1 |
| 4 | 0x43df89 | 0x43df8e | 1 | 1 |
| 5 | 0x43df80 | 0x43df87 | 1 | 1 |
| 6 | 0x43df90 | 0x43df95 | 3 | 1 |
| 7 | 0x43df98 | 0x43dfa2 | 2 | 2 |
| 8 | 0x43dfa4 | 0x43dfa8 | 1 | 2 |
| 9 | 0x43dffe | 0x43dfff | 1 | 0 |
| 10 | 0x43dfaa | 0x43dfb0 | 2 | 2 |
| 11 | 0x43dfb2 | 0x43dfc3 | 1 | 0 |
| 12 | 0x43dfc8 | 0x43dfd2 | 1 | 2 |
| 13 | 0x43dfd4 | 0x43dfe4 | 1 | 0 |
| 14 | 0x43dfe9 | 0x43dff9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d350, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| global_write | addr: (unique, 0x1000008c, 4) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043df20["FUN_0043df20"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_0043df20
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_0043df20
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_0043df20
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_0043df20
    FUN_006bea10_caller["FUN_006bea10"]
    FUN_006bea10_caller --> FUN_0043df20
    thunk_FUN_0156ced0_callee["thunk_FUN_0156ced0"]
    FUN_0043df20 -->|"call"| thunk_FUN_0156ced0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0043df20 -->|"call"| FUN_00506ea0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0043df20 -->|"call"| FUN_006d1080_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043df20 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043df20 -->|"call"| FUN_0055c180_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_0043df20 -->|"call"| FUN_006d2370_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043df20 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0043df20 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_006bea10` | `—` | `0x6bea10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156ced0` | `—` | `0x43d350` | `0x43df26` | No | Yes | FUN_0156ced0 |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x43df4b` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x43df65` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43df90` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dfc3` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x43dfca` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dfe4` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x43dff9` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2d14` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3dea` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beb10` | FUN_006bea10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6fd3` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd018` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b39e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
