# Function: `FUN_004d1570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1570` |
| **Signature** | `undefined FUN_004d1570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1570\n0x4d157b"]
    BB1["Block 1\n0x4d157b\n0x4d157b"]
    BB2["Block 2\n0x4d1580\n0x4d1589"]
    BB3["Block 3\n0x4d158b\n0x4d158d"]
    BB4["Block 4\n0x4d1590\n0x4d1598"]
    BB5["Block 5\n0x4d159a\n0x4d15a5"]
    BB6["Block 6\n0x4d15a7\n0x4d15b1"]
    BB7["Block 7\n0x4d15b3\n0x4d15ba"]
    BB8["Block 8\n0x4d15bf\n0x4d15c3"]
    BB9["Block 9\n0x4d15c5\n0x4d15cd"]
    BB10["Block 10\n0x4d15d2\n0x4d15d3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1570 | 0x4d157b | 0 | 1 |
| 1 | 0x4d157b | 0x4d157b | 2 | 2 |
| 2 | 0x4d1580 | 0x4d1589 | 1 | 2 |
| 3 | 0x4d158b | 0x4d158d | 1 | 1 |
| 4 | 0x4d1590 | 0x4d1598 | 2 | 2 |
| 5 | 0x4d159a | 0x4d15a5 | 1 | 2 |
| 6 | 0x4d15a7 | 0x4d15b1 | 2 | 2 |
| 7 | 0x4d15b3 | 0x4d15ba | 1 | 1 |
| 8 | 0x4d15bf | 0x4d15c3 | 3 | 2 |
| 9 | 0x4d15c5 | 0x4d15cd | 2 | 1 |
| 10 | 0x4d15d2 | 0x4d15d3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d0240, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1570["FUN_004d1570"]
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_004d1570
    FUN_004d0240_callee["FUN_004d0240"]
    FUN_004d1570 -->|"call"| FUN_004d0240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d34f0` | `—` | `0x4d34f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0240` | `—` | `0x4d0240` | `0x4d15ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3696` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
