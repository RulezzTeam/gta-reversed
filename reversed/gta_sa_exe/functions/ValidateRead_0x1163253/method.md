# Function: `_ValidateRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163253` |
| **Signature** | `int _ValidateRead(void * param_1, uint param_2)` |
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
 int __cdecl _ValidateRead(void const *,unsigned int)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1163253\n0x116326e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1163253 | 0x116326e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15575f6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _ValidateRead["_ValidateRead"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _ValidateRead
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _ValidateRead
    None_callee[""]
    _ValidateRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x115f83f` |
| `BuildCatchObject` | `—` | `0x115f5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15575f6, 4)` | `—` | `(ram, 0x15575f6, 4)` | `0x116325f` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f8b6` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f5f3` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f62d` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f679` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f6ac` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
