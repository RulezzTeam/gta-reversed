# Function: `FUN_00553a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553a10` |
| **Signature** | `undefined FUN_00553a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x553a10\n0x553a4d"]
    BB1["Block 1\n0x553a50\n0x553a5e"]
    BB2["Block 2\n0x553a60\n0x553a6e"]
    BB3["Block 3\n0x553a70\n0x553a77"]
    BB4["Block 4\n0x553a8c\n0x553a90"]
    BB5["Block 5\n0x553a79\n0x553a8a"]
    BB6["Block 6\n0x553a93\n0x553a9b"]
    BB7["Block 7\n0x553a9e\n0x553a9f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553a10 | 0x553a4d | 0 | 2 |
| 1 | 0x553a50 | 0x553a5e | 2 | 2 |
| 2 | 0x553a60 | 0x553a6e | 1 | 2 |
| 3 | 0x553a70 | 0x553a77 | 1 | 2 |
| 4 | 0x553a8c | 0x553a90 | 1 | 1 |
| 5 | 0x553a79 | 0x553a8a | 1 | 1 |
| 6 | 0x553a93 | 0x553a9b | 4 | 2 |
| 7 | 0x553a9e | 0x553a9f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x735c70, 8) |
| call_arg | callee: (ram, 0x735d30, 8) |
| call_arg | callee: (ram, 0x7034f0, 8) |
| call_arg | callee: (ram, 0x7034b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7034d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553a10["FUN_00553a10"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_00553a10
    None_callee[""]
    FUN_00553a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553a10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553a10 --->|"indirect"| None_callee
    thunk_FUN_00405bcf_callee["thunk_FUN_00405bcf"]
    FUN_00553a10 -->|"call"| thunk_FUN_00405bcf_callee
    FUN_00735d30_callee["FUN_00735d30"]
    FUN_00553a10 -->|"call"| FUN_00735d30_callee
    FUN_007034f0_callee["FUN_007034f0"]
    FUN_00553a10 -->|"call"| FUN_007034f0_callee
    thunk_FUN_007034b5_callee["thunk_FUN_007034b5"]
    FUN_00553a10 -->|"call"| thunk_FUN_007034b5_callee
    None_callee[""]
    FUN_00553a10 --->|"indirect"| None_callee
    FUN_007034d0_callee["FUN_007034d0"]
    FUN_00553a10 -->|"call"| FUN_007034d0_callee
    None_callee[""]
    FUN_00553a10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553a1a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553a27` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553a34` | Yes | No |  |
| `thunk_FUN_00405bcf` | `—` | `0x735c70` | `0x553a3a` | No | Yes | FUN_00405bcf |
| `FUN_00735d30` | `—` | `0x735d30` | `0x553a3f` | No | No |  |
| `FUN_007034f0` | `—` | `0x7034f0` | `0x553a70` | No | No |  |
| `thunk_FUN_007034b5` | `—` | `0x7034b0` | `0x553a79` | No | Yes | FUN_007034b5 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553a82` | Yes | No |  |
| `FUN_007034d0` | `—` | `0x7034d0` | `0x553a85` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553a90` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfd3` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00553a10 | — | READ | Yes | Yes |
