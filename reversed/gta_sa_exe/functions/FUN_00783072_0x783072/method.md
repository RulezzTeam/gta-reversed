# Function: `FUN_00783072`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783072` |
| **Signature** | `undefined FUN_00783072(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x783072\n0x783080"]
    BB1["Block 1\n0x783082\n0x783086"]
    BB2["Block 2\n0x783088\n0x78308d"]
    BB3["Block 3\n0x78308f\n0x783093"]
    BB4["Block 4\n0x783095\n0x78309a"]
    BB5["Block 5\n0x78309c\n0x7830a0"]
    BB6["Block 6\n0x7830a2\n0x7830a5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783072 | 0x783080 | 0 | 2 |
| 1 | 0x783082 | 0x783086 | 1 | 1 |
| 2 | 0x783088 | 0x78308d | 2 | 2 |
| 3 | 0x78308f | 0x783093 | 1 | 1 |
| 4 | 0x783095 | 0x78309a | 2 | 2 |
| 5 | 0x78309c | 0x7830a0 | 1 | 1 |
| 6 | 0x7830a2 | 0x7830a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783072["FUN_00783072"]
    FUN_00783929_caller["FUN_00783929"]
    FUN_00783929_caller --> FUN_00783072
    None_callee[""]
    FUN_00783072 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00783072 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00783072 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00783072 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783929` | `—` | `0x783929` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783086` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783093` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7830a0` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x7830a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78392c` | FUN_00783929 | — | UNCONDITIONAL_CALL | Yes | Yes |
