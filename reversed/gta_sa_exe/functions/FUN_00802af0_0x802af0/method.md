# Function: `FUN_00802af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802af0` |
| **Signature** | `undefined FUN_00802af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x802af0\n0x802b0b"]
    BB1["Block 1\n0x802b11\n0x802b19"]
    BB2["Block 2\n0x802b1f\n0x802b25"]
    BB3["Block 3\n0x802b27\n0x802b2a"]
    BB4["Block 4\n0x802b62\n0x802b85"]
    BB5["Block 5\n0x802e8e\n0x802e97"]
    BB6["Block 6\n0x802b8b\n0x802bba"]
    BB7["Block 7\n0x802bbc\n0x802bc0"]
    BB8["Block 8\n0x802bc2\n0x802be1"]
    BB9["Block 9\n0x802be4\n0x802c11"]
    BB10["Block 10\n0x802c12\n0x802c1e"]
    BB11["Block 11\n0x802c27\n0x802c27"]
    BB12["Block 12\n0x802c20\n0x802c25"]
    BB13["Block 13\n0x802c2c\n0x802c31"]
    BB14["Block 14\n0x802c33\n0x802c33"]
    BB15["Block 15\n0x802c35\n0x802c48"]
    BB16["Block 16\n0x802c4a\n0x802c68"]
    BB17["Block 17\n0x802c6a\n0x802c88"]
    BB18["Block 18\n0x802d23\n0x802d2f"]
    BB19["Block 19\n0x802d31\n0x802d31"]
    BB20["Block 20\n0x802c8e\n0x802c93"]
    BB21["Block 21\n0x802c95\n0x802c9a"]
    BB22["Block 22\n0x802c9c\n0x802c9f"]
    BB23["Block 23\n0x802ca1\n0x802cb1"]
    BB24["Block 24\n0x802cb4\n0x802cb4"]
    BB25["Block 25\n0x802cb4\n0x802cb4"]
    BB26["Block 26\n0x802cb6\n0x802cb8"]
    BB27["Block 27\n0x802cbb\n0x802cbb"]
    BB28["Block 28\n0x802cbb\n0x802cbb"]
    BB29["Block 29\n0x802cbf\n0x802ce7"]
    BB30["Block 30\n0x802cef\n0x802cf3"]
    BB31["Block 31\n0x802cf6\n0x802cf6"]
    BB32["Block 32\n0x802cf6\n0x802cf6"]
    BB33["Block 33\n0x802cf8\n0x802cfa"]
    BB34["Block 34\n0x802cfd\n0x802cfd"]
    BB35["Block 35\n0x802cfd\n0x802cfd"]
    BB36["Block 36\n0x802cff\n0x802d1f"]
    BB37["Block 37\n0x802d39\n0x802db5"]
    BB38["Block 38\n0x802b2c\n0x802b2f"]
    BB39["Block 39\n0x802b35\n0x802b61"]
    BB40["Block 40\n0x802db8\n0x802dd6"]
    BB41["Block 41\n0x802ddc\n0x802de2"]
    BB42["Block 42\n0x802de4\n0x802de7"]
    BB43["Block 43\n0x802e14\n0x802e1b"]
    BB44["Block 44\n0x802e1d\n0x802e1d"]
    BB45["Block 45\n0x802e20\n0x802e35"]
    BB46["Block 46\n0x802de9\n0x802dec"]
    BB47["Block 47\n0x802dee\n0x802df5"]
    BB48["Block 48\n0x802df7\n0x802dfc"]
    BB49["Block 49\n0x802dfe\n0x802e0c"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB30
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802af0 | 0x802b0b | 0 | 2 |
| 1 | 0x802b11 | 0x802b19 | 1 | 2 |
| 2 | 0x802b1f | 0x802b25 | 1 | 2 |
| 3 | 0x802b27 | 0x802b2a | 1 | 2 |
| 4 | 0x802b62 | 0x802b85 | 2 | 2 |
| 5 | 0x802e8e | 0x802e97 | 1 | 0 |
| 6 | 0x802b8b | 0x802bba | 1 | 2 |
| 7 | 0x802bbc | 0x802bc0 | 1 | 2 |
| 8 | 0x802bc2 | 0x802be1 | 1 | 1 |
| 9 | 0x802be4 | 0x802c11 | 2 | 0 |
| 10 | 0x802c12 | 0x802c1e | 1 | 2 |
| 11 | 0x802c27 | 0x802c27 | 1 | 1 |
| 12 | 0x802c20 | 0x802c25 | 1 | 1 |
| 13 | 0x802c2c | 0x802c31 | 2 | 2 |
| 14 | 0x802c33 | 0x802c33 | 1 | 1 |
| 15 | 0x802c35 | 0x802c48 | 2 | 2 |
| 16 | 0x802c4a | 0x802c68 | 1 | 1 |
| 17 | 0x802c6a | 0x802c88 | 2 | 2 |
| 18 | 0x802d23 | 0x802d2f | 1 | 2 |
| 19 | 0x802d31 | 0x802d31 | 1 | 1 |
| 20 | 0x802c8e | 0x802c93 | 1 | 2 |
| 21 | 0x802c95 | 0x802c9a | 1 | 2 |
| 22 | 0x802c9c | 0x802c9f | 1 | 2 |
| 23 | 0x802ca1 | 0x802cb1 | 1 | 1 |
| 24 | 0x802cb4 | 0x802cb4 | 2 | 2 |
| 25 | 0x802cb4 | 0x802cb4 | 1 | 1 |
| 26 | 0x802cb6 | 0x802cb8 | 1 | 1 |
| 27 | 0x802cbb | 0x802cbb | 2 | 2 |
| 28 | 0x802cbb | 0x802cbb | 1 | 1 |
| 29 | 0x802cbf | 0x802ce7 | 4 | 2 |
| 30 | 0x802cef | 0x802cf3 | 2 | 1 |
| 31 | 0x802cf6 | 0x802cf6 | 2 | 2 |
| 32 | 0x802cf6 | 0x802cf6 | 1 | 1 |
| 33 | 0x802cf8 | 0x802cfa | 1 | 1 |
| 34 | 0x802cfd | 0x802cfd | 2 | 2 |
| 35 | 0x802cfd | 0x802cfd | 1 | 1 |
| 36 | 0x802cff | 0x802d1f | 1 | 2 |
| 37 | 0x802d39 | 0x802db5 | 4 | 1 |
| 38 | 0x802b2c | 0x802b2f | 1 | 2 |
| 39 | 0x802b35 | 0x802b61 | 1 | 0 |
| 40 | 0x802db8 | 0x802dd6 | 2 | 2 |
| 41 | 0x802ddc | 0x802de2 | 2 | 2 |
| 42 | 0x802de4 | 0x802de7 | 1 | 2 |
| 43 | 0x802e14 | 0x802e1b | 2 | 2 |
| 44 | 0x802e1d | 0x802e1d | 1 | 1 |
| 45 | 0x802e20 | 0x802e35 | 2 | 2 |
| 46 | 0x802de9 | 0x802dec | 1 | 2 |
| 47 | 0x802dee | 0x802df5 | 1 | 2 |
| 48 | 0x802df7 | 0x802dfc | 1 | 1 |
| 49 | 0x802dfe | 0x802e0c | 2 | 2 |
| 50 | 0x802e3f | 0x802e5b | 5 | 2 |
| 51 | 0x802e61 | 0x802e6a | 2 | 0 |
| 52 | 0x802e6b | 0x802e97 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_c` | local | 6 |
| `iVar13` | local | 7 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar15` | local | 3 |
| `pbVar8` | local | 3 |
| `puVar10` | local | 6 |
| `puVar11` | local | 6 |
| `puVar12` | local | 9 |
| `puVar14` | local | 6 |
| `puVar4` | local | 1 |
| `puVar6` | local | 9 |
| `puVar7` | local | 6 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 22 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar9` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x803790, 8) |
| call_arg | callee: (ram, 0x803840, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00802af0["FUN_00802af0"]
    FUN_008035c0_caller["FUN_008035c0"]
    FUN_008035c0_caller --> FUN_00802af0
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_00802af0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00802af0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00802af0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_00802af0 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_00802af0 -->|"call"| FUN_008086e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00802af0 -->|"call"| FUN_008027a0_callee
    None_callee[""]
    FUN_00802af0 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_00802af0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_00802af0 --->|"indirect"| None_callee
    FUN_00803790_callee["FUN_00803790"]
    FUN_00802af0 -->|"call"| FUN_00803790_callee
    FUN_00803840_callee["FUN_00803840"]
    FUN_00802af0 -->|"call"| FUN_00803840_callee
    None_callee[""]
    FUN_00802af0 --->|"indirect"| None_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00802af0 -->|"call"| FUN_008027a0_callee
    FUN_00803840_callee["FUN_00803840"]
    FUN_00802af0 -->|"call"| FUN_00803840_callee
    None_callee[""]
    FUN_00802af0 --->|"indirect"| None_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_00802af0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_00802af0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00802af0 -->|"call"| FUN_008088d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008035c0` | `—` | `0x8035c0` |
| `FUN_00810830` | `—` | `0x810830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x802b42` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x802b50` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802b76` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x802ba7` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x802bb0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802bcb` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x802bea` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802bff` | Yes | No |  |
| `FUN_00803790` | `—` | `0x803790` | `0x802c20` | No | No |  |
| `FUN_00803840` | `—` | `0x803840` | `0x802c27` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802c53` | Yes | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x802c72` | No | No |  |
| `FUN_00803840` | `—` | `0x803840` | `0x802d25` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802d52` | Yes | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x802d96` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802dab` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x802e78` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x802e86` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x803643` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81092f` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
