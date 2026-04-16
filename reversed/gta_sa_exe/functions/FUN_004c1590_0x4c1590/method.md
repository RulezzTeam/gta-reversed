# Function: `FUN_004c1590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1590` |
| **Signature** | `undefined FUN_004c1590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1590\n0x4c15b8"]
    BB1["Block 1\n0x4c18f2\n0x4c1903"]
    BB2["Block 2\n0x4c15be\n0x4c15c8"]
    BB3["Block 3\n0x4c18f2\n0x4c1903"]
    BB4["Block 4\n0x4c15ce\n0x4c15da"]
    BB5["Block 5\n0x4c18f2\n0x4c1903"]
    BB6["Block 6\n0x4c15e0\n0x4c15ff"]
    BB7["Block 7\n0x4c1601\n0x4c1619"]
    BB8["Block 8\n0x4c1649\n0x4c1903"]
    BB9["Block 9\n0x4c161b\n0x4c1903"]
    BB10["Block 10\n0x4c1653\n0x4c1680"]
    BB11["Block 11\n0x4c17ce\n0x4c17d3"]
    BB12["Block 12\n0x4c185f\n0x4c1876"]
    BB13["Block 13\n0x4c18b1\n0x4c18bf"]
    BB14["Block 14\n0x4c1878\n0x4c1890"]
    BB15["Block 15\n0x4c1896\n0x4c1903"]
    BB16["Block 16\n0x4c17d9\n0x4c17dc"]
    BB17["Block 17\n0x4c17de\n0x4c17e1"]
    BB18["Block 18\n0x4c18f2\n0x4c1903"]
    BB19["Block 19\n0x4c17e7\n0x4c17f4"]
    BB20["Block 20\n0x4c17fa\n0x4c1812"]
    BB21["Block 21\n0x4c1818\n0x4c1822"]
    BB22["Block 22\n0x4c1827\n0x4c183f"]
    BB23["Block 23\n0x4c1845\n0x4c1903"]
    BB24["Block 24\n0x4c1686\n0x4c1686"]
    BB25["Block 25\n0x4c1755\n0x4c1760"]
    BB26["Block 26\n0x4c1762\n0x4c1769"]
    BB27["Block 27\n0x4c176b\n0x4c1781"]
    BB28["Block 28\n0x4c179b\n0x4c17b3"]
    BB29["Block 29\n0x4c17b9\n0x4c1903"]
    BB30["Block 30\n0x4c168c\n0x4c1691"]
    BB31["Block 31\n0x4c1718\n0x4c171d"]
    BB32["Block 32\n0x4c18f2\n0x4c1903"]
    BB33["Block 33\n0x4c1723\n0x4c173b"]
    BB34["Block 34\n0x4c173d\n0x4c1903"]
    BB35["Block 35\n0x4c1697\n0x4c1697"]
    BB36["Block 36\n0x4c16fd\n0x4c1713"]
    BB37["Block 37\n0x4c18c7\n0x4c18c9"]
    BB38["Block 38\n0x4c18e8\n0x4c18e8"]
    BB39["Block 39\n0x4c18cb\n0x4c18d0"]
    BB40["Block 40\n0x4c1786\n0x4c1796"]
    BB41["Block 41\n0x4c18d6\n0x4c18e6"]
    BB42["Block 42\n0x4c18ea\n0x4c1903"]
    BB43["Block 43\n0x4c1699\n0x4c169e"]
    BB44["Block 44\n0x4c16ed\n0x4c1903"]
    BB45["Block 45\n0x4c16a0\n0x4c16a5"]
    BB46["Block 46\n0x4c18f2\n0x4c1903"]
    BB47["Block 47\n0x4c16ab\n0x4c16c3"]
    BB48["Block 48\n0x4c16c5\n0x4c1903"]
    BB49["Block 49\n0x4c16df\n0x4c1903"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB46
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB46
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB46
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB24
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB37
    BB14 -->|"branch false"| BB49
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB46
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB44
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB42
    BB22 -->|"branch false"| BB49
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"branch false"| BB49
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB46
    BB33 -->|"branch false"| BB49
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB43
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1590 | 0x4c15b8 | 0 | 2 |
| 1 | 0x4c18f2 | 0x4c1903 | 1 | 0 |
| 2 | 0x4c15be | 0x4c15c8 | 1 | 2 |
| 3 | 0x4c18f2 | 0x4c1903 | 1 | 0 |
| 4 | 0x4c15ce | 0x4c15da | 1 | 2 |
| 5 | 0x4c18f2 | 0x4c1903 | 1 | 0 |
| 6 | 0x4c15e0 | 0x4c15ff | 1 | 2 |
| 7 | 0x4c1601 | 0x4c1619 | 1 | 2 |
| 8 | 0x4c1649 | 0x4c1903 | 1 | 0 |
| 9 | 0x4c161b | 0x4c1903 | 1 | 0 |
| 10 | 0x4c1653 | 0x4c1680 | 1 | 2 |
| 11 | 0x4c17ce | 0x4c17d3 | 1 | 2 |
| 12 | 0x4c185f | 0x4c1876 | 1 | 2 |
| 13 | 0x4c18b1 | 0x4c18bf | 1 | 1 |
| 14 | 0x4c1878 | 0x4c1890 | 1 | 2 |
| 15 | 0x4c1896 | 0x4c1903 | 1 | 0 |
| 16 | 0x4c17d9 | 0x4c17dc | 1 | 2 |
| 17 | 0x4c17de | 0x4c17e1 | 1 | 2 |
| 18 | 0x4c18f2 | 0x4c1903 | 1 | 0 |
| 19 | 0x4c17e7 | 0x4c17f4 | 1 | 2 |
| 20 | 0x4c17fa | 0x4c1812 | 1 | 2 |
| 21 | 0x4c1818 | 0x4c1822 | 1 | 1 |
| 22 | 0x4c1827 | 0x4c183f | 1 | 2 |
| 23 | 0x4c1845 | 0x4c1903 | 1 | 0 |
| 24 | 0x4c1686 | 0x4c1686 | 1 | 2 |
| 25 | 0x4c1755 | 0x4c1760 | 1 | 2 |
| 26 | 0x4c1762 | 0x4c1769 | 1 | 2 |
| 27 | 0x4c176b | 0x4c1781 | 1 | 1 |
| 28 | 0x4c179b | 0x4c17b3 | 2 | 2 |
| 29 | 0x4c17b9 | 0x4c1903 | 1 | 0 |
| 30 | 0x4c168c | 0x4c1691 | 1 | 2 |
| 31 | 0x4c1718 | 0x4c171d | 1 | 2 |
| 32 | 0x4c18f2 | 0x4c1903 | 1 | 0 |
| 33 | 0x4c1723 | 0x4c173b | 1 | 2 |
| 34 | 0x4c173d | 0x4c1903 | 1 | 0 |
| 35 | 0x4c1697 | 0x4c1697 | 1 | 2 |
| 36 | 0x4c16fd | 0x4c1713 | 1 | 1 |
| 37 | 0x4c18c7 | 0x4c18c9 | 3 | 2 |
| 38 | 0x4c18e8 | 0x4c18e8 | 2 | 1 |
| 39 | 0x4c18cb | 0x4c18d0 | 1 | 2 |
| 40 | 0x4c1786 | 0x4c1796 | 1 | 1 |
| 41 | 0x4c18d6 | 0x4c18e6 | 1 | 1 |
| 42 | 0x4c18ea | 0x4c1903 | 4 | 0 |
| 43 | 0x4c1699 | 0x4c169e | 1 | 2 |
| 44 | 0x4c16ed | 0x4c1903 | 2 | 0 |
| 45 | 0x4c16a0 | 0x4c16a5 | 1 | 2 |
| 46 | 0x4c18f2 | 0x4c1903 | 1 | 0 |
| 47 | 0x4c16ab | 0x4c16c3 | 1 | 2 |
| 48 | 0x4c16c5 | 0x4c1903 | 1 | 0 |
| 49 | 0x4c16df | 0x4c1903 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 4 |
| `iVar4` | local | 15 |
| `iVar6` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 29 |
| `pvStack_c` | local | 33 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 39 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bdd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c240, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68be70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621c00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4bc3e0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c1590["FUN_004c1590"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c1590
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_004c1590 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1590 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004c1590 -->|"call"| FUN_0065c430_callee
    FUN_00602590_callee["FUN_00602590"]
    FUN_004c1590 -->|"call"| FUN_00602590_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c1590 -->|"call"| FUN_00407180_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1590 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_004c1590 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1590 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1590 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bdd0_callee["FUN_0063bdd0"]
    FUN_004c1590 -->|"call"| FUN_0063bdd0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c1590 -->|"call"| FUN_005df8f0_callee
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_004c1590 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1590 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_004c1590 -->|"call"| FUN_0063bf90_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c1590 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c240_callee["FUN_0063c240"]
    FUN_004c1590 -->|"call"| FUN_0063c240_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c1590 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4c15e7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1603` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c163c` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x4c165b` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c166d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c16ad` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x4c16ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c16ff` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1725` | No | No |  |
| `FUN_0063bdd0` | `—` | `0x63bdd0` | `0x4c1744` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c1759` | No | No |  |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x4c1762` | No | Yes | FUN_0156aa10 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c176d` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x4c1791` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c179d` | No | No |  |
| `FUN_0063c240` | `—` | `0x63c240` | `0x4c17bd` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c17ed` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c17fc` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4c181d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1829` | No | No |  |
| `FUN_00621c00` | `—` | `0x621c00` | `0x4c184e` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c186c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c187a` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c18a3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c18b3` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x4c18e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a33` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
