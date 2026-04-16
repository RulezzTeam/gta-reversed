# Function: `FUN_004c3ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3ec0` |
| **Signature** | `undefined FUN_004c3ec0(void)` |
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
    BB0["Block 0\n0x4c3ec0\n0x4c3ec8"]
    BB1["Block 1\n0x4c3eca\n0x4c3ece"]
    BB2["Block 2\n0x4c3ed0\n0x4c3edc"]
    BB3["Block 3\n0x4c3ede\n0x4c3ee2"]
    BB4["Block 4\n0x4c3ee4\n0x4c3ef0"]
    BB5["Block 5\n0x4c3ef2\n0x4c3ef8"]
    BB6["Block 6\n0x4c3eff\n0x4c3f00"]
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
| 0 | 0x4c3ec0 | 0x4c3ec8 | 0 | 2 |
| 1 | 0x4c3eca | 0x4c3ece | 1 | 1 |
| 2 | 0x4c3ed0 | 0x4c3edc | 2 | 2 |
| 3 | 0x4c3ede | 0x4c3ee2 | 1 | 1 |
| 4 | 0x4c3ee4 | 0x4c3ef0 | 2 | 2 |
| 5 | 0x4c3ef2 | 0x4c3ef8 | 1 | 1 |
| 6 | 0x4c3eff | 0x4c3f00 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c3ec0["FUN_004c3ec0"]
    FUN_00607300_caller["FUN_00607300"]
    FUN_00607300_caller --> FUN_004c3ec0
    Unwind_0083bc00_caller["Unwind@0083bc00"]
    Unwind_0083bc00_caller --> FUN_004c3ec0
    Unwind_0083ea8b_caller["Unwind@0083ea8b"]
    Unwind_0083ea8b_caller --> FUN_004c3ec0
    Unwind_0083ea6b_caller["Unwind@0083ea6b"]
    Unwind_0083ea6b_caller --> FUN_004c3ec0
    None_callee[""]
    FUN_004c3ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3ec0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3ec0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607300` | `—` | `0x607300` |
| `Unwind@0083bc00` | `—` | `0x83bc00` |
| `Unwind@0083ea8b` | `—` | `0x83ea8b` |
| `Unwind@0083ea6b` | `—` | `0x83ea6b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3ece` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3ee2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3ef6` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607375` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bc03` | Unwind@0083bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea71` | Unwind@0083ea6b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea91` | Unwind@0083ea8b | — | UNCONDITIONAL_CALL | Yes | Yes |
