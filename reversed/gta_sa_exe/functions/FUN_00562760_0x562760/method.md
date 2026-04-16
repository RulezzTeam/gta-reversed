# Function: `FUN_00562760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562760` |
| **Signature** | `undefined FUN_00562760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x562760\n0x56276d"]
    BB1["Block 1\n0x562770\n0x562775"]
    BB2["Block 2\n0x562777\n0x562787"]
    BB3["Block 3\n0x562789\n0x56278c"]
    BB4["Block 4\n0x56278e\n0x5627a0"]
    BB5["Block 5\n0x5627a3\n0x5627b3"]
    BB6["Block 6\n0x5627b5\n0x5627b5"]
    BB7["Block 7\n0x5627bc\n0x5627c0"]
    BB8["Block 8\n0x5627c2\n0x5627c5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562760 | 0x56276d | 0 | 1 |
| 1 | 0x562770 | 0x562775 | 2 | 2 |
| 2 | 0x562777 | 0x562787 | 1 | 2 |
| 3 | 0x562789 | 0x56278c | 1 | 2 |
| 4 | 0x56278e | 0x5627a0 | 1 | 1 |
| 5 | 0x5627a3 | 0x5627b3 | 3 | 2 |
| 6 | 0x5627b5 | 0x5627b5 | 1 | 1 |
| 7 | 0x5627bc | 0x5627c0 | 3 | 2 |
| 8 | 0x5627c2 | 0x5627c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562120, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000032, 4) |
| global_write | addr: (unique, 0x10000036, 4) |
| global_write | addr: (unique, 0x1000003a, 4) |
| global_write | addr: (unique, 0x1000003e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562760["FUN_00562760"]
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FUN_00562760
    FUN_00562120_callee["FUN_00562120"]
    FUN_00562760 -->|"call"| FUN_00562120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562c90` | `—` | `0x562c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562120` | `—` | `0x562120` | `0x56279b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562e44` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
