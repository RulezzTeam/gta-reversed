# Function: `FUN_005c6b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6b50` |
| **Signature** | `undefined FUN_005c6b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6b50\n0x5c6b5a"]
    BB1["Block 1\n0x5c6b5c\n0x5c6b6a"]
    BB2["Block 2\n0x5c6b7f\n0x5c6b7f"]
    BB3["Block 3\n0x5c6b86\n0x5c6b87"]
    BB4["Block 4\n0x5c6b6c\n0x5c6b7e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6b50 | 0x5c6b5a | 0 | 2 |
| 1 | 0x5c6b5c | 0x5c6b6a | 1 | 2 |
| 2 | 0x5c6b7f | 0x5c6b7f | 1 | 1 |
| 3 | 0x5c6b86 | 0x5c6b87 | 2 | 0 |
| 4 | 0x5c6b6c | 0x5c6b7e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6b50["FUN_005c6b50"]
    FUN_005d0110_caller["FUN_005d0110"]
    FUN_005d0110_caller --> FUN_005c6b50
    FUN_005cfac0_caller["FUN_005cfac0"]
    FUN_005cfac0_caller --> FUN_005c6b50
    FUN_005d01d0_caller["FUN_005d01d0"]
    FUN_005d01d0_caller --> FUN_005c6b50
    None_callee[""]
    FUN_005c6b50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0110` | `—` | `0x5d0110` |
| `FUN_005cfac0` | `—` | `0x5cfac0` |
| `FUN_005d01d0` | `—` | `0x5d01d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6b5f` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d01bb` | FUN_005d0110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d022a` | FUN_005d01d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cfbba` | FUN_005cfac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
