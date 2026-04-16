# Function: `FUN_004e52a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e52a0` |
| **Signature** | `undefined FUN_004e52a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4e52a0\n0x4e52aa"]
    BB1["Block 1\n0x4e52b0\n0x4e52ba"]
    BB2["Block 2\n0x4e52c0\n0x4e52c7"]
    BB3["Block 3\n0x4e52cd\n0x4e52dc"]
    BB4["Block 4\n0x4e52de\n0x4e52e1"]
    BB5["Block 5\n0x4e52e3\n0x4e52e6"]
    BB6["Block 6\n0x4e52e8\n0x4e52f3"]
    BB7["Block 7\n0x4e52fa\n0x4e5341"]
    BB8["Block 8\n0x4e5343\n0x4e5346"]
    BB9["Block 9\n0x4e5348\n0x4e534b"]
    BB10["Block 10\n0x4e534d\n0x4e5353"]
    BB11["Block 11\n0x4e5358\n0x4e53a6"]
    BB12["Block 12\n0x4e53a7\n0x4e53a7"]
    BB13["Block 13\n0x4e53ad\n0x4e53ae"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e52a0 | 0x4e52aa | 0 | 2 |
| 1 | 0x4e52b0 | 0x4e52ba | 1 | 2 |
| 2 | 0x4e52c0 | 0x4e52c7 | 1 | 2 |
| 3 | 0x4e52cd | 0x4e52dc | 1 | 2 |
| 4 | 0x4e52de | 0x4e52e1 | 1 | 2 |
| 5 | 0x4e52e3 | 0x4e52e6 | 1 | 2 |
| 6 | 0x4e52e8 | 0x4e52f3 | 2 | 1 |
| 7 | 0x4e52fa | 0x4e5341 | 3 | 2 |
| 8 | 0x4e5343 | 0x4e5346 | 1 | 2 |
| 9 | 0x4e5348 | 0x4e534b | 1 | 2 |
| 10 | 0x4e534d | 0x4e5353 | 2 | 1 |
| 11 | 0x4e5358 | 0x4e53a6 | 3 | 1 |
| 12 | 0x4e53a7 | 0x4e53a7 | 3 | 1 |
| 13 | 0x4e53ad | 0x4e53ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `sVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e3fb0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e52a0["FUN_004e52a0"]
    FUN_00684320_caller["FUN_00684320"]
    FUN_00684320_caller --> FUN_004e52a0
    FUN_004e3fb0_callee["FUN_004e3fb0"]
    FUN_004e52a0 -->|"call"| FUN_004e3fb0_callee
    FUN_004e3fb0_callee["FUN_004e3fb0"]
    FUN_004e52a0 -->|"call"| FUN_004e3fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00684320` | `—` | `0x684320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e3fb0` | `—` | `0x4e3fb0` | `0x4e52ee` | No | No |  |
| `FUN_004e3fb0` | `—` | `0x4e3fb0` | `0x4e5353` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x684359` | FUN_00684320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682c8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613fd` | — | FUN_004e52a0 | — | READ | Yes | Yes |
