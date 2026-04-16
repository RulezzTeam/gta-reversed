# Function: `__controlfp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825136` |
| **Signature** | `uint __controlfp(uint _NewValue, uint _Mask)` |
| **Return Type** | `uint` |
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
 __controlfp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _NewValue | uint | stack[4] |
| 1 | _Mask | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x825136\n0x82514b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825136 | 0x82514b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Mask` | param | 1 |
| `_NewValue` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _NewValue | uint |
| parameter | _Mask | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825104, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __controlfp["__controlfp"]
    FUN_0076b89b_caller["FUN_0076b89b"]
    FUN_0076b89b_caller --> __controlfp
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> __controlfp
    FUN_00826eb2_caller["FUN_00826eb2"]
    FUN_00826eb2_caller --> __controlfp
    __control87_callee["__control87"]
    __controlfp -->|"call"| __control87_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` |
| `FUN_0076b940` | `—` | `0x76b940` |
| `FUN_00826eb2` | `—` | `0x826eb2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__control87` | `—` | `0x825104` | `0x825144` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b91d` | FUN_0076b89b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b932` | FUN_0076b89b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b9c8` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826ebc` | FUN_00826eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
