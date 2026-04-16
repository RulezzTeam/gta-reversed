# Function: `FUN_00784a6d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784a6d` |
| **Signature** | `undefined FUN_00784a6d(void)` |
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
    BB0["Block 0\n0x784a6d\n0x784ab0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784a6d | 0x784ab0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781eb6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00784a6d["FUN_00784a6d"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_00784a6d
    FUN_00771a47_caller["FUN_00771a47"]
    FUN_00771a47_caller --> FUN_00784a6d
    FUN_00781eb6_callee["FUN_00781eb6"]
    FUN_00784a6d -->|"call"| FUN_00781eb6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |
| `FUN_00771a47` | `—` | `0x771a47` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781eb6` | `—` | `0x781eb6` | `0x784a75` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771b1c` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771ec0` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772362` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772396` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
