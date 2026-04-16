# Function: `FUN_01015f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1015f40` |
| **Signature** | `undefined FUN_01015f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1015f40\n0x1015fcc"]
    BB1["Block 1\n0x1015fdd\n0x1015fe4"]
    BB2["Block 2\n0x101600c\n0x1016016"]
    BB3["Block 3\n0x1016027\n0x101602e"]
    BB4["Block 4\n0x1016056\n0x1016207"]
    BB5["Block 5\n0x1016018\n0x1016054"]
    BB6["Block 6\n0x1015fce\n0x101600a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1015f40 | 0x1015fcc | 0 | 1 |
| 1 | 0x1015fdd | 0x1015fe4 | 2 | 2 |
| 2 | 0x101600c | 0x1016016 | 1 | 1 |
| 3 | 0x1016027 | 0x101602e | 2 | 2 |
| 4 | 0x1016056 | 0x1016207 | 1 | 0 |
| 5 | 0x1016018 | 0x1016054 | 1 | 1 |
| 6 | 0x1015fce | 0x101600a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_80` | local | 20 |
| `iStack_18` | local | 20 |
| `iStack_2c` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 20 |
| `pvStack_10` | local | 20 |
| `sStack_6c` | local | 20 |
| `uStack_14` | local | 9 |
| `uStack_8` | local | 22 |
| `uStack_dc` | local | 3 |
| `uStack_e0` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | void * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1017120, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x11671c0, 8) |
| call_arg | callee: (ram, 0x1167200, 8) |
| call_arg | callee: (ram, 0x1167330, 8) |
| call_arg | callee: (ram, 0x10165e0, 8) |
| call_arg | callee: (ram, 0x1017ce0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1135aa0, 8) |
| call_arg | callee: (ram, 0x10165e0, 8) |
| call_arg | callee: (ram, 0x115d182, 8) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| call_arg | callee: (ram, 0xe3c380, 8) |
| call_arg | callee: (ram, 0xe3c380, 8) |
| call_arg | callee: (ram, 0x1020520, 8) |
| call_arg | callee: (ram, 0x1017120, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01015f40["FUN_01015f40"]
    _memset_callee["_memset"]
    FUN_01015f40 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01015f40 -->|"call"| _memcpy_callee
    FUN_01017120_callee["FUN_01017120"]
    FUN_01015f40 -->|"call"| FUN_01017120_callee
    _memcpy_callee["_memcpy"]
    FUN_01015f40 -->|"call"| _memcpy_callee
    FUN_011671c0_callee["FUN_011671c0"]
    FUN_01015f40 -->|"call"| FUN_011671c0_callee
    FUN_01167200_callee["FUN_01167200"]
    FUN_01015f40 -->|"call"| FUN_01167200_callee
    FUN_01167330_callee["FUN_01167330"]
    FUN_01015f40 -->|"call"| FUN_01167330_callee
    FUN_010165e0_callee["FUN_010165e0"]
    FUN_01015f40 -->|"call"| FUN_010165e0_callee
    FUN_01017ce0_callee["FUN_01017ce0"]
    FUN_01015f40 -->|"call"| FUN_01017ce0_callee
    _memcpy_callee["_memcpy"]
    FUN_01015f40 -->|"call"| _memcpy_callee
    FUN_01135aa0_callee["FUN_01135aa0"]
    FUN_01015f40 -->|"call"| FUN_01135aa0_callee
    FUN_010165e0_callee["FUN_010165e0"]
    FUN_01015f40 -->|"call"| FUN_010165e0_callee
    FUN_0115d182_callee["FUN_0115d182"]
    FUN_01015f40 -->|"call"| FUN_0115d182_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_01015f40 -->|"call"| FUN_0115d18c_callee
    FUN_00e3c380_callee["FUN_00e3c380"]
    FUN_01015f40 -->|"call"| FUN_00e3c380_callee
    FUN_00e3c380_callee["FUN_00e3c380"]
    FUN_01015f40 -->|"call"| FUN_00e3c380_callee
    FUN_01020520_callee["FUN_01020520"]
    FUN_01015f40 -->|"call"| FUN_01020520_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1015fa8` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1015fba` | No | No |  |
| `FUN_01017120` | `—` | `0x1017120` | `0x101606e` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1016088` | No | No |  |
| `FUN_011671c0` | `—` | `0x11671c0` | `0x1016097` | No | No |  |
| `FUN_01167200` | `—` | `0x1167200` | `0x10160ac` | No | No |  |
| `FUN_01167330` | `—` | `0x1167330` | `0x10160bf` | No | No |  |
| `FUN_010165e0` | `—` | `0x10165e0` | `0x10160d8` | No | No |  |
| `FUN_01017ce0` | `—` | `0x1017ce0` | `0x10160f6` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1016114` | No | No |  |
| `FUN_01135aa0` | `—` | `0x1135aa0` | `0x101612e` | No | No |  |
| `FUN_010165e0` | `—` | `0x10165e0` | `0x1016145` | No | No |  |
| `FUN_0115d182` | `—` | `0x115d182` | `0x1016151` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x1016159` | No | No |  |
| `FUN_00e3c380` | `—` | `0xe3c380` | `0x101617c` | No | No |  |
| `FUN_00e3c380` | `—` | `0xe3c380` | `0x10161a9` | No | No |  |
| `FUN_01020520` | `—` | `0x1020520` | `0x10161bf` | No | No |  |
| `FUN_01017120` | `—` | `0x1017120` | `0x10161d9` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10161ed` | No | No |  |
