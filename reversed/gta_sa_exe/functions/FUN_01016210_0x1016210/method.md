# Function: `FUN_01016210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1016210` |
| **Signature** | `undefined FUN_01016210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x1016210\n0x1016294"]
    BB1["Block 1\n0x1016299\n0x101635b"]
    BB2["Block 2\n0x101635d\n0x1016361"]
    BB3["Block 3\n0x1016367\n0x101636b"]
    BB4["Block 4\n0x101636d\n0x1016377"]
    BB5["Block 5\n0x1016379\n0x10165d1"]
    BB6["Block 6\n0x10163a0\n0x101643b"]
    BB7["Block 7\n0x101644c\n0x1016454"]
    BB8["Block 8\n0x101643d\n0x101644a"]
    BB9["Block 9\n0x1016459\n0x1016466"]
    BB10["Block 10\n0x1016468\n0x101646c"]
    BB11["Block 11\n0x1016472\n0x1016476"]
    BB12["Block 12\n0x1016478\n0x1016485"]
    BB13["Block 13\n0x1016487\n0x10165d1"]
    BB14["Block 14\n0x10164ae\n0x10164e1"]
    BB15["Block 15\n0x10164f2\n0x10164f9"]
    BB16["Block 16\n0x10164e3\n0x101651f"]
    BB17["Block 17\n0x1016521\n0x101652b"]
    BB18["Block 18\n0x101653c\n0x1016543"]
    BB19["Block 19\n0x101652d\n0x1016569"]
    BB20["Block 20\n0x101656b\n0x10165d1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1016210 | 0x1016294 | 0 | 1 |
| 1 | 0x1016299 | 0x101635b | 3 | 2 |
| 2 | 0x101635d | 0x1016361 | 1 | 2 |
| 3 | 0x1016367 | 0x101636b | 2 | 2 |
| 4 | 0x101636d | 0x1016377 | 1 | 2 |
| 5 | 0x1016379 | 0x10165d1 | 1 | 0 |
| 6 | 0x10163a0 | 0x101643b | 2 | 2 |
| 7 | 0x101644c | 0x1016454 | 1 | 1 |
| 8 | 0x101643d | 0x101644a | 1 | 1 |
| 9 | 0x1016459 | 0x1016466 | 2 | 2 |
| 10 | 0x1016468 | 0x101646c | 1 | 2 |
| 11 | 0x1016472 | 0x1016476 | 2 | 2 |
| 12 | 0x1016478 | 0x1016485 | 1 | 2 |
| 13 | 0x1016487 | 0x10165d1 | 1 | 0 |
| 14 | 0x10164ae | 0x10164e1 | 2 | 1 |
| 15 | 0x10164f2 | 0x10164f9 | 2 | 2 |
| 16 | 0x10164e3 | 0x101651f | 1 | 1 |
| 17 | 0x1016521 | 0x101652b | 1 | 1 |
| 18 | 0x101653c | 0x1016543 | 2 | 2 |
| 19 | 0x101652d | 0x1016569 | 1 | 1 |
| 20 | 0x101656b | 0x10165d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_44` | local | 22 |
| `asStack_70` | local | 30 |
| `cStack_19` | local | 22 |
| `iStack_48` | local | 31 |
| `iStack_8` | local | 35 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_5` | param | 1 |
| `puStack_c` | local | 31 |
| `pvStack_10` | local | 31 |
| `sStack_18` | local | 30 |
| `sStack_5c` | local | 30 |
| `uStack_124` | local | 3 |
| `uStack_128` | local | 3 |
| `uStack_14` | local | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_1 | void * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3c380, 8) |
| call_arg | callee: (ram, 0xe3c380, 8) |
| call_arg | callee: (ram, 0x1020520, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1017120, 8) |
| call_arg | callee: (ram, 0x1135aa0, 8) |
| call_arg | callee: (ram, 0x10165e0, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x101bee0, 8) |
| call_arg | callee: (ram, 0x11671c0, 8) |
| call_arg | callee: (ram, 0x1167200, 8) |
| call_arg | callee: (ram, 0x1167330, 8) |
| call_arg | callee: (ram, 0x10165e0, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1017120, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01016210["FUN_01016210"]
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01016210 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01016210 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3c380_callee["FUN_00e3c380"]
    FUN_01016210 -->|"call"| FUN_00e3c380_callee
    FUN_00e3c380_callee["FUN_00e3c380"]
    FUN_01016210 -->|"call"| FUN_00e3c380_callee
    FUN_01020520_callee["FUN_01020520"]
    FUN_01016210 -->|"call"| FUN_01020520_callee
    _memset_callee["_memset"]
    FUN_01016210 -->|"call"| _memset_callee
    FUN_01017120_callee["FUN_01017120"]
    FUN_01016210 -->|"call"| FUN_01017120_callee
    FUN_01135aa0_callee["FUN_01135aa0"]
    FUN_01016210 -->|"call"| FUN_01135aa0_callee
    FUN_010165e0_callee["FUN_010165e0"]
    FUN_01016210 -->|"call"| FUN_010165e0_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_01016210 -->|"call"| FUN_00e3aee0_callee
    _memcpy_callee["_memcpy"]
    FUN_01016210 -->|"call"| _memcpy_callee
    FUN_0101bee0_callee["FUN_0101bee0"]
    FUN_01016210 -->|"call"| FUN_0101bee0_callee
    FUN_011671c0_callee["FUN_011671c0"]
    FUN_01016210 -->|"call"| FUN_011671c0_callee
    FUN_01167200_callee["FUN_01167200"]
    FUN_01016210 -->|"call"| FUN_01167200_callee
    FUN_01167330_callee["FUN_01167330"]
    FUN_01016210 -->|"call"| FUN_01167330_callee
    FUN_010165e0_callee["FUN_010165e0"]
    FUN_01016210 -->|"call"| FUN_010165e0_callee
    _memcmp_callee["_memcmp"]
    FUN_01016210 -->|"call"| _memcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x1016236` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1016294` | No | No |  |
| `FUN_00e3c380` | `—` | `0xe3c380` | `0x10162a9` | No | No |  |
| `FUN_00e3c380` | `—` | `0xe3c380` | `0x10162d3` | No | No |  |
| `FUN_01020520` | `—` | `0x1020520` | `0x10162e6` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x10162f8` | No | No |  |
| `FUN_01017120` | `—` | `0x1017120` | `0x1016312` | No | No |  |
| `FUN_01135aa0` | `—` | `0x1135aa0` | `0x1016329` | No | No |  |
| `FUN_010165e0` | `—` | `0x10165e0` | `0x1016340` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x1016390` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10163af` | No | No |  |
| `FUN_0101bee0` | `—` | `0x101bee0` | `0x10163cd` | No | No |  |
| `FUN_011671c0` | `—` | `0x11671c0` | `0x10163dc` | No | No |  |
| `FUN_01167200` | `—` | `0x1167200` | `0x10163f1` | No | No |  |
| `FUN_01167330` | `—` | `0x1167330` | `0x1016404` | No | No |  |
| `FUN_010165e0` | `—` | `0x10165e0` | `0x101641a` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x1016431` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1016445` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1016454` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x101645f` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x101647e` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x101649e` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10164bd` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10164cf` | No | No |  |
| `FUN_01017120` | `—` | `0x1017120` | `0x1016583` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x101659a` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x10165b9` | No | No |  |
