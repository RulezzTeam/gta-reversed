# Function: `_UnwindNestedFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82154e` |
| **Signature** | `void _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x82154e\n0x82159d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82154e | 0x82159d | 0 | 0 |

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
| parameter | param_2 | EHExceptionRecord * |
| parameter | param_1 | EHRegistrationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x836afc, 8) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _UnwindNestedFrames["_UnwindNestedFrames"]
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> _UnwindNestedFrames
    FUN_00821614_caller["FUN_00821614"]
    FUN_00821614_caller --> _UnwindNestedFrames
    RtlUnwind_callee["RtlUnwind"]
    _UnwindNestedFrames -->|"call"| RtlUnwind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CatchIt` | `—` | `0x8276e7` |
| `FUN_00821614` | `—` | `0x821614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtlUnwind` | `KERNEL32.DLL` | `0x836afc` | `0x821572` | No | Yes | RtlUnwind |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82770a` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82166e` | FUN_00821614 | — | UNCONDITIONAL_CALL | Yes | Yes |
