# Function: `thunk_FUN_0156b1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4479a0` |
| **Signature** | `undefined thunk_FUN_0156b1c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b1c0` @ `0x156b1c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4479a0\n0x156b1ce"]
    BB1["Block 1\n0x156b1d0\n0x156b1d7"]
    BB2["Block 2\n0x156b1d9\n0x156b1e2"]
    BB3["Block 3\n0x156b1f2\n0x156b1f7"]
    BB4["Block 4\n0x156b1f9\n0x156b1f9"]
    BB5["Block 5\n0x156b1e4\n0x156b1e4"]
    BB6["Block 6\n0x156b1e6\n0x156b1eb"]
    BB7["Block 7\n0x156b1ed\n0x156b1f0"]
    BB8["Block 8\n0x156b1fc\n0x156b1fc"]
    BB9["Block 9\n0x156b202\n0x156b205"]
    BB10["Block 10\n0x156b1fe\n0x156b201"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4479a0 | 0x156b1ce | 0 | 2 |
| 1 | 0x156b1d0 | 0x156b1d7 | 1 | 2 |
| 2 | 0x156b1d9 | 0x156b1e2 | 1 | 2 |
| 3 | 0x156b1f2 | 0x156b1f7 | 1 | 2 |
| 4 | 0x156b1f9 | 0x156b1f9 | 1 | 1 |
| 5 | 0x156b1e4 | 0x156b1e4 | 1 | 2 |
| 6 | 0x156b1e6 | 0x156b1eb | 1 | 2 |
| 7 | 0x156b1ed | 0x156b1f0 | 1 | 1 |
| 8 | 0x156b1fc | 0x156b1fc | 2 | 2 |
| 9 | 0x156b202 | 0x156b205 | 6 | 0 |
| 10 | 0x156b1fe | 0x156b201 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 7 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d2370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b1c0["thunk_FUN_0156b1c0"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_0156b1c0
    FUN_006d2370_callee["FUN_006d2370"]
    thunk_FUN_0156b1c0 -->|"call"| FUN_006d2370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x156b1c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44ac75` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b1c0` | FUN_0156b1c0 | thunk_FUN_0156b1c0 | — | UNCONDITIONAL_JUMP | No | Yes |
