# Function: `FUN_01158c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158c50` |
| **Signature** | `undefined FUN_01158c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x1158c50\n0x1158c97"]
    BB1["Block 1\n0x1158c99\n0x1158ca6"]
    BB2["Block 2\n0x1158ca7\n0x1158cb3"]
    BB3["Block 3\n0x1158cb9\n0x1158cc9"]
    BB4["Block 4\n0x1158ccf\n0x1158ced"]
    BB5["Block 5\n0x1158cef\n0x1158cfa"]
    BB6["Block 6\n0x1158cfb\n0x1158d0c"]
    BB7["Block 7\n0x1158d0e\n0x1158d4e"]
    BB8["Block 8\n0x1158d50\n0x1158d5e"]
    BB9["Block 9\n0x1158d5e\n0x1158d5e"]
    BB10["Block 10\n0x1158da1\n0x1158db0"]
    BB11["Block 11\n0x1158d60\n0x1158d71"]
    BB12["Block 12\n0x1158d73\n0x1158d7c"]
    BB13["Block 13\n0x1158d7e\n0x1158d81"]
    BB14["Block 14\n0x1158db1\n0x1158dd1"]
    BB15["Block 15\n0x1158dd8\n0x1158dd8"]
    BB16["Block 16\n0x1158dd8\n0x1158dd8"]
    BB17["Block 17\n0x1158dda\n0x1158dec"]
    BB18["Block 18\n0x1158dee\n0x1158df6"]
    BB19["Block 19\n0x1158dfa\n0x1158e10"]
    BB20["Block 20\n0x1158e16\n0x1158e27"]
    BB21["Block 21\n0x1158e47\n0x1158e8d"]
    BB22["Block 22\n0x1158e91\n0x1158e9a"]
    BB23["Block 23\n0x1158e9c\n0x1158ea3"]
    BB24["Block 24\n0x1158ee2\n0x1158ee3"]
    BB25["Block 25\n0x1158ea5\n0x1158eac"]
    BB26["Block 26\n0x1158ee5\n0x1158ee8"]
    BB27["Block 27\n0x1158eae\n0x1158eb9"]
    BB28["Block 28\n0x1158eea\n0x1158eed"]
    BB29["Block 29\n0x1158ebb\n0x1158ec6"]
    BB30["Block 30\n0x1158eef\n0x1158ef2"]
    BB31["Block 31\n0x1158ec8\n0x1158ed3"]
    BB32["Block 32\n0x1158ef4\n0x1158ef4"]
    BB33["Block 33\n0x1158ed5\n0x1158ede"]
    BB34["Block 34\n0x1158ef7\n0x1158efa"]
    BB35["Block 35\n0x1158f04\n0x1158f0a"]
    BB36["Block 36\n0x1158e29\n0x1158e2b"]
    BB37["Block 37\n0x1158f17\n0x1158f23"]
    BB38["Block 38\n0x1158f2d\n0x1158f35"]
    BB39["Block 39\n0x1158f3b\n0x1158f3b"]
    BB40["Block 40\n0x1158f37\n0x1158f39"]
    BB41["Block 41\n0x1158f41\n0x1158f41"]
    BB42["Block 42\n0x1158e31\n0x1158e42"]
    BB43["Block 43\n0x1158f46\n0x1158f56"]
    BB44["Block 44\n0x1158f60\n0x1158f78"]
    BB45["Block 45\n0x1158fc0\n0x1159002"]
    BB46["Block 46\n0x1159006\n0x115900f"]
    BB47["Block 47\n0x1159011\n0x1159018"]
    BB48["Block 48\n0x1159053\n0x1159054"]
    BB49["Block 49\n0x115901a\n0x1159021"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB38
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB36
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB34
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB22
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch false"| BB20
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 30 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158c50 | 0x1158c97 | 0 | 2 |
| 1 | 0x1158c99 | 0x1158ca6 | 1 | 0 |
| 2 | 0x1158ca7 | 0x1158cb3 | 1 | 2 |
| 3 | 0x1158cb9 | 0x1158cc9 | 1 | 2 |
| 4 | 0x1158ccf | 0x1158ced | 1 | 2 |
| 5 | 0x1158cef | 0x1158cfa | 1 | 0 |
| 6 | 0x1158cfb | 0x1158d0c | 1 | 2 |
| 7 | 0x1158d0e | 0x1158d4e | 1 | 1 |
| 8 | 0x1158d50 | 0x1158d5e | 2 | 1 |
| 9 | 0x1158d5e | 0x1158d5e | 2 | 2 |
| 10 | 0x1158da1 | 0x1158db0 | 1 | 0 |
| 11 | 0x1158d60 | 0x1158d71 | 1 | 2 |
| 12 | 0x1158d73 | 0x1158d7c | 1 | 2 |
| 13 | 0x1158d7e | 0x1158d81 | 1 | 2 |
| 14 | 0x1158db1 | 0x1158dd1 | 1 | 1 |
| 15 | 0x1158dd8 | 0x1158dd8 | 2 | 2 |
| 16 | 0x1158dd8 | 0x1158dd8 | 1 | 1 |
| 17 | 0x1158dda | 0x1158dec | 1 | 2 |
| 18 | 0x1158dee | 0x1158df6 | 1 | 1 |
| 19 | 0x1158dfa | 0x1158e10 | 2 | 2 |
| 20 | 0x1158e16 | 0x1158e27 | 2 | 2 |
| 21 | 0x1158e47 | 0x1158e8d | 1 | 1 |
| 22 | 0x1158e91 | 0x1158e9a | 2 | 2 |
| 23 | 0x1158e9c | 0x1158ea3 | 1 | 2 |
| 24 | 0x1158ee2 | 0x1158ee3 | 1 | 1 |
| 25 | 0x1158ea5 | 0x1158eac | 1 | 2 |
| 26 | 0x1158ee5 | 0x1158ee8 | 1 | 1 |
| 27 | 0x1158eae | 0x1158eb9 | 1 | 2 |
| 28 | 0x1158eea | 0x1158eed | 1 | 1 |
| 29 | 0x1158ebb | 0x1158ec6 | 1 | 2 |
| 30 | 0x1158eef | 0x1158ef2 | 1 | 1 |
| 31 | 0x1158ec8 | 0x1158ed3 | 1 | 2 |
| 32 | 0x1158ef4 | 0x1158ef4 | 1 | 1 |
| 33 | 0x1158ed5 | 0x1158ede | 1 | 2 |
| 34 | 0x1158ef7 | 0x1158efa | 7 | 2 |
| 35 | 0x1158f04 | 0x1158f0a | 1 | 2 |
| 36 | 0x1158e29 | 0x1158e2b | 1 | 2 |
| 37 | 0x1158f17 | 0x1158f23 | 3 | 2 |
| 38 | 0x1158f2d | 0x1158f35 | 2 | 2 |
| 39 | 0x1158f3b | 0x1158f3b | 1 | 1 |
| 40 | 0x1158f37 | 0x1158f39 | 1 | 1 |
| 41 | 0x1158f41 | 0x1158f41 | 2 | 1 |
| 42 | 0x1158e31 | 0x1158e42 | 2 | 1 |
| 43 | 0x1158f46 | 0x1158f56 | 2 | 2 |
| 44 | 0x1158f60 | 0x1158f78 | 2 | 2 |
| 45 | 0x1158fc0 | 0x1159002 | 1 | 1 |
| 46 | 0x1159006 | 0x115900f | 2 | 2 |
| 47 | 0x1159011 | 0x1159018 | 1 | 2 |
| 48 | 0x1159053 | 0x1159054 | 1 | 1 |
| 49 | 0x115901a | 0x1159021 | 1 | 2 |
| 50 | 0x1159056 | 0x1159059 | 1 | 1 |
| 51 | 0x1159023 | 0x115902a | 1 | 2 |
| 52 | 0x115905b | 0x115905e | 1 | 1 |
| 53 | 0x115902c | 0x1159037 | 1 | 2 |
| 54 | 0x1159060 | 0x1159063 | 1 | 1 |
| 55 | 0x1159039 | 0x1159044 | 1 | 2 |
| 56 | 0x1159065 | 0x1159065 | 1 | 1 |
| 57 | 0x1159046 | 0x115904f | 1 | 2 |
| 58 | 0x1159068 | 0x115906b | 7 | 2 |
| 59 | 0x115906d | 0x1159074 | 1 | 2 |
| 60 | 0x115907a | 0x1159091 | 1 | 2 |
| 61 | 0x1159093 | 0x115909c | 1 | 1 |
| 62 | 0x11590a6 | 0x11590a8 | 3 | 1 |
| 63 | 0x11590b0 | 0x11590b9 | 2 | 2 |
| 64 | 0x11590bb | 0x11590c4 | 1 | 2 |
| 65 | 0x11590c6 | 0x11590cf | 1 | 2 |
| 66 | 0x11590d1 | 0x11590da | 1 | 2 |
| 67 | 0x11590dc | 0x11590e5 | 1 | 2 |
| 68 | 0x11590e7 | 0x11590f0 | 1 | 2 |
| 69 | 0x11590f2 | 0x11590f8 | 1 | 2 |
| 70 | 0x1158f7a | 0x1158f83 | 1 | 2 |
| 71 | 0x1158f89 | 0x1158f8c | 1 | 2 |
| 72 | 0x1158f92 | 0x1158f95 | 1 | 2 |
| 73 | 0x1158f9b | 0x1158fbb | 1 | 1 |
| 74 | 0x11590fe | 0x1159106 | 11 | 2 |
| 75 | 0x1159116 | 0x115913e | 3 | 0 |
| 76 | 0x1158d83 | 0x1158d94 | 1 | 2 |
| 77 | 0x1158d96 | 0x1158d96 | 1 | 1 |
| 78 | 0x1158d9b | 0x1158d9f | 4 | 1 |
| 79 | 0x115913f | 0x11591a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_441` | local | 5 |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `iStack_3c` | local | 24 |
| `iStack_d9c` | local | 1 |
| `iStack_da0` | local | 1 |
| `iStack_dac` | local | 1 |
| `iStack_dc8` | local | 26 |
| `iStack_dcc` | local | 26 |
| `iVar10` | local | 2 |
| `iVar12` | local | 19 |
| `iVar15` | local | 16 |
| `iVar16` | local | 8 |
| `iVar6` | local | 32 |
| `iVar7` | local | 19 |
| `iVar8` | local | 19 |
| `iVar9` | local | 23 |
| `param_1` | param | 5 |
| `pcStack_38` | local | 14 |
| `pcStack_dd4` | local | 29 |
| `pcStack_dd8` | local | 32 |
| `pcStack_ddc` | local | 30 |
| `pcVar13` | local | 6 |
| `pcVar5` | local | 1 |
| `puStack_dbc` | local | 25 |
| `puStack_dc4` | local | 25 |
| `puVar14` | local | 3 |
| `uStack_d90` | local | 25 |
| `uStack_db8` | local | 25 |
| `uStack_dc0` | local | 25 |
| `uStack_dd0` | local | 25 |
| `uStack_de0` | local | 23 |
| `uVar11` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155783a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158a20, 8) |
| call_arg | callee: (ram, 0x1138c30, 8) |
| call_arg | callee: (unique, 0x10000498, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11589d0, 8) |
| call_arg | callee: (ram, 0x1158b10, 8) |
| call_arg | callee: (ram, 0x155764e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158b10, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1158b10, 8) |
| call_arg | callee: (ram, 0x1158b10, 8) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x155783e, 4) |
| call_arg | callee: (ram, 0x1158b10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1158b10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158c50["FUN_01158c50"]
    FUN_01157740_caller["FUN_01157740"]
    FUN_01157740_caller --> FUN_01158c50
    None_callee[""]
    FUN_01158c50 --->|"indirect"| None_callee
    FUN_01158a20_callee["FUN_01158a20"]
    FUN_01158c50 -->|"call"| FUN_01158a20_callee
    FUN_01138c30_callee["FUN_01138c30"]
    FUN_01158c50 -->|"call"| FUN_01138c30_callee
    None_callee[""]
    FUN_01158c50 --->|"indirect"| None_callee
    FUN_011589d0_callee["FUN_011589d0"]
    FUN_01158c50 -->|"call"| FUN_011589d0_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01158c50 -->|"call"| FUN_01158b10_callee
    None_callee[""]
    FUN_01158c50 --->|"indirect"| None_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01158c50 -->|"call"| FUN_01158b10_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01158c50 -->|"call"| FUN_01158b10_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01158c50 -->|"call"| FUN_01158b10_callee
    None_callee[""]
    FUN_01158c50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158c50 --->|"indirect"| None_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01158c50 -->|"call"| FUN_01158b10_callee
    FUN_01158b10_callee["FUN_01158b10"]
    FUN_01158c50 -->|"call"| FUN_01158b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157740` | `—` | `0x1157740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1158c93` | Yes | No |  |
| `FUN_01158a20` | `—` | `0x1158a20` | `0x1158ca8` | No | No |  |
| `FUN_01138c30` | `—` | `0x1138c30` | `0x1158cbf` | No | No |  |
| `(unique, 0x10000498, 4)` | `—` | `(unique, 0x10000498, 4)` | `0x1158ce9` | Yes | No |  |
| `FUN_011589d0` | `—` | `0x11589d0` | `0x1158d38` | No | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1158d67` | No | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1158d73` | Yes | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1158dc5` | No | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1158e1d` | No | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1158f6e` | No | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1158f7a` | Yes | No |  |
| `(ram, 0x155783e, 4)` | `—` | `(ram, 0x155783e, 4)` | `0x1158fb5` | Yes | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1159128` | No | No |  |
| `FUN_01158b10` | `—` | `0x1158b10` | `0x1159190` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157756` | FUN_01157740 | — | UNCONDITIONAL_CALL | Yes | Yes |
