# Function: `FUN_01487bcc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487bcc` |
| **Signature** | `undefined FUN_01487bcc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x1487bcc\n0x1487bdc"]
    BB1["Block 1\n0x1487bde\n0x1487be4"]
    BB2["Block 2\n0x1487be7\n0x1487bed"]
    BB3["Block 3\n0x1487c27\n0x1487c30"]
    BB4["Block 4\n0x1487c3b\n0x1487c44"]
    BB5["Block 5\n0x1487c5a\n0x1487c65"]
    BB6["Block 6\n0x1487c46\n0x1487c4c"]
    BB7["Block 7\n0x1487c4e\n0x1487c55"]
    BB8["Block 8\n0x1487c32\n0x1487c58"]
    BB9["Block 9\n0x1487bef\n0x1487bf6"]
    BB10["Block 10\n0x1487bf8\n0x1487c07"]
    BB11["Block 11\n0x1487c0a\n0x1487c25"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487bcc | 0x1487bdc | 0 | 2 |
| 1 | 0x1487bde | 0x1487be4 | 1 | 1 |
| 2 | 0x1487be7 | 0x1487bed | 2 | 2 |
| 3 | 0x1487c27 | 0x1487c30 | 2 | 1 |
| 4 | 0x1487c3b | 0x1487c44 | 2 | 2 |
| 5 | 0x1487c5a | 0x1487c65 | 1 | 0 |
| 6 | 0x1487c46 | 0x1487c4c | 1 | 2 |
| 7 | 0x1487c4e | 0x1487c55 | 1 | 1 |
| 8 | 0x1487c32 | 0x1487c58 | 2 | 1 |
| 9 | 0x1487bef | 0x1487bf6 | 1 | 2 |
| 10 | 0x1487bf8 | 0x1487c07 | 1 | 1 |
| 11 | 0x1487c0a | 0x1487c25 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 3 |
| `piStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1487c6c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01487bcc["FUN_01487bcc"]
    FUN_01487acc_caller["FUN_01487acc"]
    FUN_01487acc_caller --> FUN_01487bcc
    None_callee[""]
    FUN_01487bcc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01487bcc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01487bcc --->|"indirect"| None_callee
    FUN_01487c6c_callee["FUN_01487c6c"]
    FUN_01487bcc -->|"call"| FUN_01487c6c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487acc` | `—` | `0x1487acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487c07` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487c19` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487c55` | Yes | No |  |
| `FUN_01487c6c` | `—` | `0x1487c6c` | `0x1487c5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487b04` | FUN_01487acc | — | UNCONDITIONAL_CALL | Yes | Yes |
