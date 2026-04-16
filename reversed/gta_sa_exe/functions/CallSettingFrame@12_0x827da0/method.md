# Function: `__CallSettingFrame@12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827da0` |
| **Signature** | `undefined __CallSettingFrame@12(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __CallSettingFrame@12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x827da0\n0x827dd8"]
    BB1["Block 1\n0x827dda\n0x827dda"]
    BB2["Block 2\n0x827ddf\n0x827de9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827da0 | 0x827dd8 | 0 | 2 |
| 1 | 0x827dda | 0x827dda | 1 | 1 |
| 2 | 0x827ddf | 0x827de9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_3` | param | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821961, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821961, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CallSettingFrame_12["__CallSettingFrame@12"]
    FUN_00821794_caller["FUN_00821794"]
    FUN_00821794_caller --> __CallSettingFrame_12
    ___FrameUnwindToState_caller["___FrameUnwindToState"]
    ___FrameUnwindToState_caller --> __CallSettingFrame_12
    __NLG_Notify1_callee["__NLG_Notify1"]
    __CallSettingFrame_12 -->|"call"| __NLG_Notify1_callee
    None_callee[""]
    __CallSettingFrame_12 --->|"indirect"| None_callee
    __NLG_Notify1_callee["__NLG_Notify1"]
    __CallSettingFrame_12 -->|"call"| __NLG_Notify1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821794` | `—` | `0x821794` |
| `___FrameUnwindToState` | `—` | `0x826f9a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__NLG_Notify1` | `—` | `0x821961` | `0x827dbe` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x827dc5` | Yes | No |  |
| `__NLG_Notify1` | `—` | `0x821961` | `0x827de0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827002` | ___FrameUnwindToState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8217d1` | FUN_00821794 | — | UNCONDITIONAL_CALL | Yes | Yes |
