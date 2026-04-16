# Function: `FUN_005c5260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5260` |
| **Signature** | `undefined FUN_005c5260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5260\n0x5c5278"]
    BB1["Block 1\n0x5c527a\n0x5c528e"]
    BB2["Block 2\n0x5c5291\n0x5c52a3"]
    BB3["Block 3\n0x5c52b4\n0x5c52bc"]
    BB4["Block 4\n0x5c52cd\n0x5c52cd"]
    BB5["Block 5\n0x5c52be\n0x5c52cb"]
    BB6["Block 6\n0x5c52a5\n0x5c52b2"]
    BB7["Block 7\n0x5c52d2\n0x5c52de"]
    BB8["Block 8\n0x5c52e0\n0x5c52e8"]
    BB9["Block 9\n0x5c52ee\n0x5c52f0"]
    BB10["Block 10\n0x5c52ea\n0x5c52ec"]
    BB11["Block 11\n0x5c52f2\n0x5c531b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5260 | 0x5c5278 | 0 | 2 |
| 1 | 0x5c527a | 0x5c528e | 1 | 1 |
| 2 | 0x5c5291 | 0x5c52a3 | 2 | 2 |
| 3 | 0x5c52b4 | 0x5c52bc | 1 | 2 |
| 4 | 0x5c52cd | 0x5c52cd | 1 | 1 |
| 5 | 0x5c52be | 0x5c52cb | 1 | 1 |
| 6 | 0x5c52a5 | 0x5c52b2 | 1 | 1 |
| 7 | 0x5c52d2 | 0x5c52de | 3 | 2 |
| 8 | 0x5c52e0 | 0x5c52e8 | 1 | 2 |
| 9 | 0x5c52ee | 0x5c52f0 | 2 | 1 |
| 10 | 0x5c52ea | 0x5c52ec | 1 | 1 |
| 11 | 0x5c52f2 | 0x5c531b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c6a90, 8) |
| call_arg | callee: (ram, 0x5c3700, 8) |
| call_arg | callee: (ram, 0x5c7df0, 8) |
| call_arg | callee: (ram, 0x5c7920, 8) |
| call_arg | callee: (ram, 0x5c4380, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c5210, 8) |
| call_arg | callee: (ram, 0x5c30d0, 8) |
| call_arg | callee: (ram, 0x5c5420, 8) |
| call_arg | callee: (ram, 0x5c63d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5260["FUN_005c5260"]
    FUN_005c26b0_caller["FUN_005c26b0"]
    FUN_005c26b0_caller --> FUN_005c5260
    FUN_005c6a90_callee["FUN_005c6a90"]
    FUN_005c5260 -->|"call"| FUN_005c6a90_callee
    FUN_005c3700_callee["FUN_005c3700"]
    FUN_005c5260 -->|"call"| FUN_005c3700_callee
    FUN_005c7df0_callee["FUN_005c7df0"]
    FUN_005c5260 -->|"call"| FUN_005c7df0_callee
    FUN_005c7920_callee["FUN_005c7920"]
    FUN_005c5260 -->|"call"| FUN_005c7920_callee
    FUN_005c4380_callee["FUN_005c4380"]
    FUN_005c5260 -->|"call"| FUN_005c4380_callee
    None_callee[""]
    FUN_005c5260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5260 --->|"indirect"| None_callee
    FUN_005c5210_callee["FUN_005c5210"]
    FUN_005c5260 -->|"call"| FUN_005c5210_callee
    FUN_005c30d0_callee["FUN_005c30d0"]
    FUN_005c5260 -->|"call"| FUN_005c30d0_callee
    FUN_005c5420_callee["FUN_005c5420"]
    FUN_005c5260 -->|"call"| FUN_005c5420_callee
    FUN_005c63d0_callee["FUN_005c63d0"]
    FUN_005c5260 -->|"call"| FUN_005c63d0_callee
    None_callee[""]
    FUN_005c5260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5260 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c26b0` | `—` | `0x5c26b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c6a90` | `—` | `0x5c6a90` | `0x5c5268` | No | No |  |
| `FUN_005c3700` | `—` | `0x5c3700` | `0x5c527b` | No | No |  |
| `FUN_005c7df0` | `—` | `0x5c7df0` | `0x5c5281` | No | No |  |
| `FUN_005c7920` | `—` | `0x5c7920` | `0x5c5289` | No | No |  |
| `FUN_005c4380` | `—` | `0x5c4380` | `0x5c5292` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c52b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c52c9` | Yes | No |  |
| `FUN_005c5210` | `—` | `0x5c5210` | `0x5c52cd` | No | No |  |
| `FUN_005c30d0` | `—` | `0x5c30d0` | `0x5c52f4` | No | No |  |
| `FUN_005c5420` | `—` | `0x5c5420` | `0x5c52fc` | No | No |  |
| `FUN_005c63d0` | `—` | `0x5c63d0` | `0x5c5302` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c530b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5315` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c26f5` | FUN_005c26b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
