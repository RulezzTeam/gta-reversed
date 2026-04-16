# Function: `thunk_FUN_0156a8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d4b0` |
| **Signature** | `undefined thunk_FUN_0156a8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a8c0` @ `0x156a8c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x45d4b0\n0x156a8cb"]
    BB1["Block 1\n0x156a8d0\n0x156a8d8"]
    BB2["Block 2\n0x156a8da\n0x156a8e0"]
    BB3["Block 3\n0x156a8e0\n0x156a8e0"]
    BB4["Block 4\n0x156a8e4\n0x156a8e8"]
    BB5["Block 5\n0x156a904\n0x156a90b"]
    BB6["Block 6\n0x156a8ea\n0x156a8eb"]
    BB7["Block 7\n0x156a8fa\n0x156a902"]
    BB8["Block 8\n0x156a8ed\n0x156a8ee"]
    BB9["Block 9\n0x156a8f0\n0x156a8f8"]
    BB10["Block 10\n0x156a90c\n0x156a911"]
    BB11["Block 11\n0x156a914\n0x156a92b"]
    BB12["Block 12\n0x156a92d\n0x156a93a"]
    BB13["Block 13\n0x156a93c\n0x156a94a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB3
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d4b0 | 0x156a8cb | 0 | 1 |
| 1 | 0x156a8d0 | 0x156a8d8 | 2 | 2 |
| 2 | 0x156a8da | 0x156a8e0 | 1 | 1 |
| 3 | 0x156a8e0 | 0x156a8e0 | 2 | 2 |
| 4 | 0x156a8e4 | 0x156a8e8 | 1 | 2 |
| 5 | 0x156a904 | 0x156a90b | 1 | 1 |
| 6 | 0x156a8ea | 0x156a8eb | 1 | 2 |
| 7 | 0x156a8fa | 0x156a902 | 1 | 1 |
| 8 | 0x156a8ed | 0x156a8ee | 1 | 2 |
| 9 | 0x156a8f0 | 0x156a8f8 | 1 | 1 |
| 10 | 0x156a90c | 0x156a911 | 3 | 1 |
| 11 | 0x156a914 | 0x156a92b | 2 | 1 |
| 12 | 0x156a92d | 0x156a93a | 2 | 2 |
| 13 | 0x156a93c | 0x156a94a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 4 |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `pcVar1` | local | 3 |
| `pcVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x45c850, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a8c0["thunk_FUN_0156a8c0"]
    FUN_004603ec_caller["FUN_004603ec"]
    FUN_004603ec_caller --> thunk_FUN_0156a8c0
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> thunk_FUN_0156a8c0
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156a8c0 -->|"call"| FUN_004087e0_callee
    FUN_0045c850_callee["FUN_0045c850"]
    thunk_FUN_0156a8c0 -->|"call"| FUN_0045c850_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    thunk_FUN_0156a8c0 -->|"call"| thunk_FUN_0040ea15_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004603ec` | `—` | `0x4603ec` |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156a90c` | No | No |  |
| `FUN_0045c850` | `—` | `0x45c850` | `0x156a919` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x156a93e` | No | Yes | FUN_0040ea15 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460484` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d493` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a8c0` | FUN_0156a8c0 | thunk_FUN_0156a8c0 | — | UNCONDITIONAL_JUMP | No | Yes |
