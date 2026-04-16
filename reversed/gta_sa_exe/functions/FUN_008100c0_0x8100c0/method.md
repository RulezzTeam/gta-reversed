# Function: `FUN_008100c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8100c0` |
| **Signature** | `undefined FUN_008100c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x8100c0\n0x8100d7"]
    BB1["Block 1\n0x8100d9\n0x8100db"]
    BB2["Block 2\n0x8100dd\n0x8100e5"]
    BB3["Block 3\n0x8100e7\n0x8100ea"]
    BB4["Block 4\n0x8100ec\n0x8100ec"]
    BB5["Block 5\n0x8100ee\n0x8100f3"]
    BB6["Block 6\n0x8100f5\n0x8100f7"]
    BB7["Block 7\n0x8100fe\n0x810106"]
    BB8["Block 8\n0x810108\n0x81010f"]
    BB9["Block 9\n0x810112\n0x810115"]
    BB10["Block 10\n0x810117\n0x810122"]
    BB11["Block 11\n0x810124\n0x810128"]
    BB12["Block 12\n0x81012a\n0x810136"]
    BB13["Block 13\n0x8100f9\n0x8100fd"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8100c0 | 0x8100d7 | 0 | 2 |
| 1 | 0x8100d9 | 0x8100db | 2 | 2 |
| 2 | 0x8100dd | 0x8100e5 | 1 | 2 |
| 3 | 0x8100e7 | 0x8100ea | 1 | 2 |
| 4 | 0x8100ec | 0x8100ec | 1 | 1 |
| 5 | 0x8100ee | 0x8100f3 | 3 | 2 |
| 6 | 0x8100f5 | 0x8100f7 | 1 | 2 |
| 7 | 0x8100fe | 0x810106 | 2 | 2 |
| 8 | 0x810108 | 0x81010f | 1 | 1 |
| 9 | 0x810112 | 0x810115 | 2 | 2 |
| 10 | 0x810117 | 0x810122 | 2 | 2 |
| 11 | 0x810124 | 0x810128 | 1 | 2 |
| 12 | 0x81012a | 0x810136 | 3 | 0 |
| 13 | 0x8100f9 | 0x8100fd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x810140, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008100c0["FUN_008100c0"]
    FUN_008101b0_caller["FUN_008101b0"]
    FUN_008101b0_caller --> FUN_008100c0
    FUN_00810140_callee["FUN_00810140"]
    FUN_008100c0 -->|"call"| FUN_00810140_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008101b0` | `—` | `0x8101b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00810140` | `—` | `0x810140` | `0x81010a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8102eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8101c0` | FUN_008101b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
