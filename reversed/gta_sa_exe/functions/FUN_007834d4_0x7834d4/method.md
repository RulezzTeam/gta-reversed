# Function: `FUN_007834d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7834d4` |
| **Signature** | `undefined FUN_007834d4(void)` |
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
    BB0["Block 0\n0x7834d4\n0x7834e2"]
    BB1["Block 1\n0x7834e4\n0x7834e8"]
    BB2["Block 2\n0x7834ea\n0x7834ef"]
    BB3["Block 3\n0x7834f1\n0x7834f5"]
    BB4["Block 4\n0x7834f7\n0x7834fc"]
    BB5["Block 5\n0x7834fe\n0x783502"]
    BB6["Block 6\n0x783504\n0x783507"]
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
| 0 | 0x7834d4 | 0x7834e2 | 0 | 2 |
| 1 | 0x7834e4 | 0x7834e8 | 1 | 1 |
| 2 | 0x7834ea | 0x7834ef | 2 | 2 |
| 3 | 0x7834f1 | 0x7834f5 | 1 | 1 |
| 4 | 0x7834f7 | 0x7834fc | 2 | 2 |
| 5 | 0x7834fe | 0x783502 | 1 | 1 |
| 6 | 0x783504 | 0x783507 | 2 | 0 |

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
    FUN_007834d4["FUN_007834d4"]
    FUN_00783961_caller["FUN_00783961"]
    FUN_00783961_caller --> FUN_007834d4
    None_callee[""]
    FUN_007834d4 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007834d4 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007834d4 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_007834d4 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783961` | `—` | `0x783961` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7834e8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7834f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783502` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x783507` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783964` | FUN_00783961 | — | UNCONDITIONAL_CALL | Yes | Yes |
