# Function: `thunk_FUN_015670a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e3a0` |
| **Signature** | `undefined thunk_FUN_015670a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015670a0` @ `0x15670a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x40e3a0\n0x15670a7"]
    BB1["Block 1\n0x15670a9\n0x15670b0"]
    BB2["Block 2\n0x15670b7\n0x15670c7"]
    BB3["Block 3\n0x15670c9\n0x15670d4"]
    BB4["Block 4\n0x15670d7\n0x15670df"]
    BB5["Block 5\n0x15670e1\n0x15670f3"]
    BB6["Block 6\n0x15670f5\n0x156711b"]
    BB7["Block 7\n0x1567124\n0x1567134"]
    BB8["Block 8\n0x1567136\n0x156714b"]
    BB9["Block 9\n0x156714e\n0x156715d"]
    BB10["Block 10\n0x156715f\n0x1567166"]
    BB11["Block 11\n0x156716c\n0x156716c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e3a0 | 0x15670a7 | 0 | 2 |
| 1 | 0x15670a9 | 0x15670b0 | 1 | 1 |
| 2 | 0x15670b7 | 0x15670c7 | 2 | 2 |
| 3 | 0x15670c9 | 0x15670d4 | 1 | 1 |
| 4 | 0x15670d7 | 0x15670df | 2 | 2 |
| 5 | 0x15670e1 | 0x15670f3 | 1 | 2 |
| 6 | 0x15670f5 | 0x156711b | 1 | 0 |
| 7 | 0x1567124 | 0x1567134 | 1 | 2 |
| 8 | 0x1567136 | 0x156714b | 1 | 1 |
| 9 | 0x156714e | 0x156715d | 3 | 2 |
| 10 | 0x156715f | 0x1567166 | 1 | 1 |
| 11 | 0x156716c | 0x156716c | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x40cba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015670a0["thunk_FUN_015670a0"]
    FUN_005a5f70_caller["FUN_005a5f70"]
    FUN_005a5f70_caller --> thunk_FUN_015670a0
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> thunk_FUN_015670a0
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> thunk_FUN_015670a0
    FUN_00573cf0_caller["FUN_00573cf0"]
    FUN_00573cf0_caller --> thunk_FUN_015670a0
    FUN_005a55a0_caller["FUN_005a55a0"]
    FUN_005a55a0_caller --> thunk_FUN_015670a0
    FUN_0040e170_callee["FUN_0040e170"]
    thunk_FUN_015670a0 -->|"call"| FUN_0040e170_callee
    None_callee[""]
    thunk_FUN_015670a0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015670a0 -->|"call"| None_callee
    FUN_0040cba0_callee["FUN_0040cba0"]
    thunk_FUN_015670a0 -->|"call"| FUN_0040cba0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a5f70` | `—` | `0x5a5f70` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_00573cf0` | `—` | `0x573cf0` |
| `FUN_005a55a0` | `—` | `0x5a55a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` | `0x15670ca` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1567110` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1567110` | No | No |  |
| `FUN_0040cba0` | `—` | `0x40cba0` | `0x1567141` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5637` | FUN_005a55a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a605b` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a60e5` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a61e5` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62ed` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5f9f` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a601f` | FUN_005a5f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573e40` | FUN_00573cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e7fb` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e987` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15670a0` | FUN_015670a0 | thunk_FUN_015670a0 | — | UNCONDITIONAL_JUMP | No | Yes |
