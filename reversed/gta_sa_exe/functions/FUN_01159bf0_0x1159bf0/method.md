# Function: `FUN_01159bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159bf0` |
| **Signature** | `undefined FUN_01159bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x1159bf0\n0x1159c2a"]
    BB1["Block 1\n0x1159c2c\n0x1159c35"]
    BB2["Block 2\n0x1159c36\n0x1159c3e"]
    BB3["Block 3\n0x1159c40\n0x1159c94"]
    BB4["Block 4\n0x1159c9a\n0x1159cb4"]
    BB5["Block 5\n0x1159cba\n0x1159cbd"]
    BB6["Block 6\n0x1159cbd\n0x1159cbd"]
    BB7["Block 7\n0x1159cc0\n0x1159cc7"]
    BB8["Block 8\n0x1159cc9\n0x1159cfa"]
    BB9["Block 9\n0x1159d00\n0x1159d1f"]
    BB10["Block 10\n0x1159d1f\n0x1159d1f"]
    BB11["Block 11\n0x1159d21\n0x1159d28"]
    BB12["Block 12\n0x1159d2a\n0x1159d3b"]
    BB13["Block 13\n0x1159d3b\n0x1159d3b"]
    BB14["Block 14\n0x1159d40\n0x1159d47"]
    BB15["Block 15\n0x1159d49\n0x1159d72"]
    BB16["Block 16\n0x1159d74\n0x1159d89"]
    BB17["Block 17\n0x1159d93\n0x1159da1"]
    BB18["Block 18\n0x1159da7\n0x1159dbc"]
    BB19["Block 19\n0x1159dc2\n0x1159dd3"]
    BB20["Block 20\n0x1159dd7\n0x1159df5"]
    BB21["Block 21\n0x1159dfb\n0x1159e00"]
    BB22["Block 22\n0x1159e04\n0x1159e04"]
    BB23["Block 23\n0x1159e04\n0x1159e04"]
    BB24["Block 24\n0x1159e06\n0x1159e3f"]
    BB25["Block 25\n0x1159e41\n0x1159e49"]
    BB26["Block 26\n0x1159e4f\n0x1159e53"]
    BB27["Block 27\n0x1159e55\n0x1159e5c"]
    BB28["Block 28\n0x1159e60\n0x1159e60"]
    BB29["Block 29\n0x1159e60\n0x1159e60"]
    BB30["Block 30\n0x1159e62\n0x1159e93"]
    BB31["Block 31\n0x1159e95\n0x1159e9d"]
    BB32["Block 32\n0x1159ea3\n0x1159ea7"]
    BB33["Block 33\n0x1159ea9\n0x1159eb0"]
    BB34["Block 34\n0x1159eb4\n0x1159eb4"]
    BB35["Block 35\n0x1159eb4\n0x1159eb4"]
    BB36["Block 36\n0x1159eb6\n0x1159ee9"]
    BB37["Block 37\n0x1159ef0\n0x1159ef8"]
    BB38["Block 38\n0x1159efe\n0x1159f02"]
    BB39["Block 39\n0x1159f04\n0x1159f0b"]
    BB40["Block 40\n0x1159f0f\n0x1159f0f"]
    BB41["Block 41\n0x1159f0f\n0x1159f0f"]
    BB42["Block 42\n0x1159f11\n0x1159f4c"]
    BB43["Block 43\n0x1159f52\n0x1159f59"]
    BB44["Block 44\n0x1159f5d\n0x1159f5d"]
    BB45["Block 45\n0x1159f5d\n0x1159f5d"]
    BB46["Block 46\n0x1159f5f\n0x1159f9b"]
    BB47["Block 47\n0x1159fa7\n0x1159fae"]
    BB48["Block 48\n0x1159fb2\n0x1159fb2"]
    BB49["Block 49\n0x1159fb2\n0x1159fb2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB3
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB31
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB37
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159bf0 | 0x1159c2a | 0 | 2 |
| 1 | 0x1159c2c | 0x1159c35 | 1 | 0 |
| 2 | 0x1159c36 | 0x1159c3e | 1 | 1 |
| 3 | 0x1159c40 | 0x1159c94 | 2 | 2 |
| 4 | 0x1159c9a | 0x1159cb4 | 1 | 2 |
| 5 | 0x1159cba | 0x1159cbd | 1 | 1 |
| 6 | 0x1159cbd | 0x1159cbd | 2 | 2 |
| 7 | 0x1159cc0 | 0x1159cc7 | 1 | 1 |
| 8 | 0x1159cc9 | 0x1159cfa | 1 | 2 |
| 9 | 0x1159d00 | 0x1159d1f | 2 | 1 |
| 10 | 0x1159d1f | 0x1159d1f | 2 | 2 |
| 11 | 0x1159d21 | 0x1159d28 | 1 | 1 |
| 12 | 0x1159d2a | 0x1159d3b | 1 | 1 |
| 13 | 0x1159d3b | 0x1159d3b | 2 | 2 |
| 14 | 0x1159d40 | 0x1159d47 | 1 | 1 |
| 15 | 0x1159d49 | 0x1159d72 | 1 | 2 |
| 16 | 0x1159d74 | 0x1159d89 | 1 | 2 |
| 17 | 0x1159d93 | 0x1159da1 | 4 | 2 |
| 18 | 0x1159da7 | 0x1159dbc | 2 | 2 |
| 19 | 0x1159dc2 | 0x1159dd3 | 1 | 1 |
| 20 | 0x1159dd7 | 0x1159df5 | 2 | 2 |
| 21 | 0x1159dfb | 0x1159e00 | 1 | 1 |
| 22 | 0x1159e04 | 0x1159e04 | 2 | 2 |
| 23 | 0x1159e04 | 0x1159e04 | 1 | 1 |
| 24 | 0x1159e06 | 0x1159e3f | 1 | 1 |
| 25 | 0x1159e41 | 0x1159e49 | 2 | 2 |
| 26 | 0x1159e4f | 0x1159e53 | 1 | 2 |
| 27 | 0x1159e55 | 0x1159e5c | 1 | 1 |
| 28 | 0x1159e60 | 0x1159e60 | 2 | 2 |
| 29 | 0x1159e60 | 0x1159e60 | 1 | 1 |
| 30 | 0x1159e62 | 0x1159e93 | 1 | 1 |
| 31 | 0x1159e95 | 0x1159e9d | 2 | 2 |
| 32 | 0x1159ea3 | 0x1159ea7 | 1 | 2 |
| 33 | 0x1159ea9 | 0x1159eb0 | 1 | 1 |
| 34 | 0x1159eb4 | 0x1159eb4 | 2 | 2 |
| 35 | 0x1159eb4 | 0x1159eb4 | 1 | 1 |
| 36 | 0x1159eb6 | 0x1159ee9 | 1 | 1 |
| 37 | 0x1159ef0 | 0x1159ef8 | 2 | 2 |
| 38 | 0x1159efe | 0x1159f02 | 1 | 2 |
| 39 | 0x1159f04 | 0x1159f0b | 1 | 1 |
| 40 | 0x1159f0f | 0x1159f0f | 2 | 2 |
| 41 | 0x1159f0f | 0x1159f0f | 1 | 1 |
| 42 | 0x1159f11 | 0x1159f4c | 1 | 2 |
| 43 | 0x1159f52 | 0x1159f59 | 1 | 1 |
| 44 | 0x1159f5d | 0x1159f5d | 2 | 2 |
| 45 | 0x1159f5d | 0x1159f5d | 1 | 1 |
| 46 | 0x1159f5f | 0x1159f9b | 1 | 2 |
| 47 | 0x1159fa7 | 0x1159fae | 1 | 1 |
| 48 | 0x1159fb2 | 0x1159fb2 | 2 | 2 |
| 49 | 0x1159fb2 | 0x1159fb2 | 1 | 1 |
| 50 | 0x1159fb4 | 0x1159fe3 | 1 | 2 |
| 51 | 0x115a02c | 0x115a060 | 1 | 1 |
| 52 | 0x1159fe5 | 0x115a012 | 1 | 2 |
| 53 | 0x115a014 | 0x115a021 | 1 | 1 |
| 54 | 0x115a067 | 0x115a067 | 8 | 1 |
| 55 | 0x115a06d | 0x115a084 | 2 | 2 |
| 56 | 0x115a0a5 | 0x115a0b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_342c` | local | 28 |
| `cVar2` | local | 6 |
| `cVar3` | local | 3 |
| `iStack_344c` | local | 35 |
| `iVar11` | local | 38 |
| `iVar12` | local | 3 |
| `iVar6` | local | 15 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `pcStack_3450` | local | 31 |
| `pcStack_3458` | local | 36 |
| `pcStack_3464` | local | 32 |
| `pcVar1` | local | 4 |
| `pcVar4` | local | 1 |
| `pcVar5` | local | 1 |
| `piStack_3434` | local | 4 |
| `piStack_3444` | local | 31 |
| `piStack_346c` | local | 34 |
| `piStack_3470` | local | 34 |
| `ppiStack_345c` | local | 30 |
| `ppiStack_3468` | local | 32 |
| `ppuVar14` | local | 2 |
| `puStack_3460` | local | 36 |
| `puStack_3478` | local | 40 |
| `puVar10` | local | 3 |
| `puVar13` | local | 18 |
| `puVar8` | local | 9 |
| `uStack_3448` | local | 31 |
| `uStack_3454` | local | 30 |
| `uStack_c` | local | 30 |
| `uVar9` | local | 5 |
| `unaff_EDI` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155794e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x1557972, 4) |
| call_arg | callee: (ram, 0x155794e, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x1557972, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0x155794e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x100004b4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x100004b4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x100004b4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x100004b4, 4) |
| call_arg | callee: (ram, 0x115d302, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x100004b4, 4) |
| call_arg | callee: (ram, 0x115d302, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x100004b4, 4) |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01159bf0["FUN_01159bf0"]
    FUN_0115a950_caller["FUN_0115a950"]
    FUN_0115a950_caller --> FUN_01159bf0
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    _atol_callee["_atol"]
    FUN_01159bf0 -->|"call"| _atol_callee
    None_callee[""]
    FUN_01159bf0 --->|"indirect"| None_callee
    _atol_callee["_atol"]
    FUN_01159bf0 -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115a950` | `—` | `0x115a950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1159c22` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1159c52` | Yes | No |  |
| `(ram, 0x1557972, 4)` | `—` | `(ram, 0x1557972, 4)` | `0x1159c8c` | Yes | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1159cac` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1159ce8` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1159d10` | Yes | No |  |
| `(ram, 0x1557972, 4)` | `—` | `(ram, 0x1557972, 4)` | `0x1159d6a` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1159d98` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1159dac` | Yes | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1159ded` | Yes | No |  |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x1159e31` | Yes | No |  |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x1159e85` | Yes | No |  |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x1159ed9` | Yes | No |  |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x1159f34` | Yes | No |  |
| `_atol` | `—` | `0x115d302` | `0x1159f3b` | No | Yes | _atol |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x1159f82` | Yes | No |  |
| `_atol` | `—` | `0x115d302` | `0x1159f89` | No | Yes | _atol |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x1159fdf` | Yes | No |  |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x1159ff8` | Yes | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x115a009` | Yes | No |  |
| `(unique, 0x100004b4, 4)` | `—` | `(unique, 0x100004b4, 4)` | `0x115a060` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x115a067` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115abc7` | FUN_0115a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
