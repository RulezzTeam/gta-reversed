# Function: `FUN_0059b8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b8b0` |
| **Signature** | `undefined FUN_0059b8b0(void)` |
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
    BB0["Block 0\n0x59b8b0\n0x59b919"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b8b0 | 0x59b919 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b8b0["FUN_0059b8b0"]
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> FUN_0059b8b0
    FUN_0054eea5_caller["FUN_0054eea5"]
    FUN_0054eea5_caller --> FUN_0059b8b0
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_0059b8b0
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_0059b8b0
    FUN_0054eef0_caller["FUN_0054eef0"]
    FUN_0054eef0_caller --> FUN_0059b8b0
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0059b8b0 -->|"call"| FUN_007f18a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_0054eea5` | `—` | `0x54eea5` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_0054eef0` | `—` | `0x54eef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x59b90d` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54eeab` | FUN_0054eea5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651dc2` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e03` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65221d` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65227e` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a122` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a1ee` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54eefb` | FUN_0054eef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d83c` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
