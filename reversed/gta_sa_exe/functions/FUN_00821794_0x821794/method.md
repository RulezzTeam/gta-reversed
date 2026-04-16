# Function: `FUN_00821794`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821794` |
| **Signature** | `undefined FUN_00821794(void)` |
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
    BB0["Block 0\n0x821794\n0x8217e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821794 | 0x8217e4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_14` | local | 2 |
| `pvStack_18` | local | 2 |
| `uStack_10` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00821794["FUN_00821794"]
    FUN_008272b8_caller["FUN_008272b8"]
    FUN_008272b8_caller --> FUN_00821794
    __CallSettingFrame_12_callee["__CallSettingFrame@12"]
    FUN_00821794 -->|"call"| __CallSettingFrame_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008272b8` | `—` | `0x8272b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__CallSettingFrame@12` | `—` | `0x827da0` | `0x8217d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827329` | FUN_008272b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
