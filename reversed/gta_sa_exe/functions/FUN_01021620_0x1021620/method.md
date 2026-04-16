# Function: `FUN_01021620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021620` |
| **Signature** | `undefined FUN_01021620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1021620\n0x102164c"]
    BB1["Block 1\n0x102165c\n0x1021680"]
    BB2["Block 2\n0x10216aa\n0x10216bf"]
    BB3["Block 3\n0x1021682\n0x102168d"]
    BB4["Block 4\n0x102168f\n0x10216a5"]
    BB5["Block 5\n0x102164e\n0x10216a8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021620 | 0x102164c | 0 | 1 |
| 1 | 0x102165c | 0x1021680 | 2 | 2 |
| 2 | 0x10216aa | 0x10216bf | 1 | 0 |
| 3 | 0x1021682 | 0x102168d | 1 | 2 |
| 4 | 0x102168f | 0x10216a5 | 1 | 1 |
| 5 | 0x102164e | 0x10216a8 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `piVar4` | local | 1 |
| `puVar2` | local | 2 |
| `uStack_8` | local | 10 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a9b90, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01021620["FUN_01021620"]
    FUN_010215e0_caller["FUN_010215e0"]
    FUN_010215e0_caller --> FUN_01021620
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> FUN_01021620
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_01021620 -->|"call"| FUN_012432b0_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_01021620 -->|"call"| FUN_011696c0_callee
    FUN_012a9b90_callee["FUN_012a9b90"]
    FUN_01021620 -->|"call"| FUN_012a9b90_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_01021620 -->|"call"| FUN_01021950_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_01021620 -->|"call"| const_iterator__operator___callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01021620 -->|"call"| FUN_012a75d0_callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_01021620 -->|"call"| FUN_012a75d0_callee
    _free_callee["_free"]
    FUN_01021620 -->|"call"| _free_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_01021620 -->|"call"| FUN_011696e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010215e0` | `—` | `0x10215e0` |
| `FUN_01168760` | `—` | `0x1168760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x102162c` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x1021642` | No | No |  |
| `FUN_012a9b90` | `—` | `0x12a9b90` | `0x1021657` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x102166d` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x1021676` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1021685` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x1021692` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x10216a0` | No | Yes | _free |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x10216b7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021608` | FUN_010215e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11687bd` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
