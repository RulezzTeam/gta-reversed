# Function: `FUN_005cc610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc610` |
| **Signature** | `undefined FUN_005cc610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc610\n0x5cc61d"]
    BB1["Block 1\n0x5cc61f\n0x5cc62a"]
    BB2["Block 2\n0x5cc694\n0x5cc697"]
    BB3["Block 3\n0x5cc62c\n0x5cc643"]
    BB4["Block 4\n0x5cc685\n0x5cc692"]
    BB5["Block 5\n0x5cc694\n0x5cc697"]
    BB6["Block 6\n0x5cc645\n0x5cc667"]
    BB7["Block 7\n0x5cc671\n0x5cc684"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc610 | 0x5cc61d | 0 | 2 |
| 1 | 0x5cc61f | 0x5cc62a | 1 | 2 |
| 2 | 0x5cc694 | 0x5cc697 | 1 | 0 |
| 3 | 0x5cc62c | 0x5cc643 | 2 | 2 |
| 4 | 0x5cc685 | 0x5cc692 | 1 | 2 |
| 5 | 0x5cc694 | 0x5cc697 | 1 | 0 |
| 6 | 0x5cc645 | 0x5cc667 | 1 | 1 |
| 7 | 0x5cc671 | 0x5cc684 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cc0f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc610["FUN_005cc610"]
    FUN_005cc0f0_callee["FUN_005cc0f0"]
    FUN_005cc610 -->|"call"| FUN_005cc0f0_callee
    None_callee[""]
    FUN_005cc610 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc610 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cc0f0` | `—` | `0x5cc0f0` | `0x5cc620` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc661` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc68a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc7fa` | FUN_005cc7d0 | — | DATA | No | Yes |
