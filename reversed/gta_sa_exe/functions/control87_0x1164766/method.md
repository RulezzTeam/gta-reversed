# Function: `__control87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1164766` |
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
    BB0["Block 0\n0x1164766\n0x1164797"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1164766 | 0x1164797 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1164646, 8) |
| call_arg | callee: (ram, 0x11646d8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __control87["__control87"]
    __abstract_cw_callee["__abstract_cw"]
    __control87 -->|"call"| __abstract_cw_callee
    __hw_cw_callee["__hw_cw"]
    __control87 -->|"call"| __hw_cw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__abstract_cw` | `—` | `0x1164646` | `0x1164772` | No | No |  |
| `__hw_cw` | `—` | `0x11646d8` | `0x1164788` | No | No |  |
