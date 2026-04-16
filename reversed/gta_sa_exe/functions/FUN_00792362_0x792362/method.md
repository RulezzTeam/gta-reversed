# Function: `FUN_00792362`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792362` |
| **Signature** | `undefined FUN_00792362(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x792362\n0x792367"]
    BB1["Block 1\n0x79237f\n0x792383"]
    BB2["Block 2\n0x792385\n0x79238a"]
    BB3["Block 3\n0x79238c\n0x792390"]
    BB4["Block 4\n0x792392\n0x792395"]
    BB5["Block 5\n0x7923a6\n0x7923aa"]
    BB6["Block 6\n0x792397\n0x7923a3"]
    BB7["Block 7\n0x7923ac\n0x7923c6"]
    BB8["Block 8\n0x7923ca\n0x7923e1"]
    BB9["Block 9\n0x792369\n0x79237e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792362 | 0x792367 | 0 | 2 |
| 1 | 0x79237f | 0x792383 | 1 | 2 |
| 2 | 0x792385 | 0x79238a | 1 | 2 |
| 3 | 0x79238c | 0x792390 | 1 | 2 |
| 4 | 0x792392 | 0x792395 | 1 | 1 |
| 5 | 0x7923a6 | 0x7923aa | 2 | 2 |
| 6 | 0x792397 | 0x7923a3 | 1 | 1 |
| 7 | 0x7923ac | 0x7923c6 | 1 | 1 |
| 8 | 0x7923ca | 0x7923e1 | 4 | 0 |
| 9 | 0x792369 | 0x79237e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79227b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00792362["FUN_00792362"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00792362
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_00792362 -->|"call"| FUN_0079227b_callee
    None_callee[""]
    FUN_00792362 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079227b` | `—` | `0x79227b` | `0x792371` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7923dd` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b277` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b57c` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
