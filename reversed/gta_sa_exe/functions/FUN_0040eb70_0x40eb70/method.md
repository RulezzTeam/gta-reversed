# Function: `FUN_0040eb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40eb70` |
| **Signature** | `undefined FUN_0040eb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x40eb70\n0x40ebad"]
    BB1["Block 1\n0x40ebaf\n0x40ebce"]
    BB2["Block 2\n0x40ebd2\n0x40ebe0"]
    BB3["Block 3\n0x40ebe6\n0x40ebf1"]
    BB4["Block 4\n0x40ebe2\n0x40ebe4"]
    BB5["Block 5\n0x40ebf4\n0x40ebfa"]
    BB6["Block 6\n0x40ec00\n0x40ec21"]
    BB7["Block 7\n0x40ec27\n0x40ec33"]
    BB8["Block 8\n0x40ec23\n0x40ec25"]
    BB9["Block 9\n0x40ec36\n0x40ec3a"]
    BB10["Block 10\n0x40ec3c\n0x40ec42"]
    BB11["Block 11\n0x40ec45\n0x40ec4d"]
    BB12["Block 12\n0x40ec4f\n0x40ecbf"]
    BB13["Block 13\n0x40ecc1\n0x40ecc8"]
    BB14["Block 14\n0x40ecca\n0x40ece5"]
    BB15["Block 15\n0x40ece7\n0x40ecec"]
    BB16["Block 16\n0x40ecf0\n0x40ecf7"]
    BB17["Block 17\n0x40ecf9\n0x40ed11"]
    BB18["Block 18\n0x40ed13\n0x40ed1b"]
    BB19["Block 19\n0x40ed1e\n0x40ed1f"]
    BB20["Block 20\n0x40ed21\n0x40ed2b"]
    BB21["Block 21\n0x40ed2e\n0x40ed3e"]
    BB22["Block 22\n0x40ed43\n0x40ed4e"]
    BB23["Block 23\n0x40ed50\n0x40ed5e"]
    BB24["Block 24\n0x40ed60\n0x40ed66"]
    BB25["Block 25\n0x40ed6b\n0x40ed71"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40eb70 | 0x40ebad | 0 | 2 |
| 1 | 0x40ebaf | 0x40ebce | 1 | 1 |
| 2 | 0x40ebd2 | 0x40ebe0 | 2 | 2 |
| 3 | 0x40ebe6 | 0x40ebf1 | 1 | 1 |
| 4 | 0x40ebe2 | 0x40ebe4 | 1 | 1 |
| 5 | 0x40ebf4 | 0x40ebfa | 2 | 2 |
| 6 | 0x40ec00 | 0x40ec21 | 2 | 2 |
| 7 | 0x40ec27 | 0x40ec33 | 1 | 1 |
| 8 | 0x40ec23 | 0x40ec25 | 1 | 1 |
| 9 | 0x40ec36 | 0x40ec3a | 2 | 2 |
| 10 | 0x40ec3c | 0x40ec42 | 1 | 1 |
| 11 | 0x40ec45 | 0x40ec4d | 2 | 2 |
| 12 | 0x40ec4f | 0x40ecbf | 2 | 2 |
| 13 | 0x40ecc1 | 0x40ecc8 | 1 | 2 |
| 14 | 0x40ecca | 0x40ece5 | 1 | 2 |
| 15 | 0x40ece7 | 0x40ecec | 1 | 1 |
| 16 | 0x40ecf0 | 0x40ecf7 | 2 | 2 |
| 17 | 0x40ecf9 | 0x40ed11 | 1 | 2 |
| 18 | 0x40ed13 | 0x40ed1b | 1 | 1 |
| 19 | 0x40ed1e | 0x40ed1f | 3 | 2 |
| 20 | 0x40ed21 | 0x40ed2b | 3 | 1 |
| 21 | 0x40ed2e | 0x40ed3e | 2 | 1 |
| 22 | 0x40ed43 | 0x40ed4e | 2 | 2 |
| 23 | 0x40ed50 | 0x40ed5e | 1 | 2 |
| 24 | 0x40ed60 | 0x40ed66 | 1 | 0 |
| 25 | 0x40ed6b | 0x40ed71 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 9 |
| `iVar6` | local | 5 |
| `param_1` | param | 1 |
| `pbVar4` | local | 3 |
| `puVar2` | local | 1 |
| `uStack_10` | local | 29 |
| `uStack_14` | local | 29 |
| `uStack_18` | local | 29 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4090a0, 8) |
| call_arg | callee: (ram, 0x409430, 8) |
| call_arg | callee: (ram, 0x405170, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x40d3f0, 8) |
| call_arg | callee: (ram, 0x5858d0, 8) |
| call_arg | callee: (ram, 0x44de00, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x610420, 8) |
| call_arg | callee: (ram, 0x421900, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40a150, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x4084f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x6160a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040eb70["FUN_0040eb70"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_0040eb70
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_0040eb70
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0040eb70
    FUN_006f72f0_caller["FUN_006f72f0"]
    FUN_006f72f0_caller --> FUN_0040eb70
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0040eb70
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_0040eb70
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_0040eb70
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_0040eb70
    FUN_00572300_callee["FUN_00572300"]
    FUN_0040eb70 -->|"call"| FUN_00572300_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0040eb70 -->|"call"| FUN_0056e010_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040eb70 -->|"call"| FUN_004089a0_callee
    FUN_004090a0_callee["FUN_004090a0"]
    FUN_0040eb70 -->|"call"| FUN_004090a0_callee
    FUN_00409430_callee["FUN_00409430"]
    FUN_0040eb70 -->|"call"| FUN_00409430_callee
    thunk_FUN_00405175_callee["thunk_FUN_00405175"]
    FUN_0040eb70 -->|"call"| thunk_FUN_00405175_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_0040eb70 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_0040d3f0_callee["FUN_0040d3f0"]
    FUN_0040eb70 -->|"call"| FUN_0040d3f0_callee
    FUN_005858d0_callee["FUN_005858d0"]
    FUN_0040eb70 -->|"call"| FUN_005858d0_callee
    thunk_FUN_01565690_callee["thunk_FUN_01565690"]
    FUN_0040eb70 -->|"call"| thunk_FUN_01565690_callee
    FUN_00572400_callee["FUN_00572400"]
    FUN_0040eb70 -->|"call"| FUN_00572400_callee
    FUN_00572400_callee["FUN_00572400"]
    FUN_0040eb70 -->|"call"| FUN_00572400_callee
    FUN_00572400_callee["FUN_00572400"]
    FUN_0040eb70 -->|"call"| FUN_00572400_callee
    FUN_00610420_callee["FUN_00610420"]
    FUN_0040eb70 -->|"call"| FUN_00610420_callee
    FUN_00421900_callee["FUN_00421900"]
    FUN_0040eb70 -->|"call"| FUN_00421900_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040eb70 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0156c100_callee["thunk_FUN_0156c100"]
    FUN_0040eb70 -->|"call"| thunk_FUN_0156c100_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_006f72f0` | `—` | `0x6f72f0` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572300` | `—` | `0x572300` | `0x40eb7b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x40ebb6` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ec3d` | No | No |  |
| `FUN_004090a0` | `—` | `0x4090a0` | `0x40ec56` | No | No |  |
| `FUN_00409430` | `—` | `0x409430` | `0x40ec5c` | No | No |  |
| `thunk_FUN_00405175` | `—` | `0x405170` | `0x40ec7d` | No | Yes | FUN_00405175 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x40ec84` | No | Yes | FUN_0040ea15 |
| `FUN_0040d3f0` | `—` | `0x40d3f0` | `0x40ec8c` | No | No |  |
| `FUN_005858d0` | `—` | `0x5858d0` | `0x40ec92` | No | No |  |
| `thunk_FUN_01565690` | `—` | `0x44de00` | `0x40ecb3` | No | Yes | FUN_01565690 |
| `FUN_00572400` | `—` | `0x572400` | `0x40eccd` | No | No |  |
| `FUN_00572400` | `—` | `0x572400` | `0x40ecdb` | No | No |  |
| `FUN_00572400` | `—` | `0x572400` | `0x40ecfc` | No | No |  |
| `FUN_00610420` | `—` | `0x610420` | `0x40ed01` | No | No |  |
| `FUN_00421900` | `—` | `0x421900` | `0x40ed07` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40ed16` | No | No |  |
| `thunk_FUN_0156c100` | `—` | `0x40a150` | `0x40ed26` | No | Yes | FUN_0156c100 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x40ed30` | No | Yes | FUN_0040ea15 |
| `FUN_004084f0` | `—` | `0x4084f0` | `0x40ed36` | No | No |  |
| `FUN_006160a0` | `—` | `0x6160a0` | `0x40ed66` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f0ab` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618ed1` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440820` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440855` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d525` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0af0` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4850f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f73df` | FUN_006f72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4425f0` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4414a7` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
