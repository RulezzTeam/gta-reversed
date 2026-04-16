# Function: `_UnwindNestedFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e530` |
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
    BB0["Block 0\n0x148e530\n0x148e57f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148e530 | 0x148e57f | 0 | 0 |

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
| call_arg | callee: (ram, 0x14942ce, 8) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x1000003d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _UnwindNestedFrames["_UnwindNestedFrames"]
    TranslatorGuardHandler_caller["TranslatorGuardHandler"]
    TranslatorGuardHandler_caller --> _UnwindNestedFrames
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> _UnwindNestedFrames
    FUN_014942ce_callee["FUN_014942ce"]
    _UnwindNestedFrames -->|"call"| FUN_014942ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TranslatorGuardHandler` | `—` | `0x148e6b8` |
| `CatchIt` | `—` | `0x149025f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014942ce` | `—` | `0x14942ce` | `0x148e554` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490282` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148e736` | TranslatorGuardHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
