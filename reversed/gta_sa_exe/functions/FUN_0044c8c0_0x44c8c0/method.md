# Function: `FUN_0044c8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44c8c0` |
| **Signature** | `undefined FUN_0044c8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x44c8c0\n0x44c8c7"]
    BB1["Block 1\n0x44c8cd\n0x44c8d4"]
    BB2["Block 2\n0x44c8da\n0x44c901"]
    BB3["Block 3\n0x44c906\n0x44c90b"]
    BB4["Block 4\n0x44c90d\n0x44c910"]
    BB5["Block 5\n0x44c915\n0x44c922"]
    BB6["Block 6\n0x44c924\n0x44c932"]
    BB7["Block 7\n0x44c938\n0x44c948"]
    BB8["Block 8\n0x44c94a\n0x44c94c"]
    BB9["Block 9\n0x44c952\n0x44c960"]
    BB10["Block 10\n0x44c966\n0x44c971"]
    BB11["Block 11\n0x44c973\n0x44c973"]
    BB12["Block 12\n0x44c978\n0x44c98e"]
    BB13["Block 13\n0x44c9a5\n0x44c9a7"]
    BB14["Block 14\n0x44c9a9\n0x44c9a9"]
    BB15["Block 15\n0x44c9ae\n0x44c9b0"]
    BB16["Block 16\n0x44c990\n0x44c992"]
    BB17["Block 17\n0x44c994\n0x44c994"]
    BB18["Block 18\n0x44c999\n0x44c9a3"]
    BB19["Block 19\n0x44c9b6\n0x44c9c1"]
    BB20["Block 20\n0x44c9c3\n0x44c9c8"]
    BB21["Block 21\n0x44c9ca\n0x44c9ca"]
    BB22["Block 22\n0x44c9cf\n0x44c9e6"]
    BB23["Block 23\n0x44c9fe\n0x44ca00"]
    BB24["Block 24\n0x44ca02\n0x44ca02"]
    BB25["Block 25\n0x44ca07\n0x44ca0a"]
    BB26["Block 26\n0x44c9e8\n0x44c9ea"]
    BB27["Block 27\n0x44c9ec\n0x44c9ec"]
    BB28["Block 28\n0x44c9f1\n0x44c9fc"]
    BB29["Block 29\n0x44ca10\n0x44ca1b"]
    BB30["Block 30\n0x449d10\n0x44ca23"]
    BB31["Block 31\n0x449d35\n0x449d41"]
    BB32["Block 32\n0x449d50\n0x449d57"]
    BB33["Block 33\n0x449d5d\n0x449d61"]
    BB34["Block 34\n0x449d67\n0x449d6f"]
    BB35["Block 35\n0x449d71\n0x449d74"]
    BB36["Block 36\n0x449d7a\n0x449d81"]
    BB37["Block 37\n0x449d87\n0x449d91"]
    BB38["Block 38\n0x449d97\n0x449da1"]
    BB39["Block 39\n0x449da7\n0x449dbd"]
    BB40["Block 40\n0x449dbf\n0x449dc2"]
    BB41["Block 41\n0x449dc4\n0x449e03"]
    BB42["Block 42\n0x449e05\n0x449e05"]
    BB43["Block 43\n0x449e0a\n0x449e1b"]
    BB44["Block 44\n0x449e1d\n0x449e27"]
    BB45["Block 45\n0x449e29\n0x449e39"]
    BB46["Block 46\n0x449e3b\n0x449e4f"]
    BB47["Block 47\n0x449e55\n0x449e5c"]
    BB48["Block 48\n0x449c50\n0x44ca2e"]
    BB49["Block 49\n0x449c6f\n0x449c71"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB48
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB48
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB46
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB46
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB45
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB32
    BB48 -->|"branch true"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44c8c0 | 0x44c8c7 | 0 | 2 |
| 1 | 0x44c8cd | 0x44c8d4 | 1 | 2 |
| 2 | 0x44c8da | 0x44c901 | 1 | 1 |
| 3 | 0x44c906 | 0x44c90b | 2 | 2 |
| 4 | 0x44c90d | 0x44c910 | 1 | 1 |
| 5 | 0x44c915 | 0x44c922 | 2 | 2 |
| 6 | 0x44c924 | 0x44c932 | 1 | 2 |
| 7 | 0x44c938 | 0x44c948 | 1 | 2 |
| 8 | 0x44c94a | 0x44c94c | 1 | 1 |
| 9 | 0x44c952 | 0x44c960 | 2 | 2 |
| 10 | 0x44c966 | 0x44c971 | 1 | 2 |
| 11 | 0x44c973 | 0x44c973 | 1 | 1 |
| 12 | 0x44c978 | 0x44c98e | 2 | 2 |
| 13 | 0x44c9a5 | 0x44c9a7 | 1 | 2 |
| 14 | 0x44c9a9 | 0x44c9a9 | 1 | 1 |
| 15 | 0x44c9ae | 0x44c9b0 | 2 | 1 |
| 16 | 0x44c990 | 0x44c992 | 1 | 2 |
| 17 | 0x44c994 | 0x44c994 | 1 | 1 |
| 18 | 0x44c999 | 0x44c9a3 | 2 | 1 |
| 19 | 0x44c9b6 | 0x44c9c1 | 2 | 2 |
| 20 | 0x44c9c3 | 0x44c9c8 | 1 | 2 |
| 21 | 0x44c9ca | 0x44c9ca | 1 | 1 |
| 22 | 0x44c9cf | 0x44c9e6 | 2 | 2 |
| 23 | 0x44c9fe | 0x44ca00 | 1 | 2 |
| 24 | 0x44ca02 | 0x44ca02 | 1 | 1 |
| 25 | 0x44ca07 | 0x44ca0a | 2 | 1 |
| 26 | 0x44c9e8 | 0x44c9ea | 1 | 2 |
| 27 | 0x44c9ec | 0x44c9ec | 1 | 1 |
| 28 | 0x44c9f1 | 0x44c9fc | 2 | 1 |
| 29 | 0x44ca10 | 0x44ca1b | 2 | 2 |
| 30 | 0x449d10 | 0x44ca23 | 1 | 2 |
| 31 | 0x449d35 | 0x449d41 | 1 | 1 |
| 32 | 0x449d50 | 0x449d57 | 2 | 2 |
| 33 | 0x449d5d | 0x449d61 | 1 | 2 |
| 34 | 0x449d67 | 0x449d6f | 1 | 2 |
| 35 | 0x449d71 | 0x449d74 | 1 | 2 |
| 36 | 0x449d7a | 0x449d81 | 2 | 2 |
| 37 | 0x449d87 | 0x449d91 | 1 | 2 |
| 38 | 0x449d97 | 0x449da1 | 1 | 2 |
| 39 | 0x449da7 | 0x449dbd | 1 | 2 |
| 40 | 0x449dbf | 0x449dc2 | 1 | 1 |
| 41 | 0x449dc4 | 0x449e03 | 2 | 2 |
| 42 | 0x449e05 | 0x449e05 | 1 | 1 |
| 43 | 0x449e0a | 0x449e1b | 2 | 2 |
| 44 | 0x449e1d | 0x449e27 | 1 | 2 |
| 45 | 0x449e29 | 0x449e39 | 2 | 1 |
| 46 | 0x449e3b | 0x449e4f | 8 | 2 |
| 47 | 0x449e55 | 0x449e5c | 2 | 0 |
| 48 | 0x449c50 | 0x44ca2e | 2 | 2 |
| 49 | 0x449c6f | 0x449c71 | 1 | 1 |
| 50 | 0x449c77 | 0x449c7e | 2 | 2 |
| 51 | 0x449c80 | 0x449c84 | 1 | 2 |
| 52 | 0x449c86 | 0x449c8e | 1 | 2 |
| 53 | 0x449c90 | 0x449c93 | 1 | 2 |
| 54 | 0x449c95 | 0x449c9d | 2 | 2 |
| 55 | 0x449c9f | 0x449c9f | 1 | 1 |
| 56 | 0x449ca2 | 0x449cc2 | 2 | 2 |
| 57 | 0x449cc4 | 0x449ccd | 1 | 2 |
| 58 | 0x449ccf | 0x449cdd | 1 | 2 |
| 59 | 0x449cdf | 0x449cee | 2 | 1 |
| 60 | 0x449cf4 | 0x449cfd | 6 | 2 |
| 61 | 0x449d03 | 0x449d0a | 2 | 0 |
| 62 | 0x44ca33 | 0x44ca33 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 4 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `fVar2` | local | 6 |
| `iVar10` | local | 4 |
| `iVar11` | local | 12 |
| `iVar12` | local | 3 |
| `iVar15` | local | 3 |
| `iVar4` | local | 12 |
| `iVar5` | local | 6 |
| `iVar9` | local | 3 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 5 |
| `piVar16` | local | 12 |
| `psVar1` | local | 1 |
| `puVar13` | local | 8 |
| `puVar8` | local | 9 |
| `uVar14` | local | 7 |
| `unaff_EDI` | local | 16 |
| `unaff_ESI` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448740, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x448ee0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x44aa50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044c8c0["FUN_0044c8c0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0044c8c0
    FUN_00448740_callee["FUN_00448740"]
    FUN_0044c8c0 -->|"call"| FUN_00448740_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0044c8c0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_0044c8c0 --->|"indirect"| None_callee
    FUN_00448ee0_callee["FUN_00448ee0"]
    FUN_0044c8c0 -->|"call"| FUN_00448ee0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0044c8c0 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0044c8c0 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_0044c8c0 -->|"call"| FUN_004487d0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_0044c8c0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_0044c8c0 --->|"indirect"| None_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0044c8c0 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0044aa50_callee["FUN_0044aa50"]
    FUN_0044c8c0 -->|"call"| FUN_0044aa50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448740` | `—` | `0x448740` | `0x449cbb` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x449ce0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x449cee` | Yes | No |  |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x449d8a` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x449da9` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x449dd1` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x449dfc` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x449e2a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x449e39` | Yes | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x44c8cd` | No | Yes | FUN_0156cf30 |
| `FUN_0044aa50` | `—` | `0x44aa50` | `0x44c910` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0b7` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0044c8c0 | — | READ | Yes | Yes |
