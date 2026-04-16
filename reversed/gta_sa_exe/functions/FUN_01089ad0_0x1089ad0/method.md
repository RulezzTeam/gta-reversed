# Function: `FUN_01089ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089ad0` |
| **Signature** | `undefined FUN_01089ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1089ad0\n0x1089af1"]
    BB1["Block 1\n0x1089af3\n0x1089b0b"]
    BB2["Block 2\n0x1089b1a\n0x1089b1a"]
    BB3["Block 3\n0x1089b0d\n0x1089b18"]
    BB4["Block 4\n0x1089b21\n0x1089b34"]
    BB5["Block 5\n0x1089b36\n0x1089b43"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089ad0 | 0x1089af1 | 0 | 2 |
| 1 | 0x1089af3 | 0x1089b0b | 1 | 2 |
| 2 | 0x1089b1a | 0x1089b1a | 1 | 1 |
| 3 | 0x1089b0d | 0x1089b18 | 1 | 1 |
| 4 | 0x1089b21 | 0x1089b34 | 2 | 1 |
| 5 | 0x1089b36 | 0x1089b43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 3 |
| `param_1` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 5 |
| `pvVar1` | local | 1 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1089b50, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01089ad0["FUN_01089ad0"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_01089ad0
    FUN_01089b70_caller["FUN_01089b70"]
    FUN_01089b70_caller --> FUN_01089ad0
    operator_new_callee["operator_new"]
    FUN_01089ad0 -->|"call"| operator_new_callee
    FUN_01089b50_callee["FUN_01089b50"]
    FUN_01089ad0 -->|"call"| FUN_01089b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |
| `FUN_01089b70` | `—` | `0x1089b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x1089af5` | No | No |  |
| `FUN_01089b50` | `—` | `0x1089b50` | `0x1089b10` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089b8b` | FUN_01089b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089c1a` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
