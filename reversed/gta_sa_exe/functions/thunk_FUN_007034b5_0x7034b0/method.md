# Function: `thunk_FUN_007034b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7034b0` |
| **Signature** | `undefined thunk_FUN_007034b5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007034b5` @ `0x7034b5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401682\n0x7034b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401682 | 0x7034b0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7034b5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007034b5["thunk_FUN_007034b5"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> thunk_FUN_007034b5
    FUN_00553a10_caller["FUN_00553a10"]
    FUN_00553a10_caller --> thunk_FUN_007034b5
    FUN_007034b5_callee["FUN_007034b5"]
    thunk_FUN_007034b5 -->|"call"| FUN_007034b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |
| `FUN_00553a10` | `—` | `0x553a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007034b5` | `—` | `0x7034b5` | `0x401687` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4084d2` | FUN_004084ca | — | READ | No | Yes |
| `0x553a79` | FUN_00553a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5532ee` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401682` | thunk_FUN_007034b5 | thunk_FUN_007034b5 | — | UNCONDITIONAL_JUMP | No | Yes |
