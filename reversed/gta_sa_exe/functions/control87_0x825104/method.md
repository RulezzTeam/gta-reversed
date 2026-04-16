# Function: `__control87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825104` |
| **Signature** | `uint __control87(uint _NewValue, uint _Mask)` |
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
 __control87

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
    BB0["Block 0\n0x825104\n0x825135"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825104 | 0x825135 | 0 | 0 |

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
| call_arg | callee: (ram, 0x824f86, 8) |
| call_arg | callee: (ram, 0x825018, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __control87["__control87"]
    __controlfp_caller["__controlfp"]
    __controlfp_caller --> __control87
    __abstract_cw_callee["__abstract_cw"]
    __control87 -->|"call"| __abstract_cw_callee
    __hw_cw_callee["__hw_cw"]
    __control87 -->|"call"| __hw_cw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__controlfp` | `—` | `0x825136` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__abstract_cw` | `—` | `0x824f86` | `0x825110` | No | No |  |
| `__hw_cw` | `—` | `0x825018` | `0x825126` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825144` | __controlfp | — | UNCONDITIONAL_CALL | Yes | Yes |
