# Function: `FUN_0061aeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61aeb0` |
| **Signature** | `undefined FUN_0061aeb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x61aeb0\n0x61aee0"]
    BB1["Block 1\n0x61aee2\n0x61aef0"]
    BB2["Block 2\n0x61aef2\n0x61aef6"]
    BB3["Block 3\n0x61aef8\n0x61aef8"]
    BB4["Block 4\n0x61aeff\n0x61af04"]
    BB5["Block 5\n0x61af06\n0x61af14"]
    BB6["Block 6\n0x61af16\n0x61af1a"]
    BB7["Block 7\n0x61af1c\n0x61af1c"]
    BB8["Block 8\n0x61af23\n0x61af41"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61aeb0 | 0x61aee0 | 0 | 2 |
| 1 | 0x61aee2 | 0x61aef0 | 1 | 2 |
| 2 | 0x61aef2 | 0x61aef6 | 1 | 1 |
| 3 | 0x61aef8 | 0x61aef8 | 2 | 1 |
| 4 | 0x61aeff | 0x61af04 | 2 | 2 |
| 5 | 0x61af06 | 0x61af14 | 1 | 2 |
| 6 | 0x61af16 | 0x61af1a | 1 | 1 |
| 7 | 0x61af1c | 0x61af1c | 2 | 1 |
| 8 | 0x61af23 | 0x61af41 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a6f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061aeb0["FUN_0061aeb0"]
    FUN_0061bd80_caller["FUN_0061bd80"]
    FUN_0061bd80_caller --> FUN_0061aeb0
    FUN_00563280_callee["FUN_00563280"]
    FUN_0061aeb0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_0061aeb0 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0061aeb0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_0061aeb0 --->|"indirect"| None_callee
    FUN_0061a6f0_callee["FUN_0061a6f0"]
    FUN_0061aeb0 -->|"call"| FUN_0061a6f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061bd80` | `—` | `0x61bd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x61aee3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61aef6` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x61af07` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61af1a` | Yes | No |  |
| `FUN_0061a6f0` | `—` | `0x61a6f0` | `0x61af2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bd83` | FUN_0061bd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
