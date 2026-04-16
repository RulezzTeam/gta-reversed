# Function: `FUN_00574350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x574350` |
| **Signature** | `undefined FUN_00574350(void)` |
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
    BB0["Block 0\n0x574350\n0x5744ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x574350 | 0x5744ca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000b1, 4) |
| call_arg | callee: (ram, 0x573ae0, 8) |
| call_arg | callee: (ram, 0x573ae0, 8) |
| global_write | addr: (unique, 0x100000b5, 4) |
| global_write | addr: (unique, 0x100000b9, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000bd, 4) |
| global_write | addr: (unique, 0x100000c1, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000cd, 4) |
| global_write | addr: (unique, 0x100000d1, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000d5, 4) |
| global_write | addr: (unique, 0x100000d9, 4) |
| global_write | addr: (unique, 0x100000dd, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000e1, 4) |
| global_write | addr: (unique, 0x100000e5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x573ae0, 8) |
| call_arg | callee: (ram, 0x573ae0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00574350["FUN_00574350"]
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_00574350 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_00573ae0_callee["FUN_00573ae0"]
    FUN_00574350 -->|"call"| FUN_00573ae0_callee
    FUN_00573ae0_callee["FUN_00573ae0"]
    FUN_00574350 -->|"call"| FUN_00573ae0_callee
    FUN_00573ae0_callee["FUN_00573ae0"]
    FUN_00574350 -->|"call"| FUN_00573ae0_callee
    FUN_00573ae0_callee["FUN_00573ae0"]
    FUN_00574350 -->|"call"| FUN_00573ae0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_00574350 -->|"call"| FUN_004d9c10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x574383` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x5743b0` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x5743b9` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x574435` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x57443e` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x574447` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84ee45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
