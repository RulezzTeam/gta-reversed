# Function: `FUN_01461f7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1461f7c` |
| **Signature** | `undefined FUN_01461f7c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x1461f7c\n0x1462006"]
    BB1["Block 1\n0x146202b\n0x146204d"]
    BB2["Block 2\n0x1462053\n0x1462057"]
    BB3["Block 3\n0x146205d\n0x1462089"]
    BB4["Block 4\n0x146208b\n0x146208b"]
    BB5["Block 5\n0x1462092\n0x146209b"]
    BB6["Block 6\n0x146209d\n0x14620d1"]
    BB7["Block 7\n0x14620d3\n0x14620d3"]
    BB8["Block 8\n0x14620da\n0x14620f2"]
    BB9["Block 9\n0x14620f4\n0x14620f4"]
    BB10["Block 10\n0x14620fb\n0x1462104"]
    BB11["Block 11\n0x1462106\n0x1462149"]
    BB12["Block 12\n0x146214f\n0x146219c"]
    BB13["Block 13\n0x14621ad\n0x14621ad"]
    BB14["Block 14\n0x146219e\n0x14621ab"]
    BB15["Block 15\n0x1462008\n0x1462026"]
    BB16["Block 16\n0x14621b2\n0x14621b5"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1461f7c | 0x1462006 | 0 | 2 |
| 1 | 0x146202b | 0x146204d | 1 | 2 |
| 2 | 0x1462053 | 0x1462057 | 1 | 2 |
| 3 | 0x146205d | 0x1462089 | 1 | 2 |
| 4 | 0x146208b | 0x146208b | 1 | 1 |
| 5 | 0x1462092 | 0x146209b | 2 | 2 |
| 6 | 0x146209d | 0x14620d1 | 1 | 2 |
| 7 | 0x14620d3 | 0x14620d3 | 1 | 1 |
| 8 | 0x14620da | 0x14620f2 | 2 | 2 |
| 9 | 0x14620f4 | 0x14620f4 | 1 | 1 |
| 10 | 0x14620fb | 0x1462104 | 3 | 2 |
| 11 | 0x1462106 | 0x1462149 | 1 | 1 |
| 12 | 0x146214f | 0x146219c | 4 | 2 |
| 13 | 0x14621ad | 0x14621ad | 1 | 1 |
| 14 | 0x146219e | 0x14621ab | 1 | 1 |
| 15 | 0x1462008 | 0x1462026 | 1 | 1 |
| 16 | 0x14621b2 | 0x14621b5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_c` | local | 15 |
| `cStack_1e5` | local | 20 |
| `iStack_1d8` | local | 18 |
| `iStack_9f0` | local | 6 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_1e0` | local | 16 |
| `uStack_1e4` | local | 14 |
| `uStack_50` | local | 15 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14699fc, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x145f84c, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01461f7c["FUN_01461f7c"]
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_01461f7c -->|"call"| _memcmp_callee
    _memset_callee["_memset"]
    FUN_01461f7c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01461f7c -->|"call"| FUN_0146824c_callee
    None_callee[""]
    FUN_01461f7c --->|"indirect"| None_callee
    FUN_0145f84c_callee["FUN_0145f84c"]
    FUN_01461f7c -->|"call"| FUN_0145f84c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1461fb8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1461fd3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1461ff6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146201d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146203d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1462079` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14620c1` | Yes | No |  |
| `_memcmp` | `—` | `0x14699fc` | `0x14620e8` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1462120` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x146213b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1462164` | Yes | No |  |
| `FUN_0145f84c` | `—` | `0x145f84c` | `0x146218a` | No | No |  |
