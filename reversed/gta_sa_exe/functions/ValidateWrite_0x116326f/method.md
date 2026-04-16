# Function: `_ValidateWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116326f` |
| **Signature** | `int _ValidateWrite(void * param_1, uint param_2)` |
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
Library Function - Multiple Matches With Different Base Names
 int __cdecl _ValidateRead(void const *,unsigned int)
 int __cdecl _ValidateWrite(void *,unsigned int)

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
    BB0["Block 0\n0x116326f\n0x116328a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116326f | 0x116328a | 0 | 0 |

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
| parameter | param_2 | uint |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155775a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _ValidateWrite["_ValidateWrite"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _ValidateWrite
    None_callee[""]
    _ValidateWrite --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x115f5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155775a, 4)` | `—` | `(ram, 0x155775a, 4)` | `0x116327b` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f605` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f63f` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f687` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f6ba` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
