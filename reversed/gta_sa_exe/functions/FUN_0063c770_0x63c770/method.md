# Function: `FUN_0063c770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c770` |
| **Signature** | `undefined FUN_0063c770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x63c770\n0x63c77c"]
    BB1["Block 1\n0x63c77e\n0x63c795"]
    BB2["Block 2\n0x63c797\n0x63c799"]
    BB3["Block 3\n0x63c79b\n0x63c7a0"]
    BB4["Block 4\n0x63c7a2\n0x63c7a5"]
    BB5["Block 5\n0x63c7ac\n0x63c7ac"]
    BB6["Block 6\n0x63c7b0\n0x63c7b5"]
    BB7["Block 7\n0x63c812\n0x63c817"]
    BB8["Block 8\n0x63c819\n0x63c81f"]
    BB9["Block 9\n0x63c821\n0x63c82a"]
    BB10["Block 10\n0x63c82c\n0x63c82e"]
    BB11["Block 11\n0x63c833\n0x63c837"]
    BB12["Block 12\n0x63c7b7\n0x63c7bd"]
    BB13["Block 13\n0x63c7c0\n0x63c7d1"]
    BB14["Block 14\n0x63c7d3\n0x63c7dc"]
    BB15["Block 15\n0x63c7de\n0x63c7f1"]
    BB16["Block 16\n0x63c803\n0x63c80f"]
    BB17["Block 17\n0x63c7f3\n0x63c7fb"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c770 | 0x63c77c | 0 | 2 |
| 1 | 0x63c77e | 0x63c795 | 1 | 2 |
| 2 | 0x63c797 | 0x63c799 | 1 | 2 |
| 3 | 0x63c79b | 0x63c7a0 | 1 | 2 |
| 4 | 0x63c7a2 | 0x63c7a5 | 1 | 1 |
| 5 | 0x63c7ac | 0x63c7ac | 4 | 1 |
| 6 | 0x63c7b0 | 0x63c7b5 | 2 | 2 |
| 7 | 0x63c812 | 0x63c817 | 1 | 2 |
| 8 | 0x63c819 | 0x63c81f | 1 | 2 |
| 9 | 0x63c821 | 0x63c82a | 1 | 2 |
| 10 | 0x63c82c | 0x63c82e | 1 | 1 |
| 11 | 0x63c833 | 0x63c837 | 4 | 0 |
| 12 | 0x63c7b7 | 0x63c7bd | 1 | 1 |
| 13 | 0x63c7c0 | 0x63c7d1 | 2 | 2 |
| 14 | 0x63c7d3 | 0x63c7dc | 1 | 2 |
| 15 | 0x63c7de | 0x63c7f1 | 2 | 2 |
| 16 | 0x63c803 | 0x63c80f | 1 | 0 |
| 17 | 0x63c7f3 | 0x63c7fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6817d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x6513a0, 8) |
| call_arg | callee: (ram, 0x64fc00, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c770["FUN_0063c770"]
    FUN_006817d0_callee["FUN_006817d0"]
    FUN_0063c770 -->|"call"| FUN_006817d0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0063c770 -->|"call"| FUN_004d68b0_callee
    FUN_006513a0_callee["FUN_006513a0"]
    FUN_0063c770 -->|"call"| FUN_006513a0_callee
    FUN_0064fc00_callee["FUN_0064fc00"]
    FUN_0063c770 -->|"call"| FUN_0064fc00_callee
    _free_callee["_free"]
    FUN_0063c770 -->|"call"| _free_callee
    FUN_005df910_callee["FUN_005df910"]
    FUN_0063c770 -->|"call"| FUN_005df910_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x63c78e` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x63c7c7` | No | No |  |
| `FUN_006513a0` | `—` | `0x6513a0` | `0x63c7e7` | No | No |  |
| `FUN_0064fc00` | `—` | `0x64fc00` | `0x63c7f5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x63c7fb` | No | Yes | _free |
| `FUN_005df910` | `—` | `0x5df910` | `0x63c82e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859e70` | — | — | DATA | No | Yes |
| `0x86e924` | — | — | DATA | No | Yes |
| `0x86ea8c` | — | — | DATA | No | Yes |
