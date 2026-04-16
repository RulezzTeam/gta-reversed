# Function: `FUN_00553dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553dc0` |
| **Signature** | `undefined FUN_00553dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x553dc0\n0x553dca"]
    BB1["Block 1\n0x553e01\n0x553e04"]
    BB2["Block 2\n0x553dcc\n0x553dd6"]
    BB3["Block 3\n0x553ddd\n0x553ddd"]
    BB4["Block 4\n0x553dd8\n0x553ddb"]
    BB5["Block 5\n0x553de0\n0x553e00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553dc0 | 0x553dca | 0 | 2 |
| 1 | 0x553e01 | 0x553e04 | 1 | 0 |
| 2 | 0x553dcc | 0x553dd6 | 1 | 2 |
| 3 | 0x553ddd | 0x553ddd | 1 | 1 |
| 4 | 0x553dd8 | 0x553ddb | 1 | 1 |
| 5 | 0x553de0 | 0x553e00 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735c80, 8) |
| call_arg | callee: (ram, 0x6ffbb0, 8) |
| call_arg | callee: (ram, 0x735d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00553dc0["FUN_00553dc0"]
    FUN_00735c80_callee["FUN_00735c80"]
    FUN_00553dc0 -->|"call"| FUN_00735c80_callee
    FUN_006ffbb0_callee["FUN_006ffbb0"]
    FUN_00553dc0 -->|"call"| FUN_006ffbb0_callee
    FUN_00735d90_callee["FUN_00735d90"]
    FUN_00553dc0 -->|"call"| FUN_00735d90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735c80` | `—` | `0x735c80` | `0x553dcc` | No | No |  |
| `FUN_006ffbb0` | `—` | `0x6ffbb0` | `0x553de4` | No | No |  |
| `FUN_00735d90` | `—` | `0x735d90` | `0x553df5` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86390c` | — | — | DATA | No | Yes |
| `0x863974` | — | — | DATA | No | Yes |
| `0x8639fc` | — | — | DATA | No | Yes |
| `0x863bec` | — | — | DATA | No | Yes |
| `0x866ec4` | — | — | DATA | No | Yes |
| `0x86c1e4` | — | — | DATA | No | Yes |
| `0x858614` | — | — | DATA | No | Yes |
