# Function: `___ansicp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116379c` |
| **Signature** | `undefined ___ansicp(void)` |
| **Return Type** | `undefined` |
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
 ___ansicp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x116379c\n0x11637c4"]
    BB1["Block 1\n0x11637cb\n0x11637d4"]
    BB2["Block 2\n0x11637c6\n0x11637c9"]
    BB3["Block 3\n0x11637d5\n0x11637de"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116379c | 0x11637c4 | 0 | 2 |
| 1 | 0x11637cb | 0x11637d4 | 1 | 1 |
| 2 | 0x11637c6 | 0x11637c9 | 1 | 1 |
| 3 | 0x11637d5 | 0x11637de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `lVar2` | local | 3 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_a` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155760e, 4) |
| call_arg | callee: (ram, 0x115d2aa, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ansicp["___ansicp"]
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> ___ansicp
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___ansicp
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> ___ansicp
    None_callee[""]
    ___ansicp --->|"indirect"| None_callee
    _atol_callee["_atol"]
    ___ansicp -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtLCMapStringA` | `—` | `0x1160694` |
| `___crtGetStringTypeA` | `—` | `0x11639a8` |
| `___crtCompareStringA` | `—` | `0x12ad5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155760e, 4)` | `—` | `(ram, 0x155760e, 4)` | `0x11637bc` | Yes | No |  |
| `_atol` | `—` | `0x115d2aa` | `0x11637cf` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1160911` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163b06` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad8c5` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
