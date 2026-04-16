# Function: `FUN_005f7730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7730` |
| **Signature** | `undefined FUN_005f7730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7730\n0x5f773e"]
    BB1["Block 1\n0x5f7740\n0x5f7744"]
    BB2["Block 2\n0x5f7746\n0x5f774c"]
    BB3["Block 3\n0x5f7752\n0x5f7756"]
    BB4["Block 4\n0x5f7758\n0x5f775a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7730 | 0x5f773e | 0 | 1 |
| 1 | 0x5f7740 | 0x5f7744 | 2 | 2 |
| 2 | 0x5f7746 | 0x5f774c | 1 | 1 |
| 3 | 0x5f7752 | 0x5f7756 | 2 | 2 |
| 4 | 0x5f7758 | 0x5f775a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7730["FUN_005f7730"]
    FUN_005f8780_caller["FUN_005f8780"]
    FUN_005f8780_caller --> FUN_005f7730
    FUN_005f8750_caller["FUN_005f8750"]
    FUN_005f8750_caller --> FUN_005f7730
    None_callee[""]
    FUN_005f7730 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f8780` | `—` | `0x5f8780` |
| `FUN_005f8750` | `—` | `0x5f8750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f774a` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f8757` | FUN_005f8750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8765` | FUN_005f8750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8773` | FUN_005f8750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8787` | FUN_005f8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8795` | FUN_005f8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
