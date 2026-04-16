# Function: `FUN_00637970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637970` |
| **Signature** | `undefined FUN_00637970(void)` |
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
    BB0["Block 0\n0x637970\n0x63797d"]
    BB1["Block 1\n0x63797f\n0x637980"]
    BB2["Block 2\n0x637985\n0x63798a"]
    BB3["Block 3\n0x63798c\n0x637991"]
    BB4["Block 4\n0x637993\n0x63799b"]
    BB5["Block 5\n0x63799f\n0x6379b4"]
    BB6["Block 6\n0x6379c9\n0x6379cd"]
    BB7["Block 7\n0x6379b6\n0x6379c6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637970 | 0x63797d | 0 | 2 |
| 1 | 0x63797f | 0x637980 | 1 | 1 |
| 2 | 0x637985 | 0x63798a | 2 | 2 |
| 3 | 0x63798c | 0x637991 | 1 | 2 |
| 4 | 0x637993 | 0x63799b | 1 | 1 |
| 5 | 0x63799f | 0x6379b4 | 2 | 2 |
| 6 | 0x6379c9 | 0x6379cd | 2 | 0 |
| 7 | 0x6379b6 | 0x6379c6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x630f70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00637970["FUN_00637970"]
    FUN_00630f70_callee["FUN_00630f70"]
    FUN_00637970 -->|"call"| FUN_00630f70_callee
    None_callee[""]
    FUN_00637970 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00630f70` | `—` | `0x630f70` | `0x637980` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6379bf` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86deec` | — | — | DATA | No | Yes |
