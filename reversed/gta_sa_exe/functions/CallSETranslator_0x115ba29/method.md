# Function: `_CallSETranslator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ba29` |
| **Signature** | `int _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)` |
| **Return Type** | `int` |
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
 int __cdecl _CallSETranslator(struct EHExceptionRecord *,struct EHRegistrationNode *,void *,void *,struct _s_FuncInfo const *,int,struct EHRegistrationNode *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHExceptionRecord * | stack[4] |
| 1 | param_2 | EHRegistrationNode * | stack[8] |
| 2 | param_3 | void * | stack[12] |
| 3 | param_4 | void * | stack[16] |
| 4 | param_5 | _s_FuncInfo * | stack[20] |
| 5 | param_6 | int | stack[24] |
| 6 | param_7 | EHRegistrationNode * | stack[28] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x115ba29\n0x115ba37"]
    BB1["Block 1\n0x115ba4b\n0x115bac6"]
    BB2["Block 2\n0x115bac8\n0x115badd"]
    BB3["Block 3\n0x115bae8\n0x115bae8"]
    BB4["Block 4\n0x115ba39\n0x115ba46"]
    BB5["Block 5\n0x115baeb\n0x115baed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115ba29 | 0x115ba37 | 0 | 2 |
| 1 | 0x115ba4b | 0x115bac6 | 1 | 2 |
| 2 | 0x115bac8 | 0x115badd | 1 | 1 |
| 3 | 0x115bae8 | 0x115bae8 | 2 | 1 |
| 4 | 0x115ba39 | 0x115ba46 | 1 | 1 |
| 5 | 0x115baeb | 0x115baed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 2 |
| `iStack_38` | local | 3 |
| `iStack_8` | local | 2 |
| `pEStack_14` | local | 2 |
| `pEStack_1c` | local | 2 |
| `pEStack_34` | local | 2 |
| `p_Stack_20` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcStack_28` | local | 2 |
| `puStack_2c` | local | 2 |
| `pvStack_30` | local | 2 |
| `uStack_24` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | EHRegistrationNode * |
| parameter | param_3 | void * |
| parameter | param_4 | void * |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_6 | int |
| parameter | param_7 | EHRegistrationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003e, 4) |
| call_arg | callee: (ram, 0x142288c, 4) |
| global_write | addr: (stack, 0xffffffffffffffd4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _CallSETranslator["_CallSETranslator"]
    TranslatorGuardHandler_caller["TranslatorGuardHandler"]
    TranslatorGuardHandler_caller --> _CallSETranslator
    FindHandlerForForeignException_caller["FindHandlerForForeignException"]
    FindHandlerForForeignException_caller --> _CallSETranslator
    None_callee[""]
    _CallSETranslator --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TranslatorGuardHandler` | `—` | `0x115baee` |
| `FindHandlerForForeignException` | `—` | `0x115f783` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x142288c, 4)` | `—` | `(ram, 0x142288c, 4)` | `0x115bab6` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f7b3` | FindHandlerForForeignException | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115bb84` | TranslatorGuardHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
