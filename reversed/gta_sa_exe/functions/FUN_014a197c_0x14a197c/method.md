# Function: `FUN_014a197c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a197c` |
| **Signature** | `undefined FUN_014a197c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x14a197c\n0x14a19a8"]
    BB1["Block 1\n0x14a19b4\n0x14a19d3"]
    BB2["Block 2\n0x14a1a8b\n0x14a1a8b"]
    BB3["Block 3\n0x14a19d9\n0x14a1a08"]
    BB4["Block 4\n0x14a1a13\n0x14a1a20"]
    BB5["Block 5\n0x14a1a2b\n0x14a1a33"]
    BB6["Block 6\n0x14a1a22\n0x14a1a52"]
    BB7["Block 7\n0x14a1a54\n0x14a1a6e"]
    BB8["Block 8\n0x14a1a70\n0x14a1a70"]
    BB9["Block 9\n0x14a1a77\n0x14a1a86"]
    BB10["Block 10\n0x14a1a0a\n0x14a1a11"]
    BB11["Block 11\n0x14a1a92\n0x14a1a9c"]
    BB12["Block 12\n0x14a19aa\n0x14a19af"]
    BB13["Block 13\n0x14a1a9f\n0x14a1aa2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a197c | 0x14a19a8 | 0 | 2 |
| 1 | 0x14a19b4 | 0x14a19d3 | 1 | 2 |
| 2 | 0x14a1a8b | 0x14a1a8b | 1 | 1 |
| 3 | 0x14a19d9 | 0x14a1a08 | 1 | 2 |
| 4 | 0x14a1a13 | 0x14a1a20 | 1 | 1 |
| 5 | 0x14a1a2b | 0x14a1a33 | 2 | 2 |
| 6 | 0x14a1a22 | 0x14a1a52 | 1 | 1 |
| 7 | 0x14a1a54 | 0x14a1a6e | 1 | 2 |
| 8 | 0x14a1a70 | 0x14a1a70 | 1 | 1 |
| 9 | 0x14a1a77 | 0x14a1a86 | 2 | 1 |
| 10 | 0x14a1a0a | 0x14a1a11 | 1 | 1 |
| 11 | 0x14a1a92 | 0x14a1a9c | 3 | 1 |
| 12 | 0x14a19aa | 0x14a19af | 1 | 1 |
| 13 | 0x14a1a9f | 0x14a1aa2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar2` | local | 3 |
| `uStack_10` | local | 10 |
| `uStack_1c` | local | 3 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 16 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x89304689, 4) |
| call_arg | callee: (const, 0xd900858b, 4) |
| call_arg | callee: (const, 0x880dd852, 4) |
| call_arg | callee: (ram, 0x14b01ed, 8) |
| call_arg | callee: (const, 0x880dd852, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x5824548d, 4) |
| call_arg | callee: (ram, 0x14b01e8, 8) |
| call_arg | callee: (const, 0xc483204e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a197c["FUN_014a197c"]
    None_callee[""]
    FUN_014a197c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a197c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a197c --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_014a197c -->|"call"| operator_new_callee
    None_callee[""]
    FUN_014a197c --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a197c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_014a197c -->|"call"| _free_callee
    None_callee[""]
    FUN_014a197c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x89304689, 4)` | `—` | `(const, 0x89304689, 4)` | `0x14a1999` | Yes | No |  |
| `(const, 0xd900858b, 4)` | `—` | `(const, 0xd900858b, 4)` | `0x14a19a0` | Yes | No |  |
| `(const, 0x880dd852, 4)` | `—` | `(const, 0x880dd852, 4)` | `0x14a19c9` | Yes | No |  |
| `operator_new` | `—` | `0x14b01ed` | `0x14a19dd` | No | No |  |
| `(const, 0x880dd852, 4)` | `—` | `(const, 0x880dd852, 4)` | `0x14a1a00` | Yes | No |  |
| `(const, 0x5824548d, 4)` | `—` | `(const, 0x5824548d, 4)` | `0x14a1a66` | Yes | No |  |
| `_free` | `—` | `0x14b01e8` | `0x14a1a81` | No | Yes | _free |
| `(const, 0xc483204e, 4)` | `—` | `(const, 0xc483204e, 4)` | `0x14a1a96` | Yes | No |  |
