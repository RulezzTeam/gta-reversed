# Function: `TranslatorGuardHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115baee` |
| **Signature** | `_EXCEPTION_DISPOSITION TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)` |
| **Return Type** | `_EXCEPTION_DISPOSITION` |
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
 enum _EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(struct EHExceptionRecord *,struct TranslatorGuardRN *,void *,void *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHExceptionRecord * | stack[4] |
| 1 | param_2 | TranslatorGuardRN * | stack[8] |
| 2 | param_3 | void * | stack[12] |
| 3 | param_4 | void * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x115baee\n0x115bb00"]
    BB1["Block 1\n0x115bb19\n0x115bb22"]
    BB2["Block 2\n0x115bb33\n0x115bb64"]
    BB3["Block 3\n0x115bb66\n0x115bb6c"]
    BB4["Block 4\n0x115bb71\n0x115bb98"]
    BB5["Block 5\n0x115bb24\n0x115bb31"]
    BB6["Block 6\n0x115bb02\n0x115bb14"]
    BB7["Block 7\n0x115bb9d\n0x115bb9f"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115baee | 0x115bb00 | 0 | 2 |
| 1 | 0x115bb19 | 0x115bb22 | 1 | 2 |
| 2 | 0x115bb33 | 0x115bb64 | 1 | 2 |
| 3 | 0x115bb66 | 0x115bb6c | 1 | 1 |
| 4 | 0x115bb71 | 0x115bb98 | 2 | 0 |
| 5 | 0x115bb24 | 0x115bb31 | 1 | 1 |
| 6 | 0x115bb02 | 0x115bb14 | 1 | 1 |
| 7 | 0x115bb9d | 0x115bb9f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 4 |
| `_Var1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_2 | TranslatorGuardRN * |
| parameter | param_3 | void * |
| parameter | param_4 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000e7, 4) |
| global_write | addr: (unique, 0x100000df, 4) |
| call_arg | callee: (ram, 0x115fa31, 8) |
| call_arg | callee: (ram, 0x115b966, 8) |
| call_arg | callee: (ram, 0x115ba29, 8) |
| call_arg | callee: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    TranslatorGuardHandler["TranslatorGuardHandler"]
    ___InternalCxxFrameHandler_callee["___InternalCxxFrameHandler"]
    TranslatorGuardHandler -->|"call"| ___InternalCxxFrameHandler_callee
    _UnwindNestedFrames_callee["_UnwindNestedFrames"]
    TranslatorGuardHandler -->|"call"| _UnwindNestedFrames_callee
    _CallSETranslator_callee["_CallSETranslator"]
    TranslatorGuardHandler -->|"call"| _CallSETranslator_callee
    None_callee[""]
    TranslatorGuardHandler --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x115fa31` | `0x115bb55` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x115b966` | `0x115bb6c` | No | No |  |
| `_CallSETranslator` | `—` | `0x115ba29` | `0x115bb84` | No | No |  |
| `(stack, 0xfffffffffffffff8, 4)` | `—` | `(stack, 0xfffffffffffffff8, 4)` | `0x115bb98` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115ba4f` | _CallSETranslator | — | DATA | No | Yes |
