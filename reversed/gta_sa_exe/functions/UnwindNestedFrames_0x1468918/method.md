# Function: `_UnwindNestedFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468918` |
| **Signature** | `void _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)` |
| **Return Type** | `void` |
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
 void __stdcall _UnwindNestedFrames(struct EHRegistrationNode *,struct EHExceptionRecord *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | EHRegistrationNode * | stack[4] |
| 1 | param_2 | EHExceptionRecord * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1468918\n0x1468967"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468918 | 0x1468967 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHRegistrationNode * |
| parameter | param_2 | EHExceptionRecord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1471a66, 8) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x1000003d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _UnwindNestedFrames["_UnwindNestedFrames"]
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> _UnwindNestedFrames
    TranslatorGuardHandler_caller["TranslatorGuardHandler"]
    TranslatorGuardHandler_caller --> _UnwindNestedFrames
    FUN_01471a66_callee["FUN_01471a66"]
    _UnwindNestedFrames -->|"call"| FUN_01471a66_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x146bf9b` |
| `TranslatorGuardHandler` | `—` | `0x1468aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01471a66` | `—` | `0x1471a66` | `0x146893c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bfbe` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468b1e` | TranslatorGuardHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
