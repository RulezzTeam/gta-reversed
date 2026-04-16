# Function: `FUN_004fe940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe940` |
| **Signature** | `undefined FUN_004fe940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe940\n0x4fe98e"]
    BB1["Block 1\n0x4fe990\n0x4fe9a3"]
    BB2["Block 2\n0x4fe9a5\n0x4fee10"]
    BB3["Block 3\n0x4fe9be\n0x4fe9e9"]
    BB4["Block 4\n0x4fea06\n0x4fea06"]
    BB5["Block 5\n0x4fe9eb\n0x4fe9fa"]
    BB6["Block 6\n0x4fe9fc\n0x4fea04"]
    BB7["Block 7\n0x4fea0e\n0x4fea4f"]
    BB8["Block 8\n0x4fea51\n0x4fea51"]
    BB9["Block 9\n0x4fea56\n0x4fea5e"]
    BB10["Block 10\n0x4fea65\n0x4fea65"]
    BB11["Block 11\n0x4fea60\n0x4fea63"]
    BB12["Block 12\n0x4fea68\n0x4feb02"]
    BB13["Block 13\n0x4feb04\n0x4feb04"]
    BB14["Block 14\n0x4feb0c\n0x4febb9"]
    BB15["Block 15\n0x4febbb\n0x4febe4"]
    BB16["Block 16\n0x4febe8\n0x4febf9"]
    BB17["Block 17\n0x4febfb\n0x4febff"]
    BB18["Block 18\n0x4fec05\n0x4fec20"]
    BB19["Block 19\n0x4fec6b\n0x4fec6e"]
    BB20["Block 20\n0x4fec95\n0x4fecac"]
    BB21["Block 21\n0x4fec70\n0x4fec87"]
    BB22["Block 22\n0x4fec22\n0x4fec25"]
    BB23["Block 23\n0x4fec4c\n0x4fec63"]
    BB24["Block 24\n0x4fecb4\n0x4fecb4"]
    BB25["Block 25\n0x4fec27\n0x4fec3e"]
    BB26["Block 26\n0x4fec40\n0x4fec42"]
    BB27["Block 27\n0x4fec46\n0x4fec4a"]
    BB28["Block 28\n0x4fecb6\n0x4fecca"]
    BB29["Block 29\n0x4feccc\n0x4feccc"]
    BB30["Block 30\n0x4fecd1\n0x4fecd9"]
    BB31["Block 31\n0x4fece0\n0x4fece0"]
    BB32["Block 32\n0x4fecdb\n0x4fecde"]
    BB33["Block 33\n0x4fece3\n0x4fed1a"]
    BB34["Block 34\n0x4fed74\n0x4fed80"]
    BB35["Block 35\n0x4fed1c\n0x4fed2b"]
    BB36["Block 36\n0x4fed37\n0x4fed72"]
    BB37["Block 37\n0x4fed83\n0x4fed89"]
    BB38["Block 38\n0x4fed2d\n0x4fed35"]
    BB39["Block 39\n0x4fed8d\n0x4fee10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe940 | 0x4fe98e | 0 | 2 |
| 1 | 0x4fe990 | 0x4fe9a3 | 1 | 2 |
| 2 | 0x4fe9a5 | 0x4fee10 | 2 | 0 |
| 3 | 0x4fe9be | 0x4fe9e9 | 1 | 2 |
| 4 | 0x4fea06 | 0x4fea06 | 1 | 1 |
| 5 | 0x4fe9eb | 0x4fe9fa | 1 | 2 |
| 6 | 0x4fe9fc | 0x4fea04 | 1 | 1 |
| 7 | 0x4fea0e | 0x4fea4f | 3 | 2 |
| 8 | 0x4fea51 | 0x4fea51 | 1 | 1 |
| 9 | 0x4fea56 | 0x4fea5e | 2 | 2 |
| 10 | 0x4fea65 | 0x4fea65 | 1 | 1 |
| 11 | 0x4fea60 | 0x4fea63 | 1 | 1 |
| 12 | 0x4fea68 | 0x4feb02 | 2 | 2 |
| 13 | 0x4feb04 | 0x4feb04 | 1 | 1 |
| 14 | 0x4feb0c | 0x4febb9 | 2 | 2 |
| 15 | 0x4febbb | 0x4febe4 | 1 | 1 |
| 16 | 0x4febe8 | 0x4febf9 | 2 | 2 |
| 17 | 0x4febfb | 0x4febff | 1 | 1 |
| 18 | 0x4fec05 | 0x4fec20 | 2 | 2 |
| 19 | 0x4fec6b | 0x4fec6e | 1 | 2 |
| 20 | 0x4fec95 | 0x4fecac | 1 | 2 |
| 21 | 0x4fec70 | 0x4fec87 | 1 | 2 |
| 22 | 0x4fec22 | 0x4fec25 | 1 | 2 |
| 23 | 0x4fec4c | 0x4fec63 | 1 | 2 |
| 24 | 0x4fecb4 | 0x4fecb4 | 2 | 1 |
| 25 | 0x4fec27 | 0x4fec3e | 1 | 2 |
| 26 | 0x4fec40 | 0x4fec42 | 1 | 1 |
| 27 | 0x4fec46 | 0x4fec4a | 3 | 1 |
| 28 | 0x4fecb6 | 0x4fecca | 5 | 2 |
| 29 | 0x4feccc | 0x4feccc | 1 | 1 |
| 30 | 0x4fecd1 | 0x4fecd9 | 2 | 2 |
| 31 | 0x4fece0 | 0x4fece0 | 1 | 1 |
| 32 | 0x4fecdb | 0x4fecde | 1 | 1 |
| 33 | 0x4fece3 | 0x4fed1a | 2 | 2 |
| 34 | 0x4fed74 | 0x4fed80 | 1 | 1 |
| 35 | 0x4fed1c | 0x4fed2b | 1 | 2 |
| 36 | 0x4fed37 | 0x4fed72 | 1 | 1 |
| 37 | 0x4fed83 | 0x4fed89 | 2 | 1 |
| 38 | 0x4fed2d | 0x4fed35 | 1 | 1 |
| 39 | 0x4fed8d | 0x4fee10 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar12` | local | 2 |
| `fVar1` | local | 6 |
| `fVar11` | local | 1 |
| `fVar15` | local | 8 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar20` | local | 7 |
| `fVar21` | local | 18 |
| `fVar22` | local | 9 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iStack_4` | local | 24 |
| `iVar10` | local | 2 |
| `iVar9` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar13` | local | 6 |
| `pfVar14` | local | 6 |
| `puStack_8` | local | 24 |
| `pvStack_c` | local | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9c50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fe940["FUN_004fe940"]
    FUN_00501c5a_caller["FUN_00501c5a"]
    FUN_00501c5a_caller --> FUN_004fe940
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fe940 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fe940 -->|"call"| FUN_004d88c0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004fe940 -->|"call"| FUN_0059acd0_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fe940 -->|"call"| FUN_004d9d90_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004fe940 -->|"call"| FUN_004d9d90_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_004fe940 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004fe940 -->|"call"| FUN_0059c910_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe940 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe940 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe940 -->|"call"| FUN_004d9e50_callee
    FUN_004d9c50_callee["FUN_004d9c50"]
    FUN_004fe940 -->|"call"| FUN_004d9c50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe940 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe940 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fe940 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fe940 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fe940 -->|"call"| FUN_004f93c0_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fe940 -->|"call"| FUN_004f93c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501c5a` | `—` | `0x501c5a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fe987` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fe99c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fe9b4` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fea1a` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4fea2b` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x4fea40` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4feaa0` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4feb29` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4feb5b` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4feb75` | No | No |  |
| `FUN_004d9c50` | `—` | `0x4d9c50` | `0x4febd2` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fed50` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fed60` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fed75` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fed9f` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fedb2` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fedc9` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4fede0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4fedf4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501d99` | FUN_00501c5a | — | UNCONDITIONAL_CALL | Yes | Yes |
