# Function: `thunk_FUN_0060cc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d5a0` |
| **Signature** | `undefined thunk_FUN_0060cc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0060cc50` @ `0x60cc50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x60cc50\n0x60d5a0"]
    BB1["Block 1\n0x60cd16\n0x60cd17"]
    BB2["Block 2\n0x60cc76\n0x60cc8d"]
    BB3["Block 3\n0x60cd16\n0x60cd17"]
    BB4["Block 4\n0x60cc93\n0x60ccac"]
    BB5["Block 5\n0x60ccae\n0x60ccb0"]
    BB6["Block 6\n0x60ccb2\n0x60ccb2"]
    BB7["Block 7\n0x60ccb8\n0x60ccba"]
    BB8["Block 8\n0x60ccbc\n0x60ccc5"]
    BB9["Block 9\n0x60cccb\n0x60ccd6"]
    BB10["Block 10\n0x60cd16\n0x60cd17"]
    BB11["Block 11\n0x60ccd8\n0x60cce1"]
    BB12["Block 12\n0x60cce3\n0x60ccec"]
    BB13["Block 13\n0x60cd16\n0x60cd17"]
    BB14["Block 14\n0x60ccee\n0x60ccf0"]
    BB15["Block 15\n0x60ccf5\n0x60ccf7"]
    BB16["Block 16\n0x60ccf9\n0x60cd10"]
    BB17["Block 17\n0x60cd16\n0x60cd17"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60cc50 | 0x60d5a0 | 0 | 2 |
| 1 | 0x60cd16 | 0x60cd17 | 1 | 0 |
| 2 | 0x60cc76 | 0x60cc8d | 1 | 2 |
| 3 | 0x60cd16 | 0x60cd17 | 1 | 0 |
| 4 | 0x60cc93 | 0x60ccac | 1 | 2 |
| 5 | 0x60ccae | 0x60ccb0 | 1 | 2 |
| 6 | 0x60ccb2 | 0x60ccb2 | 1 | 1 |
| 7 | 0x60ccb8 | 0x60ccba | 2 | 2 |
| 8 | 0x60ccbc | 0x60ccc5 | 2 | 2 |
| 9 | 0x60cccb | 0x60ccd6 | 1 | 2 |
| 10 | 0x60cd16 | 0x60cd17 | 1 | 0 |
| 11 | 0x60ccd8 | 0x60cce1 | 1 | 2 |
| 12 | 0x60cce3 | 0x60ccec | 1 | 2 |
| 13 | 0x60cd16 | 0x60cd17 | 1 | 0 |
| 14 | 0x60ccee | 0x60ccf0 | 3 | 1 |
| 15 | 0x60ccf5 | 0x60ccf7 | 2 | 2 |
| 16 | 0x60ccf9 | 0x60cd10 | 1 | 1 |
| 17 | 0x60cd16 | 0x60cd17 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| call_arg | callee: (ram, 0x5f8780, 8) |
| call_arg | callee: (ram, 0x49cce0, 8) |
| call_arg | callee: (ram, 0x59f320, 8) |
| call_arg | callee: (ram, 0x60c5f0, 8) |
| call_arg | callee: (ram, 0x5f7cc0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0060cc50["thunk_FUN_0060cc50"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> thunk_FUN_0060cc50
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    thunk_FUN_0060cc50 -->|"call"| FUN_005f6aa0_callee
    FUN_005f8780_callee["FUN_005f8780"]
    thunk_FUN_0060cc50 -->|"call"| FUN_005f8780_callee
    FUN_0049cce0_callee["FUN_0049cce0"]
    thunk_FUN_0060cc50 -->|"call"| FUN_0049cce0_callee
    FUN_0059f320_callee["FUN_0059f320"]
    thunk_FUN_0060cc50 -->|"call"| FUN_0059f320_callee
    FUN_0060c5f0_callee["FUN_0060c5f0"]
    thunk_FUN_0060cc50 -->|"call"| FUN_0060c5f0_callee
    FUN_005f7cc0_callee["FUN_005f7cc0"]
    thunk_FUN_0060cc50 -->|"call"| FUN_005f7cc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x60cc68` | No | No |  |
| `FUN_005f8780` | `—` | `0x5f8780` | `0x60cc9a` | No | No |  |
| `FUN_0049cce0` | `—` | `0x49cce0` | `0x60cccc` | No | No |  |
| `FUN_0059f320` | `—` | `0x59f320` | `0x60cce5` | No | No |  |
| `FUN_0060c5f0` | `—` | `0x60c5f0` | `0x60ccf0` | No | No |  |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` | `0x60cd10` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685a7a` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x60cc50` | FUN_0060cc50 | thunk_FUN_0060cc50 | — | UNCONDITIONAL_JUMP | No | Yes |
