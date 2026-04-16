# Function: `FUN_006ccc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ccc50` |
| **Signature** | `undefined FUN_006ccc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6ccc50\n0x6ccc59"]
    BB1["Block 1\n0x6ccc5b\n0x6ccc61"]
    BB2["Block 2\n0x6ccc63\n0x6ccc6e"]
    BB3["Block 3\n0x6ccc70\n0x6ccc7a"]
    BB4["Block 4\n0x6ccc80\n0x6ccc90"]
    BB5["Block 5\n0x6ccc92\n0x6ccc96"]
    BB6["Block 6\n0x6ccc98\n0x6ccca1"]
    BB7["Block 7\n0x6ccca3\n0x6ccca6"]
    BB8["Block 8\n0x6ccca8\n0x6cccaf"]
    BB9["Block 9\n0x6cccb1\n0x6cccc2"]
    BB10["Block 10\n0x6cccc6\n0x6cccc8"]
    BB11["Block 11\n0x6ccccc\n0x6cccd4"]
    BB12["Block 12\n0x6cccd5\n0x6ccce0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ccc50 | 0x6ccc59 | 0 | 2 |
| 1 | 0x6ccc5b | 0x6ccc61 | 1 | 2 |
| 2 | 0x6ccc63 | 0x6ccc6e | 1 | 2 |
| 3 | 0x6ccc70 | 0x6ccc7a | 1 | 1 |
| 4 | 0x6ccc80 | 0x6ccc90 | 2 | 2 |
| 5 | 0x6ccc92 | 0x6ccc96 | 1 | 2 |
| 6 | 0x6ccc98 | 0x6ccca1 | 1 | 2 |
| 7 | 0x6ccca3 | 0x6ccca6 | 1 | 2 |
| 8 | 0x6ccca8 | 0x6cccaf | 2 | 2 |
| 9 | 0x6cccb1 | 0x6cccc2 | 1 | 1 |
| 10 | 0x6cccc6 | 0x6cccc8 | 5 | 2 |
| 11 | 0x6ccccc | 0x6cccd4 | 3 | 0 |
| 12 | 0x6cccd5 | 0x6ccce0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ccc50["FUN_006ccc50"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_006ccc50
    FUN_00563280_callee["FUN_00563280"]
    FUN_006ccc50 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006ccc50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x6cccb2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6cccc0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476cb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685b4` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d33bc` | — | FUN_006ccc50 | — | READ | Yes | Yes |
