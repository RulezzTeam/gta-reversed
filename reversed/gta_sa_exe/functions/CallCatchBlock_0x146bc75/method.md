# Function: `CallCatchBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bc75` |
| **Signature** | `void * CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHExceptionRecord * | stack[4] |
| 1 | param_2 | EHRegistrationNode * | stack[8] |
| 2 | param_3 | _CONTEXT * | stack[12] |
| 3 | param_4 | _s_FuncInfo * | stack[16] |
| 4 | param_5 | void * | stack[20] |
| 5 | param_6 | int | stack[24] |
| 6 | param_7 | ulong | stack[28] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146bc75\n0x146bdaf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146bc75 | 0x146bdaf | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pFStack_40` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `ppuStack_8` | local | 6 |
| `pvStack_24` | local | 2 |
| `uStack_3c` | local | 4 |
| `uStack_44` | local | 3 |
| `uStack_48` | local | 3 |
| `uStack_4c` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | _CONTEXT * |
| parameter | param_4 | _s_FuncInfo * |
| parameter | param_5 | void * |
| parameter | param_6 | int |
| parameter | param_7 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1468bcc, 8) |
| call_arg | callee: (ram, 0x1468c39, 8) |
| call_arg | callee: (ram, 0x146bdb9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    CallCatchBlock["CallCatchBlock"]
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> CallCatchBlock
    _CreateFrameInfo_callee["_CreateFrameInfo"]
    CallCatchBlock -->|"call"| _CreateFrameInfo_callee
    _CallCatchBlock2_callee["_CallCatchBlock2"]
    CallCatchBlock -->|"call"| _CallCatchBlock2_callee
    FUN_0146bdb9_callee["FUN_0146bdb9"]
    CallCatchBlock -->|"call"| FUN_0146bdb9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x146bf9b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_CreateFrameInfo` | `—` | `0x1468bcc` | `0x146bc9d` | No | No |  |
| `_CallCatchBlock2` | `—` | `0x1468c39` | `0x146bcdb` | No | No |  |
| `FUN_0146bdb9` | `—` | `0x146bdb9` | `0x146bda2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bfed` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
