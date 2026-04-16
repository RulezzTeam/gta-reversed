# Function: `FUN_0072fef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fef0` |
| **Signature** | `undefined FUN_0072fef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72fef0\n0x72fefb"]
    BB1["Block 1\n0x72ff00\n0x72ff12"]
    BB2["Block 2\n0x72ff14\n0x72ff27"]
    BB3["Block 3\n0x72ff29\n0x72ff2a"]
    BB4["Block 4\n0x72ff39\n0x72ff3b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fef0 | 0x72fefb | 0 | 2 |
| 1 | 0x72ff00 | 0x72ff12 | 2 | 2 |
| 2 | 0x72ff14 | 0x72ff27 | 2 | 2 |
| 3 | 0x72ff29 | 0x72ff2a | 1 | 0 |
| 4 | 0x72ff39 | 0x72ff3b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fef0["FUN_0072fef0"]
    None_callee[""]
    FUN_0072fef0 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0072fef0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72ff09` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x72ff2a` | No | Yes | _free |
