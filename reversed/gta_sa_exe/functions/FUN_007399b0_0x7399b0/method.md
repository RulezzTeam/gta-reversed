# Function: `FUN_007399b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7399b0` |
| **Signature** | `undefined FUN_007399b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7399b0\n0x7399b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7399b0 | 0x7399b4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40391d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007399b0["FUN_007399b0"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_007399b0
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_007399b0
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_007399b0
    FUN_0040391d_callee["FUN_0040391d"]
    FUN_007399b0 -->|"call"| FUN_0040391d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00564360` | `—` | `0x564360` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040391d` | `—` | `0x40391d` | `0x7399b4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564372` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e975` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a46e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
