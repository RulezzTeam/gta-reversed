# Function: `FUN_007230a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7230a0` |
| **Signature** | `undefined FUN_007230a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7230a0\n0x7230a7"]
    BB1["Block 1\n0x7230ad\n0x7230c6"]
    BB2["Block 2\n0x7230c8\n0x7230e4"]
    BB3["Block 3\n0x7230e6\n0x723102"]
    BB4["Block 4\n0x72314f\n0x72314f"]
    BB5["Block 5\n0x723104\n0x723113"]
    BB6["Block 6\n0x72311d\n0x723149"]
    BB7["Block 7\n0x72314f\n0x72314f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7230a0 | 0x7230a7 | 0 | 2 |
| 1 | 0x7230ad | 0x7230c6 | 1 | 2 |
| 2 | 0x7230c8 | 0x7230e4 | 1 | 2 |
| 3 | 0x7230e6 | 0x723102 | 1 | 2 |
| 4 | 0x72314f | 0x72314f | 1 | 0 |
| 5 | 0x723104 | 0x723113 | 1 | 1 |
| 6 | 0x72311d | 0x723149 | 3 | 1 |
| 7 | 0x72314f | 0x72314f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007230a0["FUN_007230a0"]
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_007230a0
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_007230a0 -->|"call"| FUN_0049ea50_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007230a0 -->|"call"| FUN_007fb230_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007230a0 -->|"call"| FUN_007fb230_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_007230a0 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007230a0 -->|"call"| FUN_007fb230_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_007230a0 -->|"call"| FUN_007fb230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726df0` | `—` | `0x726df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x7230be` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7230d5` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7230f3` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x72310b` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x72312a` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x723141` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72701d` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7c71c` | — | FUN_007230a0 | — | READ | Yes | Yes |
