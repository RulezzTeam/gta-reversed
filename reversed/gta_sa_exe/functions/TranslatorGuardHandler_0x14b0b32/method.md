# Function: `TranslatorGuardHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0b32` |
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
    BB0["Block 0\n0x14b0b32\n0x14b0b44"]
    BB1["Block 1\n0x14b0b5d\n0x14b0b66"]
    BB2["Block 2\n0x14b0b77\n0x14b0ba8"]
    BB3["Block 3\n0x14b0baa\n0x14b0bb0"]
    BB4["Block 4\n0x14b0bb5\n0x14b0bdc"]
    BB5["Block 5\n0x14b0b68\n0x14b0b75"]
    BB6["Block 6\n0x14b0b46\n0x14b0b58"]
    BB7["Block 7\n0x14b0be1\n0x14b0be3"]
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
| 0 | 0x14b0b32 | 0x14b0b44 | 0 | 2 |
| 1 | 0x14b0b5d | 0x14b0b66 | 1 | 2 |
| 2 | 0x14b0b77 | 0x14b0ba8 | 1 | 2 |
| 3 | 0x14b0baa | 0x14b0bb0 | 1 | 1 |
| 4 | 0x14b0bb5 | 0x14b0bdc | 2 | 0 |
| 5 | 0x14b0b68 | 0x14b0b75 | 1 | 1 |
| 6 | 0x14b0b46 | 0x14b0b58 | 1 | 1 |
| 7 | 0x14b0be1 | 0x14b0be3 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14b3fc5, 8) |
| call_arg | callee: (ram, 0x14b09aa, 8) |
| call_arg | callee: (ram, 0x14b0a6d, 8) |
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
| `___InternalCxxFrameHandler` | `—` | `0x14b3fc5` | `0x14b0b99` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x14b09aa` | `0x14b0bb0` | No | No |  |
| `_CallSETranslator` | `—` | `0x14b0a6d` | `0x14b0bc8` | No | No |  |
| `(stack, 0xfffffffffffffff8, 4)` | `—` | `(stack, 0xfffffffffffffff8, 4)` | `0x14b0bdc` | Yes | No |  |
