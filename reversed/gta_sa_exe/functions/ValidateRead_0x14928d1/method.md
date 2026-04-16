# Function: `_ValidateRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14928d1` |
| **Signature** | `int _ValidateRead(void * param_1, uint param_2)` |
| **Return Type** | `int` |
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
    BB0["Block 0\n0x14928d1\n0x14928ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14928d1 | 0x14928ec | 0 | 0 |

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
| call_arg | callee: (ram, 0x100110d4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _ValidateRead["_ValidateRead"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _ValidateRead
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> _ValidateRead
    None_callee[""]
    _ValidateRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x14900e3` |
| `FindHandler` | `—` | `0x1490382` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110d4, 4)` | `—` | `(ram, 0x100110d4, 4)` | `0x14928dd` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14903f9` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490136` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490170` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14901bc` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14901ef` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
