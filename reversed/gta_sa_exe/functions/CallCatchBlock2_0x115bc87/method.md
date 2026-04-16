# Function: `_CallCatchBlock2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bc87` |
| **Signature** | `void * _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)` |
| **Return Type** | `void *` |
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
 void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void *,int,unsigned long)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHRegistrationNode * | stack[4] |
| 1 | param_2 | _s_FuncInfo * | stack[8] |
| 2 | param_3 | void * | stack[12] |
| 3 | param_4 | int | stack[16] |
| 4 | param_5 | ulong | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115bc87\n0x115bcdf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115bc87 | 0x115bcdf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `pEStack_c` | local | 2 |
| `p_Stack_10` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_18` | local | 2 |
| `pvStack_1c` | local | 2 |
| `pvVar1` | local | 1 |
| `uStack_14` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHRegistrationNode * |
| parameter | param_2 | _s_FuncInfo * |
| parameter | param_3 | void * |
| parameter | param_4 | int |
| parameter | param_5 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _CallCatchBlock2["_CallCatchBlock2"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> _CallCatchBlock2
    __CallSettingFrame_12_callee["__CallSettingFrame@12"]
    _CallCatchBlock2 -->|"call"| __CallSettingFrame_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x115f3f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__CallSettingFrame@12` | `—` | `0x115fb30` | `0x115bccc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f45c` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
