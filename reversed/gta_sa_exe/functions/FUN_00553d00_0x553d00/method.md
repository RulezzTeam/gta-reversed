# Function: `FUN_00553d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553d00` |
| **Signature** | `undefined FUN_00553d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x553d00\n0x553d07"]
    BB1["Block 1\n0x553d0d\n0x553d29"]
    BB2["Block 2\n0x553d2b\n0x553d3a"]
    BB3["Block 3\n0x553d3d\n0x553da8"]
    BB4["Block 4\n0x553daa\n0x553db7"]
    BB5["Block 5\n0x553dba\n0x553dba"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553d00 | 0x553d07 | 0 | 2 |
| 1 | 0x553d0d | 0x553d29 | 1 | 2 |
| 2 | 0x553d2b | 0x553d3a | 1 | 1 |
| 3 | 0x553d3d | 0x553da8 | 2 | 2 |
| 4 | 0x553daa | 0x553db7 | 1 | 1 |
| 5 | 0x553dba | 0x553dba | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x553260, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553d00["FUN_00553d00"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00553d00
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    FUN_00553260_callee["FUN_00553260"]
    FUN_00553d00 -->|"call"| FUN_00553260_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553d00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d37` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d46` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d53` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d60` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d6c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d86` | Yes | No |  |
| `FUN_00553260` | `—` | `0x553260` | `0x553d8f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553d9e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553db4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e222` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb745d4` | — | FUN_00553d00 | — | READ | Yes | Yes |
