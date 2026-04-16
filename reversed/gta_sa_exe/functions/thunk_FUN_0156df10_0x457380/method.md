# Function: `thunk_FUN_0156df10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457380` |
| **Signature** | `undefined thunk_FUN_0156df10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156df10` @ `0x156df10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x457380\n0x156df5a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457380 | 0x156df5a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x456f20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156df10["thunk_FUN_0156df10"]
    FUN_004591d0_caller["FUN_004591d0"]
    FUN_004591d0_caller --> thunk_FUN_0156df10
    FUN_00591f90_caller["FUN_00591f90"]
    FUN_00591f90_caller --> thunk_FUN_0156df10
    FUN_00743c60_callee["FUN_00743c60"]
    thunk_FUN_0156df10 -->|"call"| FUN_00743c60_callee
    FUN_00456f20_callee["FUN_00456f20"]
    thunk_FUN_0156df10 -->|"call"| FUN_00456f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004591d0` | `—` | `0x4591d0` |
| `FUN_00591f90` | `—` | `0x591f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x156df17` | No | No |  |
| `FUN_00456f20` | `—` | `0x456f20` | `0x156df52` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5921b5` | FUN_00591f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4592f7` | FUN_004591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156df10` | FUN_0156df10 | thunk_FUN_0156df10 | — | UNCONDITIONAL_JUMP | No | Yes |
