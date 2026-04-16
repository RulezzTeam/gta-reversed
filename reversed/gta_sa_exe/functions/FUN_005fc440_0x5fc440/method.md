# Function: `FUN_005fc440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc440` |
| **Signature** | `undefined FUN_005fc440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc440\n0x5fc44d"]
    BB1["Block 1\n0x5fc450\n0x5fc454"]
    BB2["Block 2\n0x5fc456\n0x5fc45a"]
    BB3["Block 3\n0x5fc45c\n0x5fc466"]
    BB4["Block 4\n0x5fc468\n0x5fc46e"]
    BB5["Block 5\n0x5fc473\n0x5fc477"]
    BB6["Block 6\n0x5fc479\n0x5fc47d"]
    BB7["Block 7\n0x5fc47f\n0x5fc489"]
    BB8["Block 8\n0x5fc48b\n0x5fc49d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc440 | 0x5fc44d | 0 | 1 |
| 1 | 0x5fc450 | 0x5fc454 | 2 | 2 |
| 2 | 0x5fc456 | 0x5fc45a | 1 | 1 |
| 3 | 0x5fc45c | 0x5fc466 | 2 | 2 |
| 4 | 0x5fc468 | 0x5fc46e | 1 | 1 |
| 5 | 0x5fc473 | 0x5fc477 | 2 | 2 |
| 6 | 0x5fc479 | 0x5fc47d | 1 | 1 |
| 7 | 0x5fc47f | 0x5fc489 | 2 | 2 |
| 8 | 0x5fc48b | 0x5fc49d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x5fc200, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc440["FUN_005fc440"]
    FUN_005fc4c0_caller["FUN_005fc4c0"]
    FUN_005fc4c0_caller --> FUN_005fc440
    None_callee[""]
    FUN_005fc440 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005fc440 --->|"indirect"| None_callee
    FUN_005fc200_callee["FUN_005fc200"]
    FUN_005fc440 -->|"call"| FUN_005fc200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc45a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc47d` | Yes | No |  |
| `FUN_005fc200` | `—` | `0x5fc200` | `0x5fc492` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc694` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc75d` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
