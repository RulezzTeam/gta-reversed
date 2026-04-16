# Function: `FUN_0050cd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cd30` |
| **Signature** | `undefined FUN_0050cd30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x50cd30\n0x50cd43"]
    BB1["Block 1\n0x50cd45\n0x50cd54"]
    BB2["Block 2\n0x50cd56\n0x50cd5b"]
    BB3["Block 3\n0x50cd5d\n0x50cd6a"]
    BB4["Block 4\n0x50cd70\n0x50cd71"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cd30 | 0x50cd43 | 0 | 2 |
| 1 | 0x50cd45 | 0x50cd54 | 1 | 2 |
| 2 | 0x50cd56 | 0x50cd5b | 1 | 2 |
| 3 | 0x50cd5d | 0x50cd6a | 1 | 1 |
| 4 | 0x50cd70 | 0x50cd71 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cd30["FUN_0050cd30"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0050cd30
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0050cd30
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_0050cd30 -->|"call"| FUN_00600ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x50cd4d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5244a4` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522a57` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
