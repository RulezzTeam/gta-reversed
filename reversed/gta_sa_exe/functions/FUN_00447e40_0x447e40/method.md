# Function: `FUN_00447e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447e40` |
| **Signature** | `undefined FUN_00447e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x447e40\n0x447e73"]
    BB1["Block 1\n0x447e75\n0x447e7c"]
    BB2["Block 2\n0x447e7e\n0x447e88"]
    BB3["Block 3\n0x447e8b\n0x447e8f"]
    BB4["Block 4\n0x447e91\n0x447ea0"]
    BB5["Block 5\n0x4482e9\n0x4482fd"]
    BB6["Block 6\n0x447ea6\n0x447eab"]
    BB7["Block 7\n0x447eb0\n0x447eb7"]
    BB8["Block 8\n0x447eb9\n0x447ec7"]
    BB9["Block 9\n0x4482e9\n0x4482fd"]
    BB10["Block 10\n0x447ecd\n0x447ed4"]
    BB11["Block 11\n0x447ed6\n0x447eff"]
    BB12["Block 12\n0x44804e\n0x448069"]
    BB13["Block 13\n0x44806b\n0x448079"]
    BB14["Block 14\n0x448009\n0x448024"]
    BB15["Block 15\n0x448026\n0x44803b"]
    BB16["Block 16\n0x447fd2\n0x447fed"]
    BB17["Block 17\n0x447fef\n0x448004"]
    BB18["Block 18\n0x448040\n0x448049"]
    BB19["Block 19\n0x4480a8\n0x4480c3"]
    BB20["Block 20\n0x4480c5\n0x4480d5"]
    BB21["Block 21\n0x44807b\n0x448096"]
    BB22["Block 22\n0x448098\n0x4480a6"]
    BB23["Block 23\n0x447f9e\n0x447fb9"]
    BB24["Block 24\n0x447fbf\n0x447fcd"]
    BB25["Block 25\n0x447f6a\n0x447f85"]
    BB26["Block 26\n0x447f8b\n0x447f99"]
    BB27["Block 27\n0x447f36\n0x447f51"]
    BB28["Block 28\n0x447f57\n0x447f65"]
    BB29["Block 29\n0x447f06\n0x447f1d"]
    BB30["Block 30\n0x447f23\n0x447f31"]
    BB31["Block 31\n0x4480d7\n0x4480d7"]
    BB32["Block 32\n0x4480d9\n0x4480f0"]
    BB33["Block 33\n0x448103\n0x448109"]
    BB34["Block 34\n0x4480f2\n0x448101"]
    BB35["Block 35\n0x44810c\n0x4481d5"]
    BB36["Block 36\n0x4481d7\n0x4481e9"]
    BB37["Block 37\n0x4481ef\n0x4481f3"]
    BB38["Block 38\n0x4481f5\n0x4481f5"]
    BB39["Block 39\n0x4481fc\n0x448205"]
    BB40["Block 40\n0x448207\n0x448207"]
    BB41["Block 41\n0x44820a\n0x44820e"]
    BB42["Block 42\n0x448210\n0x448210"]
    BB43["Block 43\n0x448217\n0x44821b"]
    BB44["Block 44\n0x44821d\n0x44821d"]
    BB45["Block 45\n0x448224\n0x448228"]
    BB46["Block 46\n0x44822a\n0x44822a"]
    BB47["Block 47\n0x448231\n0x448235"]
    BB48["Block 48\n0x448237\n0x44823e"]
    BB49["Block 49\n0x448245\n0x448249"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"switch case"| BB29
    BB11 -->|"switch case"| BB27
    BB11 -->|"switch case"| BB25
    BB11 -->|"switch case"| BB23
    BB11 -->|"switch case"| BB21
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"fallthrough"| BB32
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447e40 | 0x447e73 | 0 | 1 |
| 1 | 0x447e75 | 0x447e7c | 2 | 2 |
| 2 | 0x447e7e | 0x447e88 | 1 | 1 |
| 3 | 0x447e8b | 0x447e8f | 2 | 2 |
| 4 | 0x447e91 | 0x447ea0 | 1 | 2 |
| 5 | 0x4482e9 | 0x4482fd | 1 | 0 |
| 6 | 0x447ea6 | 0x447eab | 1 | 1 |
| 7 | 0x447eb0 | 0x447eb7 | 2 | 2 |
| 8 | 0x447eb9 | 0x447ec7 | 1 | 2 |
| 9 | 0x4482e9 | 0x4482fd | 1 | 0 |
| 10 | 0x447ecd | 0x447ed4 | 2 | 2 |
| 11 | 0x447ed6 | 0x447eff | 1 | 9 |
| 12 | 0x44804e | 0x448069 | 1 | 2 |
| 13 | 0x44806b | 0x448079 | 1 | 1 |
| 14 | 0x448009 | 0x448024 | 1 | 2 |
| 15 | 0x448026 | 0x44803b | 1 | 1 |
| 16 | 0x447fd2 | 0x447fed | 1 | 2 |
| 17 | 0x447fef | 0x448004 | 1 | 1 |
| 18 | 0x448040 | 0x448049 | 2 | 1 |
| 19 | 0x4480a8 | 0x4480c3 | 1 | 2 |
| 20 | 0x4480c5 | 0x4480d5 | 1 | 1 |
| 21 | 0x44807b | 0x448096 | 1 | 2 |
| 22 | 0x448098 | 0x4480a6 | 1 | 1 |
| 23 | 0x447f9e | 0x447fb9 | 1 | 2 |
| 24 | 0x447fbf | 0x447fcd | 1 | 1 |
| 25 | 0x447f6a | 0x447f85 | 1 | 2 |
| 26 | 0x447f8b | 0x447f99 | 1 | 1 |
| 27 | 0x447f36 | 0x447f51 | 1 | 2 |
| 28 | 0x447f57 | 0x447f65 | 1 | 1 |
| 29 | 0x447f06 | 0x447f1d | 1 | 2 |
| 30 | 0x447f23 | 0x447f31 | 1 | 1 |
| 31 | 0x4480d7 | 0x4480d7 | 7 | 1 |
| 32 | 0x4480d9 | 0x4480f0 | 11 | 2 |
| 33 | 0x448103 | 0x448109 | 1 | 1 |
| 34 | 0x4480f2 | 0x448101 | 1 | 1 |
| 35 | 0x44810c | 0x4481d5 | 2 | 2 |
| 36 | 0x4481d7 | 0x4481e9 | 1 | 1 |
| 37 | 0x4481ef | 0x4481f3 | 2 | 2 |
| 38 | 0x4481f5 | 0x4481f5 | 1 | 1 |
| 39 | 0x4481fc | 0x448205 | 2 | 2 |
| 40 | 0x448207 | 0x448207 | 1 | 1 |
| 41 | 0x44820a | 0x44820e | 2 | 2 |
| 42 | 0x448210 | 0x448210 | 1 | 1 |
| 43 | 0x448217 | 0x44821b | 2 | 2 |
| 44 | 0x44821d | 0x44821d | 1 | 1 |
| 45 | 0x448224 | 0x448228 | 2 | 2 |
| 46 | 0x44822a | 0x44822a | 1 | 1 |
| 47 | 0x448231 | 0x448235 | 2 | 2 |
| 48 | 0x448237 | 0x44823e | 1 | 1 |
| 49 | 0x448245 | 0x448249 | 2 | 2 |
| 50 | 0x44824b | 0x44824b | 1 | 1 |
| 51 | 0x448255 | 0x44825a | 2 | 2 |
| 52 | 0x44825c | 0x44825c | 1 | 1 |
| 53 | 0x448262 | 0x44826b | 2 | 1 |
| 54 | 0x448270 | 0x44827d | 2 | 2 |
| 55 | 0x44827f | 0x4482e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar6` | local | 2 |
| `fVar5` | local | 1 |
| `iVar10` | local | 27 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `psVar11` | local | 6 |
| `puStack_8` | local | 31 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `pvStack_c` | local | 31 |
| `uStack_4` | local | 38 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x408c70, 8) |
| call_arg | callee: (ram, 0x407820, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8d60, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6ce370, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c4190, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6c8e20, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf430, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6bf820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6d03a0, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6f2940, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00447e40["FUN_00447e40"]
    FUN_0156d8d0_caller["FUN_0156d8d0"]
    FUN_0156d8d0_caller --> FUN_00447e40
    FUN_01561490_caller["FUN_01561490"]
    FUN_01561490_caller --> FUN_00447e40
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00447e40 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0156c970_callee["thunk_FUN_0156c970"]
    FUN_00447e40 -->|"call"| thunk_FUN_0156c970_callee
    thunk_FUN_0156a100_callee["thunk_FUN_0156a100"]
    FUN_00447e40 -->|"call"| thunk_FUN_0156a100_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006c8d60_callee["FUN_006c8d60"]
    FUN_00447e40 -->|"call"| FUN_006c8d60_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006ce370_callee["FUN_006ce370"]
    FUN_00447e40 -->|"call"| FUN_006ce370_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006c4190_callee["FUN_006c4190"]
    FUN_00447e40 -->|"call"| FUN_006c4190_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006c8e20_callee["FUN_006c8e20"]
    FUN_00447e40 -->|"call"| FUN_006c8e20_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006bf430_callee["FUN_006bf430"]
    FUN_00447e40 -->|"call"| FUN_006bf430_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006bf820_callee["FUN_006bf820"]
    FUN_00447e40 -->|"call"| FUN_006bf820_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00447e40 -->|"call"| FUN_006e2d50_callee
    FUN_006d03a0_callee["FUN_006d03a0"]
    FUN_00447e40 -->|"call"| FUN_006d03a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d8d0` | `—` | `0x156d8d0` |
| `FUN_01561490` | `—` | `0x1561490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x447e63` | No | No |  |
| `thunk_FUN_0156c970` | `—` | `0x408c70` | `0x447e83` | No | Yes | FUN_0156c970 |
| `thunk_FUN_0156a100` | `—` | `0x407820` | `0x447ebd` | No | Yes | FUN_0156a100 |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x447f0b` | No | No |  |
| `FUN_006c8d60` | `—` | `0x6c8d60` | `0x447f2c` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x447f3b` | No | No |  |
| `FUN_006ce370` | `—` | `0x6ce370` | `0x447f60` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x447f6f` | No | No |  |
| `FUN_006c4190` | `—` | `0x6c4190` | `0x447f94` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x447fa3` | No | No |  |
| `FUN_006c8e20` | `—` | `0x6c8e20` | `0x447fc8` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x447fd7` | No | No |  |
| `FUN_006bf430` | `—` | `0x6bf430` | `0x447ff8` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x44800e` | No | No |  |
| `FUN_006bf820` | `—` | `0x6bf820` | `0x44802f` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x448053` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x448074` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x448080` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x4480a1` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x4480ad` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x4480d0` | No | No |  |
| `FUN_006e3400` | `—` | `0x6e3400` | `0x448281` | No | No |  |
| `FUN_006d0c00` | `—` | `0x6d0c00` | `0x44828d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d8ea` | FUN_0156d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15614ab` | FUN_01561490 | — | UNCONDITIONAL_CALL | Yes | Yes |
