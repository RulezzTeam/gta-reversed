# Function: `FUN_007ecef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecef0` |
| **Signature** | `undefined FUN_007ecef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecef0\n0x7ecf1a"]
    BB1["Block 1\n0x7ecf20\n0x7ecf3f"]
    BB2["Block 2\n0x7ed0a6\n0x7ed0c2"]
    BB3["Block 3\n0x7ed093\n0x7ed09a"]
    BB4["Block 4\n0x7ed09f\n0x7ed09f"]
    BB5["Block 5\n0x7ed09f\n0x7ed09f"]
    BB6["Block 6\n0x7ed02b\n0x7ed02e"]
    BB7["Block 7\n0x7ed07a\n0x7ed08e"]
    BB8["Block 8\n0x7ed030\n0x7ed031"]
    BB9["Block 9\n0x7ed06d\n0x7ed078"]
    BB10["Block 10\n0x7ed033\n0x7ed034"]
    BB11["Block 11\n0x7ed054\n0x7ed06b"]
    BB12["Block 12\n0x7ed036\n0x7ed052"]
    BB13["Block 13\n0x7ecf6c\n0x7ecf73"]
    BB14["Block 14\n0x7ecfe0\n0x7ecfec"]
    BB15["Block 15\n0x7ecf75\n0x7ecf76"]
    BB16["Block 16\n0x7ecfcd\n0x7ecfde"]
    BB17["Block 17\n0x7ecf78\n0x7ecf79"]
    BB18["Block 18\n0x7ecfb9\n0x7ecfcb"]
    BB19["Block 19\n0x7ecff2\n0x7ecff7"]
    BB20["Block 20\n0x7ecff9\n0x7ecff9"]
    BB21["Block 21\n0x7ecf7b\n0x7ecf94"]
    BB22["Block 22\n0x7ecf97\n0x7ecfb7"]
    BB23["Block 23\n0x7ecf46\n0x7ecf5c"]
    BB24["Block 24\n0x7ecf62\n0x7ecf67"]
    BB25["Block 25\n0x7ed000\n0x7ed002"]
    BB26["Block 26\n0x7ed0c7\n0x7ed0d0"]
    BB27["Block 27\n0x7ed008\n0x7ed02a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB27
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB27
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"fallthrough"| BB25
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecef0 | 0x7ecf1a | 0 | 2 |
| 1 | 0x7ecf20 | 0x7ecf3f | 1 | 5 |
| 2 | 0x7ed0a6 | 0x7ed0c2 | 1 | 1 |
| 3 | 0x7ed093 | 0x7ed09a | 1 | 1 |
| 4 | 0x7ed09f | 0x7ed09f | 2 | 2 |
| 5 | 0x7ed09f | 0x7ed09f | 1 | 1 |
| 6 | 0x7ed02b | 0x7ed02e | 1 | 2 |
| 7 | 0x7ed07a | 0x7ed08e | 1 | 1 |
| 8 | 0x7ed030 | 0x7ed031 | 1 | 2 |
| 9 | 0x7ed06d | 0x7ed078 | 1 | 1 |
| 10 | 0x7ed033 | 0x7ed034 | 1 | 2 |
| 11 | 0x7ed054 | 0x7ed06b | 1 | 1 |
| 12 | 0x7ed036 | 0x7ed052 | 1 | 1 |
| 13 | 0x7ecf6c | 0x7ecf73 | 1 | 2 |
| 14 | 0x7ecfe0 | 0x7ecfec | 1 | 1 |
| 15 | 0x7ecf75 | 0x7ecf76 | 1 | 2 |
| 16 | 0x7ecfcd | 0x7ecfde | 1 | 1 |
| 17 | 0x7ecf78 | 0x7ecf79 | 1 | 2 |
| 18 | 0x7ecfb9 | 0x7ecfcb | 1 | 1 |
| 19 | 0x7ecff2 | 0x7ecff7 | 3 | 2 |
| 20 | 0x7ecff9 | 0x7ecff9 | 1 | 1 |
| 21 | 0x7ecf7b | 0x7ecf94 | 1 | 1 |
| 22 | 0x7ecf97 | 0x7ecfb7 | 2 | 1 |
| 23 | 0x7ecf46 | 0x7ecf5c | 1 | 2 |
| 24 | 0x7ecf62 | 0x7ecf67 | 1 | 1 |
| 25 | 0x7ed000 | 0x7ed002 | 8 | 2 |
| 26 | 0x7ed0c7 | 0x7ed0d0 | 1 | 0 |
| 27 | 0x7ed008 | 0x7ed02a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar1` | local | 1 |
| `puVar3` | local | 4 |
| `puVar4` | local | 3 |
| `uStack_10` | local | 20 |
| `uStack_14` | local | 16 |
| `uStack_18` | local | 17 |
| `uStack_1c` | local | 19 |
| `uStack_20` | local | 20 |
| `uStack_4` | local | 19 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007ecef0["FUN_007ecef0"]
    FUN_004d5620_caller["FUN_004d5620"]
    FUN_004d5620_caller --> FUN_007ecef0
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_007ecef0
    FUN_005b3860_caller["FUN_005b3860"]
    FUN_005b3860_caller --> FUN_007ecef0
    FUN_00452f40_caller["FUN_00452f40"]
    FUN_00452f40_caller --> FUN_007ecef0
    FUN_007320ba_caller["FUN_007320ba"]
    FUN_007320ba_caller --> FUN_007ecef0
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_007ecef0
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_007ecef0
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> FUN_007ecef0
    FUN_005b39d0_caller["FUN_005b39d0"]
    FUN_005b39d0_caller --> FUN_007ecef0
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007ecef0
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_007ecef0
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007ecef0
    None_callee[""]
    FUN_007ecef0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ecef0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecef0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecef0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecef0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecef0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ecef0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ecef0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ecef0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ecef0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecef0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecef0 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecef0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecef0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_005b3860` | `—` | `0x5b3860` |
| `FUN_00452f40` | `—` | `0x452f40` |
| `FUN_007320ba` | `—` | `0x7320ba` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_005b39d0` | `—` | `0x5b39d0` |
| `FUN_007cf600` | `—` | `0x7cf600` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecf0b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecf50` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecf81` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecf8f` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecfa1` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecfaf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecfc5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecfd8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecfec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ed018` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed03c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed04a` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed0ac` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed0ba` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7320d9` | FUN_007320ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b386d` | FUN_005b3860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b39da` | FUN_005b39d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a3a` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d565a` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd272` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdf76` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452f67` | FUN_00452f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b07e9` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afbef` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf626` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf9cb` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007ecef0 | — | READ | Yes | Yes |
