# Function: `FUN_00555cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555cb0` |
| **Signature** | `undefined FUN_00555cb0(void)` |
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
    BB0["Block 0\n0x555cb0\n0x555daf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555cb0 | 0x555daf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 5 |
| `uStack_18` | local | 5 |
| `uStack_1c` | local | 5 |
| `uStack_20` | local | 5 |
| `uStack_28` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_30` | local | 5 |
| `uStack_34` | local | 6 |
| `uStack_38` | local | 5 |
| `uStack_3c` | local | 5 |
| `uStack_40` | local | 5 |
| `uStack_44` | local | 5 |
| `uStack_48` | local | 5 |
| `uStack_4c` | local | 5 |
| `uStack_50` | local | 5 |
| `uStack_54` | local | 5 |
| `uStack_58` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x555960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00555cb0["FUN_00555cb0"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_00555cb0
    FUN_0043e690_caller["FUN_0043e690"]
    FUN_0043e690_caller --> FUN_00555cb0
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_00555cb0 -->|"call"| FUN_007f1fd0_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_00555cb0 -->|"call"| FUN_007f1fd0_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_00555cb0 -->|"call"| FUN_007f2450_callee
    FUN_00555960_callee["FUN_00555960"]
    FUN_00555cb0 -->|"call"| FUN_00555960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_0043e690` | `—` | `0x43e690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x555d62` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x555d8a` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x555d9b` | No | No |  |
| `FUN_00555960` | `—` | `0x555960` | `0x555da7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e6b8` | FUN_0043e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b82e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4414a1` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
