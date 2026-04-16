# Function: `FUN_004aabf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aabf0` |
| **Signature** | `undefined FUN_004aabf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4aabf0\n0x4aabfe"]
    BB1["Block 1\n0x4aac31\n0x4aac36"]
    BB2["Block 2\n0x4aac44\n0x4aac46"]
    BB3["Block 3\n0x4aac38\n0x4aac39"]
    BB4["Block 4\n0x4aac00\n0x4aac03"]
    BB5["Block 5\n0x4aac05\n0x4aac12"]
    BB6["Block 6\n0x4aac19\n0x4aac19"]
    BB7["Block 7\n0x4aac14\n0x4aac17"]
    BB8["Block 8\n0x4aac1b\n0x4aac1b"]
    BB9["Block 9\n0x4aac1e\n0x4aac27"]
    BB10["Block 10\n0x4aac2c\n0x4aac2c"]
    BB11["Block 11\n0x4aac2e\n0x4aac30"]
    BB12["Block 12\n0x4aac2c\n0x4aac2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aabf0 | 0x4aabfe | 0 | 2 |
| 1 | 0x4aac31 | 0x4aac36 | 1 | 2 |
| 2 | 0x4aac44 | 0x4aac46 | 1 | 0 |
| 3 | 0x4aac38 | 0x4aac39 | 1 | 0 |
| 4 | 0x4aac00 | 0x4aac03 | 1 | 2 |
| 5 | 0x4aac05 | 0x4aac12 | 1 | 2 |
| 6 | 0x4aac19 | 0x4aac19 | 1 | 1 |
| 7 | 0x4aac14 | 0x4aac17 | 1 | 1 |
| 8 | 0x4aac1b | 0x4aac1b | 2 | 1 |
| 9 | 0x4aac1e | 0x4aac27 | 2 | 1 |
| 10 | 0x4aac2c | 0x4aac2c | 2 | 2 |
| 11 | 0x4aac2e | 0x4aac30 | 1 | 0 |
| 12 | 0x4aac2c | 0x4aac2c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aabf0["FUN_004aabf0"]
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004aabf0 -->|"call"| FUN_0072f420_callee
    _free_callee["_free"]
    FUN_004aabf0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4aac08` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4aac39` | No | Yes | _free |
