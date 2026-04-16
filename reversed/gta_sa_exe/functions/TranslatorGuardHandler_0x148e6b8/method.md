# Function: `TranslatorGuardHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e6b8` |
| **Signature** | `_EXCEPTION_DISPOSITION TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)` |
| **Return Type** | `_EXCEPTION_DISPOSITION` |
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
    BB0["Block 0\n0x148e6b8\n0x148e6ca"]
    BB1["Block 1\n0x148e6e3\n0x148e6ec"]
    BB2["Block 2\n0x148e6fd\n0x148e72e"]
    BB3["Block 3\n0x148e730\n0x148e736"]
    BB4["Block 4\n0x148e73b\n0x148e762"]
    BB5["Block 5\n0x148e6ee\n0x148e6fb"]
    BB6["Block 6\n0x148e6cc\n0x148e6de"]
    BB7["Block 7\n0x148e767\n0x148e769"]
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
| 0 | 0x148e6b8 | 0x148e6ca | 0 | 2 |
| 1 | 0x148e6e3 | 0x148e6ec | 1 | 2 |
| 2 | 0x148e6fd | 0x148e72e | 1 | 2 |
| 3 | 0x148e730 | 0x148e736 | 1 | 1 |
| 4 | 0x148e73b | 0x148e762 | 2 | 0 |
| 5 | 0x148e6ee | 0x148e6fb | 1 | 1 |
| 6 | 0x148e6cc | 0x148e6de | 1 | 1 |
| 7 | 0x148e767 | 0x148e769 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1490574, 8) |
| call_arg | callee: (ram, 0x148e530, 8) |
| call_arg | callee: (ram, 0x148e5f3, 8) |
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
| `___InternalCxxFrameHandler` | `—` | `0x1490574` | `0x148e71f` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x148e530` | `0x148e736` | No | No |  |
| `_CallSETranslator` | `—` | `0x148e5f3` | `0x148e74e` | No | No |  |
| `(stack, 0xfffffffffffffff8, 4)` | `—` | `(stack, 0xfffffffffffffff8, 4)` | `0x148e762` | Yes | No |  |
