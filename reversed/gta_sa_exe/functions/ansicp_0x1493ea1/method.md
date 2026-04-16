# Function: `___ansicp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493ea1` |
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
    BB0["Block 0\n0x1493ea1\n0x1493ec9"]
    BB1["Block 1\n0x1493ed0\n0x1493ed9"]
    BB2["Block 2\n0x1493ecb\n0x1493ece"]
    BB3["Block 3\n0x1493eda\n0x1493ee3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1493ea1 | 0x1493ec9 | 0 | 2 |
| 1 | 0x1493ed0 | 0x1493ed9 | 1 | 1 |
| 2 | 0x1493ecb | 0x1493ece | 1 | 1 |
| 3 | 0x1493eda | 0x1493ee3 | 2 | 0 |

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
| call_arg | callee: (ram, 0x10011030, 4) |
| call_arg | callee: (ram, 0x149412f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ansicp["___ansicp"]
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> ___ansicp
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
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011030, 4)` | `—` | `(ram, 0x10011030, 4)` | `0x1493ec1` | Yes | No |  |
| `_atol` | `—` | `0x149412f` | `0x1493ed4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1493970` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493c0d` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
