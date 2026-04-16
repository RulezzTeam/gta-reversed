# Function: `FUN_0055c470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c470` |
| **Signature** | `undefined FUN_0055c470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x55c470\n0x55c47e"]
    BB1["Block 1\n0x55c480\n0x55c480"]
    BB2["Block 2\n0x55c486\n0x55c499"]
    BB3["Block 3\n0x55c5b1\n0x55c5e0"]
    BB4["Block 4\n0x55c49f\n0x55c4ba"]
    BB5["Block 5\n0x55c556\n0x55c567"]
    BB6["Block 6\n0x55c569\n0x55c580"]
    BB7["Block 7\n0x55c582\n0x55c584"]
    BB8["Block 8\n0x55c58a\n0x55c590"]
    BB9["Block 9\n0x55c595\n0x55c5af"]
    BB10["Block 10\n0x55c4c0\n0x55c4d1"]
    BB11["Block 11\n0x55c4d3\n0x55c4ea"]
    BB12["Block 12\n0x55c4ec\n0x55c4ee"]
    BB13["Block 13\n0x55c4f4\n0x55c4fa"]
    BB14["Block 14\n0x55c4ff\n0x55c517"]
    BB15["Block 15\n0x55c537\n0x55c551"]
    BB16["Block 16\n0x55c519\n0x55c532"]
    BB17["Block 17\n0x55c5e5\n0x55c5f2"]
    BB18["Block 18\n0x55c5f4\n0x55c5f4"]
    BB19["Block 19\n0x55c5fa\n0x55c60d"]
    BB20["Block 20\n0x55c63c\n0x55c65a"]
    BB21["Block 21\n0x55c60f\n0x55c63b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c470 | 0x55c47e | 0 | 2 |
| 1 | 0x55c480 | 0x55c480 | 1 | 1 |
| 2 | 0x55c486 | 0x55c499 | 2 | 2 |
| 3 | 0x55c5b1 | 0x55c5e0 | 1 | 1 |
| 4 | 0x55c49f | 0x55c4ba | 1 | 2 |
| 5 | 0x55c556 | 0x55c567 | 1 | 2 |
| 6 | 0x55c569 | 0x55c580 | 1 | 2 |
| 7 | 0x55c582 | 0x55c584 | 1 | 1 |
| 8 | 0x55c58a | 0x55c590 | 2 | 1 |
| 9 | 0x55c595 | 0x55c5af | 2 | 1 |
| 10 | 0x55c4c0 | 0x55c4d1 | 1 | 2 |
| 11 | 0x55c4d3 | 0x55c4ea | 1 | 2 |
| 12 | 0x55c4ec | 0x55c4ee | 1 | 1 |
| 13 | 0x55c4f4 | 0x55c4fa | 2 | 1 |
| 14 | 0x55c4ff | 0x55c517 | 2 | 2 |
| 15 | 0x55c537 | 0x55c551 | 1 | 1 |
| 16 | 0x55c519 | 0x55c532 | 1 | 1 |
| 17 | 0x55c5e5 | 0x55c5f2 | 4 | 2 |
| 18 | 0x55c5f4 | 0x55c5f4 | 1 | 1 |
| 19 | 0x55c5fa | 0x55c60d | 2 | 2 |
| 20 | 0x55c63c | 0x55c65a | 1 | 0 |
| 21 | 0x55c60f | 0x55c63b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x559760, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055c470["FUN_0055c470"]
    FUN_0055c6f0_caller["FUN_0055c6f0"]
    FUN_0055c6f0_caller --> FUN_0055c470
    FUN_0055c990_caller["FUN_0055c990"]
    FUN_0055c990_caller --> FUN_0055c470
    FUN_0055c660_caller["FUN_0055c660"]
    FUN_0055c660_caller --> FUN_0055c470
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c470 -->|"call"| FUN_00559760_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c470 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c470 -->|"call"| FUN_0055b980_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c470 -->|"call"| FUN_0055b980_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055c470 -->|"call"| FUN_00559760_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c470 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c470 -->|"call"| FUN_00821b40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055c470 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055c470 -->|"call"| FUN_0055b980_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0055c470 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c6f0` | `—` | `0x55c6f0` |
| `FUN_0055c990` | `—` | `0x55c990` |
| `FUN_0055c660` | `—` | `0x55c660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559760` | `—` | `0x559760` | `0x55c4fa` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55c508` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55c52a` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55c549` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c590` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55c5a7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c5c3` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55c618` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55c628` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x55c64e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c66d` | FUN_0055c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c6fd` | FUN_0055c6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c9b5` | FUN_0055c990 | — | UNCONDITIONAL_CALL | Yes | Yes |
