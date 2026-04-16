# Function: `_ValidateRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5591` |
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
    BB0["Block 0\n0x14b5591\n0x14b55ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5591 | 0x14b55ac | 0 | 0 |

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
| call_arg | callee: (const, 0x50890451, 4) |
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
| `BuildCatchObject` | `—` | `0x14b3b34` |
| `FindHandler` | `—` | `0x14b3dd3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x50890451, 4)` | `—` | `(const, 0x50890451, 4)` | `0x14b559d` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3e4a` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3b87` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3bc1` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c0d` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c40` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
