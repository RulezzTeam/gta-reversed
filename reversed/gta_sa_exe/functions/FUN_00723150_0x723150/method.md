# Function: `FUN_00723150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723150` |
| **Signature** | `undefined FUN_00723150(void)` |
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
    BB0["Block 0\n0x723150\n0x723232"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723150 | 0x723232 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `param_4` | param | 7 |
| `param_5` | param | 6 |
| `param_6` | param | 6 |
| `param_7` | param | 6 |
| `pfVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | float |
| parameter | param_6 | float |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59af80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00723150["FUN_00723150"]
    FUN_007266b0_caller["FUN_007266b0"]
    FUN_007266b0_caller --> FUN_00723150
    FUN_0059af80_callee["FUN_0059af80"]
    FUN_00723150 -->|"call"| FUN_0059af80_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00723150 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00723150 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00723150 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00723150 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007266b0` | `—` | `0x7266b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059af80` | `—` | `0x59af80` | `0x72316b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7231af` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7231ec` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x723208` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x723214` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726764` | FUN_007266b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7267d8` | FUN_007266b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726869` | FUN_007266b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
