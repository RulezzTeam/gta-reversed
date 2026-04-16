# Function: `FUN_004a1660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1660` |
| **Signature** | `undefined FUN_004a1660(void)` |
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
    BB0["Block 0\n0x4a1660\n0x4a1779"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1660 | 0x4a1779 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 6 |
| `fStack_4` | local | 5 |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed9b0, 8) |
| call_arg | callee: (ram, 0x4a9440, 8) |
| global_write | addr: (register, 0x0, 4) |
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
| call_arg | callee: (ram, 0x7eddf0, 8) |
| call_arg | callee: (ram, 0x4a9460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1660["FUN_004a1660"]
    FUN_004a258e_caller["FUN_004a258e"]
    FUN_004a258e_caller --> FUN_004a1660
    FUN_007ed9b0_callee["FUN_007ed9b0"]
    FUN_004a1660 -->|"call"| FUN_007ed9b0_callee
    FUN_004a9440_callee["FUN_004a9440"]
    FUN_004a1660 -->|"call"| FUN_004a9440_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_004a1660 -->|"call"| FUN_007f18a0_callee
    FUN_007eddf0_callee["FUN_007eddf0"]
    FUN_004a1660 -->|"call"| FUN_007eddf0_callee
    FUN_004a9460_callee["FUN_004a9460"]
    FUN_004a1660 -->|"call"| FUN_004a9460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a258e` | `—` | `0x4a258e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x4a16b9` | No | No |  |
| `FUN_004a9440` | `—` | `0x4a9440` | `0x4a1702` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x4a174f` | No | No |  |
| `FUN_007eddf0` | `—` | `0x7eddf0` | `0x4a1761` | No | No |  |
| `FUN_004a9460` | `—` | `0x4a9460` | `0x4a176f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a2a84` | FUN_004a258e | — | UNCONDITIONAL_CALL | Yes | Yes |
