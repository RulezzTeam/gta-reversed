# Function: `___ansicp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146eb9a` |
| **Signature** | `undefined ___ansicp(void)` |
| **Return Type** | `undefined` |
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
 ___ansicp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146eb9a\n0x146ebc2"]
    BB1["Block 1\n0x146ebc9\n0x146ebd2"]
    BB2["Block 2\n0x146ebc4\n0x146ebc7"]
    BB3["Block 3\n0x146ebd3\n0x146ebdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146eb9a | 0x146ebc2 | 0 | 2 |
| 1 | 0x146ebc9 | 0x146ebd2 | 1 | 1 |
| 2 | 0x146ebc4 | 0x146ebc7 | 1 | 1 |
| 3 | 0x146ebd3 | 0x146ebdc | 2 | 0 |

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
| call_arg | callee: (const, 0xd8000003, 4) |
| call_arg | callee: (ram, 0x1469ae9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ansicp["___ansicp"]
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___ansicp
    ___crtCompareStringA_caller["___crtCompareStringA"]
    ___crtCompareStringA_caller --> ___ansicp
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> ___ansicp
    None_callee[""]
    ___ansicp --->|"indirect"| None_callee
    _atol_callee["_atol"]
    ___ansicp -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x146eda6` |
| `___crtCompareStringA` | `—` | `0x14713cc` |
| `___crtLCMapStringA` | `—` | `0x146b15b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xd8000003, 4)` | `—` | `(const, 0xd8000003, 4)` | `0x146ebba` | Yes | No |  |
| `_atol` | `—` | `0x1469ae9` | `0x146ebcd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b3d8` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ef04` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14716b1` | ___crtCompareStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
