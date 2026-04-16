# Function: `FUN_006616f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6616f0` |
| **Signature** | `undefined FUN_006616f0(void)` |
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
    BB0["Block 0\n0x6616f0\n0x66170c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6616f0 | 0x66170c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x10000015, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006616f0["FUN_006616f0"]
    FUN_004bc1d0_caller["FUN_004bc1d0"]
    FUN_004bc1d0_caller --> FUN_006616f0
    FUN_005f9840_caller["FUN_005f9840"]
    FUN_005f9840_caller --> FUN_006616f0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006616f0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bc1d0` | `—` | `0x4bc1d0` |
| `FUN_005f9840` | `—` | `0x5f9840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6616f3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bc207` | FUN_004bc1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9901` | FUN_005f9840 | — | UNCONDITIONAL_CALL | Yes | Yes |
