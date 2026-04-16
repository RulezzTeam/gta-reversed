# Function: `_ValidateWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832e97` |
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
    BB0["Block 0\n0x832e97\n0x832eb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832e97 | 0x832eb2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 1 |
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
| call_arg | callee: (ram, 0x85803c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _ValidateWrite["_ValidateWrite"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> _ValidateWrite
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> _ValidateWrite
    None_callee[""]
    _ValidateWrite -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x82745f` |
| `FUN_0082780e` | `—` | `0x82780e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85803c` | `—` | `0x85803c` | `0x832ea3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827887` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8274b2` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8274ec` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827538` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82756b` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
