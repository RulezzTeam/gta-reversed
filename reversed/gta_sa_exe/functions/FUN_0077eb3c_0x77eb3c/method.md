# Function: `FUN_0077eb3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77eb3c` |
| **Signature** | `undefined FUN_0077eb3c(void)` |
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
    BB0["Block 0\n0x77eb3c\n0x77eb55"]
    BB1["Block 1\n0x77eb57\n0x77eb5a"]
    BB2["Block 2\n0x77eb66\n0x77eb6f"]
    BB3["Block 3\n0x77eb71\n0x77eb74"]
    BB4["Block 4\n0x77eb76\n0x77eb7b"]
    BB5["Block 5\n0x77eb7d\n0x77eb80"]
    BB6["Block 6\n0x77eb82\n0x77eb85"]
    BB7["Block 7\n0x77eb5c\n0x77ee74"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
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
| 0 | 0x77eb3c | 0x77eb55 | 0 | 2 |
| 1 | 0x77eb57 | 0x77eb5a | 1 | 2 |
| 2 | 0x77eb66 | 0x77eb6f | 1 | 2 |
| 3 | 0x77eb71 | 0x77eb74 | 1 | 1 |
| 4 | 0x77eb76 | 0x77eb7b | 2 | 2 |
| 5 | 0x77eb7d | 0x77eb80 | 1 | 1 |
| 6 | 0x77eb82 | 0x77eb85 | 2 | 0 |
| 7 | 0x77eb5c | 0x77ee74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077eb3c["FUN_0077eb3c"]
    FUN_0077eebc_caller["FUN_0077eebc"]
    FUN_0077eebc_caller --> FUN_0077eb3c
    FUN_0077ee77_caller["FUN_0077ee77"]
    FUN_0077ee77_caller --> FUN_0077eb3c
    FUN_0077eef7_caller["FUN_0077eef7"]
    FUN_0077eef7_caller --> FUN_0077eb3c
    None_callee[""]
    FUN_0077eb3c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077eb3c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0077eb3c -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077eebc` | `—` | `0x77eebc` |
| `FUN_0077ee77` | `—` | `0x77ee77` |
| `FUN_0077eef7` | `—` | `0x77eef7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77eb74` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77eb80` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x77eb85` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77eeb2` | FUN_0077ee77 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eeed` | FUN_0077eebc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77efac` | FUN_0077eef7 | — | UNCONDITIONAL_CALL | Yes | Yes |
