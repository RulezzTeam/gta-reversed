# Function: `FUN_007f2be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2be0` |
| **Signature** | `undefined FUN_007f2be0(void)` |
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
    BB0["Block 0\n0x7f2be0\n0x7f2bf2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2be0 | 0x7f2bf2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2be0["FUN_007f2be0"]
    FUN_007c6b70_caller["FUN_007c6b70"]
    FUN_007c6b70_caller --> FUN_007f2be0
    FUN_00808470_callee["FUN_00808470"]
    FUN_007f2be0 -->|"call"| FUN_00808470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c6b70` | `—` | `0x7c6b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808470` | `—` | `0x808470` | `0x7f2bea` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c68f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6910` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6aec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6b2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6b45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6b92` | FUN_007c6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6ba9` | FUN_007c6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
