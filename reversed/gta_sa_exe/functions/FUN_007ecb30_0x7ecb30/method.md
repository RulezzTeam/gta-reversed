# Function: `FUN_007ecb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecb30` |
| **Signature** | `undefined FUN_007ecb30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecb30\n0x7ecb46"]
    BB1["Block 1\n0x7eccbb\n0x7eccce"]
    BB2["Block 2\n0x7ecc9a\n0x7eccba"]
    BB3["Block 3\n0x7ecb95\n0x7ecb9a"]
    BB4["Block 4\n0x7ecb9c\n0x7ecbb9"]
    BB5["Block 5\n0x7ecbbb\n0x7ecbeb"]
    BB6["Block 6\n0x7ecbec\n0x7ecbec"]
    BB7["Block 7\n0x7ecbf3\n0x7ecc03"]
    BB8["Block 8\n0x7ecc05\n0x7ecc11"]
    BB9["Block 9\n0x7ecc13\n0x7ecc13"]
    BB10["Block 10\n0x7ecc16\n0x7ecc31"]
    BB11["Block 11\n0x7ecc33\n0x7ecc64"]
    BB12["Block 12\n0x7ecc65\n0x7ecc68"]
    BB13["Block 13\n0x7ecc6b\n0x7ecc7c"]
    BB14["Block 14\n0x7ecc7f\n0x7ecc7f"]
    BB15["Block 15\n0x7ecc7f\n0x7ecc7f"]
    BB16["Block 16\n0x7ecc81\n0x7ecc83"]
    BB17["Block 17\n0x7ecc86\n0x7ecc86"]
    BB18["Block 18\n0x7ecc86\n0x7ecc86"]
    BB19["Block 19\n0x7ecc88\n0x7ecc99"]
    BB20["Block 20\n0x7ecb4d\n0x7ecb6e"]
    BB21["Block 21\n0x7ecb8c\n0x7ecb94"]
    BB22["Block 22\n0x7ecb70\n0x7ecb87"]
    BB23["Block 23\n0x7ecccf\n0x7ecce3"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB23
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecb30 | 0x7ecb46 | 0 | 4 |
| 1 | 0x7eccbb | 0x7eccce | 1 | 1 |
| 2 | 0x7ecc9a | 0x7eccba | 1 | 0 |
| 3 | 0x7ecb95 | 0x7ecb9a | 1 | 2 |
| 4 | 0x7ecb9c | 0x7ecbb9 | 1 | 2 |
| 5 | 0x7ecbbb | 0x7ecbeb | 1 | 0 |
| 6 | 0x7ecbec | 0x7ecbec | 1 | 1 |
| 7 | 0x7ecbf3 | 0x7ecc03 | 2 | 2 |
| 8 | 0x7ecc05 | 0x7ecc11 | 1 | 2 |
| 9 | 0x7ecc13 | 0x7ecc13 | 1 | 1 |
| 10 | 0x7ecc16 | 0x7ecc31 | 2 | 2 |
| 11 | 0x7ecc33 | 0x7ecc64 | 1 | 0 |
| 12 | 0x7ecc65 | 0x7ecc68 | 1 | 1 |
| 13 | 0x7ecc6b | 0x7ecc7c | 2 | 1 |
| 14 | 0x7ecc7f | 0x7ecc7f | 2 | 2 |
| 15 | 0x7ecc7f | 0x7ecc7f | 1 | 1 |
| 16 | 0x7ecc81 | 0x7ecc83 | 1 | 1 |
| 17 | 0x7ecc86 | 0x7ecc86 | 2 | 2 |
| 18 | 0x7ecc86 | 0x7ecc86 | 1 | 1 |
| 19 | 0x7ecc88 | 0x7ecc99 | 1 | 0 |
| 20 | 0x7ecb4d | 0x7ecb6e | 1 | 2 |
| 21 | 0x7ecb8c | 0x7ecb94 | 1 | 0 |
| 22 | 0x7ecb70 | 0x7ecb87 | 1 | 1 |
| 23 | 0x7ecccf | 0x7ecce3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `puVar4` | local | 6 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 12 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001b2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ecb30["FUN_007ecb30"]
    FUN_007ed3d0_caller["FUN_007ed3d0"]
    FUN_007ed3d0_caller --> FUN_007ecb30
    FUN_007637f0_caller["FUN_007637f0"]
    FUN_007637f0_caller --> FUN_007ecb30
    FUN_00763f20_caller["FUN_00763f20"]
    FUN_00763f20_caller --> FUN_007ecb30
    FUN_007cbfd0_caller["FUN_007cbfd0"]
    FUN_007cbfd0_caller --> FUN_007ecb30
    FUN_007cf490_caller["FUN_007cf490"]
    FUN_007cf490_caller --> FUN_007ecb30
    FUN_008045e0_caller["FUN_008045e0"]
    FUN_008045e0_caller --> FUN_007ecb30
    FUN_00751e30_caller["FUN_00751e30"]
    FUN_00751e30_caller --> FUN_007ecb30
    FUN_007c8b50_caller["FUN_007c8b50"]
    FUN_007c8b50_caller --> FUN_007ecb30
    FUN_0080a4a0_caller["FUN_0080a4a0"]
    FUN_0080a4a0_caller --> FUN_007ecb30
    FUN_007ed270_caller["FUN_007ed270"]
    FUN_007ed270_caller --> FUN_007ecb30
    FUN_007ed460_caller["FUN_007ed460"]
    FUN_007ed460_caller --> FUN_007ecb30
    FUN_0074e050_caller["FUN_0074e050"]
    FUN_0074e050_caller --> FUN_007ecb30
    FUN_007cbb70_caller["FUN_007cbb70"]
    FUN_007cbb70_caller --> FUN_007ecb30
    None_callee[""]
    FUN_007ecb30 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecb30 -->|"call"| FUN_008088d0_callee
    None_callee[""]
    FUN_007ecb30 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecb30 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecb30 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ecb30 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecb30 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecb30 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007ecb30 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ecb30 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ecb30 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ed3d0` | `—` | `0x7ed3d0` |
| `FUN_007637f0` | `—` | `0x7637f0` |
| `FUN_00763f20` | `—` | `0x763f20` |
| `FUN_007cbfd0` | `—` | `0x7cbfd0` |
| `FUN_007cf490` | `—` | `0x7cf490` |
| `FUN_008045e0` | `—` | `0x8045e0` |
| `FUN_00751e30` | `—` | `0x751e30` |
| `FUN_007c8b50` | `—` | `0x7c8b50` |
| `FUN_0080a4a0` | `—` | `0x80a4a0` |
| `FUN_007ed270` | `—` | `0x7ed270` |
| `FUN_007ed460` | `—` | `0x7ed460` |
| `FUN_0074e050` | `—` | `0x74e050` |
| `FUN_007cbb70` | `—` | `0x7cbb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecb63` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecb7d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecbab` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecbcd` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecbdb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecc26` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecc46` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecc54` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecca8` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7eccc5` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7eccd3` | No | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf55d` | FUN_007cf490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed2b9` | FUN_007ed270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804689` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a4f4` | FUN_0080a4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf98f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cdf7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce22` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ce92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cea7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6d97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6dae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8dbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed470` | FUN_007ed460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7638bd` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7638e5` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763908` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763927` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763950` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763992` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7639c1` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763a01` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763ffc` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764024` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764047` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764066` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76408f` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7640d3` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764102` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764142` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed41d` | FUN_007ed3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6c95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8bc1` | FUN_007c8b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc05` | FUN_007cbb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd578` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd61a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd645` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd67a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd72c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd75f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd7a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbfde` | FUN_007cbfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751eca` | FUN_00751e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e101` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
