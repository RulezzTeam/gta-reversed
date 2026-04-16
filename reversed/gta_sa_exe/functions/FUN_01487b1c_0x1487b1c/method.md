# Function: `FUN_01487b1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487b1c` |
| **Signature** | `undefined FUN_01487b1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1487b1c\n0x1487b29"]
    BB1["Block 1\n0x1487b2b\n0x1487b4b"]
    BB2["Block 2\n0x1487b51\n0x1487b55"]
    BB3["Block 3\n0x1487b57\n0x1487b67"]
    BB4["Block 4\n0x1487b69\n0x1487b6f"]
    BB5["Block 5\n0x1487b72\n0x1487b78"]
    BB6["Block 6\n0x1487b8d\n0x1487b96"]
    BB7["Block 7\n0x1487ba1\n0x1487baa"]
    BB8["Block 8\n0x1487bc0\n0x1487bc5"]
    BB9["Block 9\n0x1487bac\n0x1487bb2"]
    BB10["Block 10\n0x1487bb4\n0x1487bbb"]
    BB11["Block 11\n0x1487b98\n0x1487bbe"]
    BB12["Block 12\n0x1487b7a\n0x1487b8b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB7
    BB12 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487b1c | 0x1487b29 | 0 | 2 |
| 1 | 0x1487b2b | 0x1487b4b | 1 | 1 |
| 2 | 0x1487b51 | 0x1487b55 | 2 | 2 |
| 3 | 0x1487b57 | 0x1487b67 | 1 | 2 |
| 4 | 0x1487b69 | 0x1487b6f | 1 | 1 |
| 5 | 0x1487b72 | 0x1487b78 | 2 | 2 |
| 6 | 0x1487b8d | 0x1487b96 | 3 | 1 |
| 7 | 0x1487ba1 | 0x1487baa | 2 | 2 |
| 8 | 0x1487bc0 | 0x1487bc5 | 1 | 0 |
| 9 | 0x1487bac | 0x1487bb2 | 1 | 2 |
| 10 | 0x1487bb4 | 0x1487bbb | 1 | 1 |
| 11 | 0x1487b98 | 0x1487bbe | 2 | 1 |
| 12 | 0x1487b7a | 0x1487b8b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `piStack_8` | local | 3 |
| `piStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487b1c["FUN_01487b1c"]
    FUN_01487acc_caller["FUN_01487acc"]
    FUN_01487acc_caller --> FUN_01487b1c
    None_callee[""]
    FUN_01487b1c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01487b1c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487acc` | `—` | `0x1487acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487b7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487bbb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487ae8` | FUN_01487acc | — | UNCONDITIONAL_CALL | Yes | Yes |
