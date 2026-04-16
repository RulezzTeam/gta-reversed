# Function: `FUN_00459b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459b30` |
| **Signature** | `undefined FUN_00459b30(void)` |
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
    BB0["Block 0\n0x459b30\n0x459d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459b30 | 0x459d0c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_6c` | local | 11 |
| `fStack_70` | local | 11 |
| `fStack_74` | local | 11 |
| `fStack_b0` | local | 11 |
| `fStack_b4` | local | 11 |
| `fStack_b8` | local | 11 |
| `iStack_10` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 10 |
| `pvStack_18` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 11 |
| `uStack_a0` | local | 10 |
| `uStack_a4` | local | 10 |
| `uVar1` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x459960, 8) |
| call_arg | callee: (ram, 0x459350, 8) |
| call_arg | callee: (ram, 0x459350, 8) |
| call_arg | callee: (ram, 0x59bfa0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459b30["FUN_00459b30"]
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_00459b30
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_00459b30 -->|"call"| FUN_0059bcf0_callee
    FUN_00459960_callee["FUN_00459960"]
    FUN_00459b30 -->|"call"| FUN_00459960_callee
    FUN_00459350_callee["FUN_00459350"]
    FUN_00459b30 -->|"call"| FUN_00459350_callee
    FUN_00459350_callee["FUN_00459350"]
    FUN_00459b30 -->|"call"| FUN_00459350_callee
    FUN_0059bfa0_callee["FUN_0059bfa0"]
    FUN_00459b30 -->|"call"| FUN_0059bfa0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00459b30 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00459b30 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00459b30 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00459b30 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045a610` | `—` | `0x45a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x459b6e` | No | No |  |
| `FUN_00459960` | `—` | `0x459960` | `0x459b88` | No | No |  |
| `FUN_00459350` | `—` | `0x459350` | `0x459b9c` | No | No |  |
| `FUN_00459350` | `—` | `0x459350` | `0x459be8` | No | No |  |
| `FUN_0059bfa0` | `—` | `0x59bfa0` | `0x459c35` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x459c49` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x459c5d` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x459cdc` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x459cf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a847` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
