# Function: `FUN_00832e1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832e1c` |
| **Signature** | `undefined FUN_00832e1c(void)` |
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
    BB0["Block 0\n0x832e1c\n0x832e8d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832e1c | 0x832e8d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_2e` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `piVar1` | local | 1 |
| `sStack_30` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x832d62, 8) |
| call_arg | callee: (ram, 0x835f6d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00832e1c["FUN_00832e1c"]
    FUN_00826d59_caller["FUN_00826d59"]
    FUN_00826d59_caller --> FUN_00832e1c
    FUN_00826c49_caller["FUN_00826c49"]
    FUN_00826c49_caller --> FUN_00832e1c
    FUN_00826dc1_caller["FUN_00826dc1"]
    FUN_00826dc1_caller --> FUN_00832e1c
    ___dtold_callee["___dtold"]
    FUN_00832e1c -->|"call"| ___dtold_callee
    FUN_00835f6d_callee["FUN_00835f6d"]
    FUN_00832e1c -->|"call"| FUN_00835f6d_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00832e1c -->|"call"| FUN_00826590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00826d59` | `—` | `0x826d59` |
| `FUN_00826c49` | `—` | `0x826c49` |
| `FUN_00826dc1` | `—` | `0x826dc1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___dtold` | `—` | `0x832d62` | `0x832e37` | No | No |  |
| `FUN_00835f6d` | `—` | `0x835f6d` | `0x832e52` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x832e72` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826c6c` | FUN_00826c49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826d7b` | FUN_00826d59 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826de5` | FUN_00826dc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
