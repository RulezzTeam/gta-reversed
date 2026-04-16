# Function: `FUN_00507750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507750` |
| **Signature** | `undefined FUN_00507750(void)` |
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
    BB0["Block 0\n0x507750\n0x507754"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507750 | 0x507754 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40139b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507750["FUN_00507750"]
    FUN_005078f0_caller["FUN_005078f0"]
    FUN_005078f0_caller --> FUN_00507750
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00507750
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00507750
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00507750
    FUN_0040139b_callee["FUN_0040139b"]
    FUN_00507750 -->|"call"| FUN_0040139b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005078f0` | `—` | `0x5078f0` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00576b70` | `—` | `0x576b70` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040139b` | `—` | `0x40139b` | `0x507754` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507922` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576c22` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f3d` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e98b` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e7bc` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
