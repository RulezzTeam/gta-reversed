# Function: `FUN_007f0f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0f70` |
| **Signature** | `undefined FUN_007f0f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0f70\n0x7f0f98"]
    BB1["Block 1\n0x7f0f9a\n0x7f0fe5"]
    BB2["Block 2\n0x7f0feb\n0x7f1001"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0f70 | 0x7f0f98 | 0 | 2 |
| 1 | 0x7f0f9a | 0x7f0fe5 | 1 | 1 |
| 2 | 0x7f0feb | 0x7f1001 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0f70["FUN_007f0f70"]
    FUN_007354e0_caller["FUN_007354e0"]
    FUN_007354e0_caller --> FUN_007f0f70
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_007f0f70 -->|"call"| FUN_007f25a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007354e0` | `—` | `0x7354e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x7f0f83` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9710` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c977e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735714` | FUN_007354e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
