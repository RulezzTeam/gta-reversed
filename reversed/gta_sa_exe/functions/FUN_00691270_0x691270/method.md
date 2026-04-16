# Function: `FUN_00691270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691270` |
| **Signature** | `undefined FUN_00691270(void)` |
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
    BB0["Block 0\n0x691270\n0x691296"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691270 | 0x691296 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined1 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x1000001d, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691270["FUN_00691270"]
    FUN_01569460_caller["FUN_01569460"]
    FUN_01569460_caller --> FUN_00691270
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00691270
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00691270 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01569460` | `—` | `0x1569460` |
| `FUN_0156b440` | `—` | `0x156b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x691273` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156b68f` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15696de` | FUN_01569460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4900a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490124` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
