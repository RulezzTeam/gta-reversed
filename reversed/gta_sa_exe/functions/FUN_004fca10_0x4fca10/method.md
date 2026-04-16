# Function: `FUN_004fca10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fca10` |
| **Signature** | `undefined FUN_004fca10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x4fca10\n0x4fca28"]
    BB1["Block 1\n0x4fcc35\n0x4fcc37"]
    BB2["Block 2\n0x4fce52\n0x4fce56"]
    BB3["Block 3\n0x4fce58\n0x4fce5a"]
    BB4["Block 4\n0x4fce60\n0x4fce69"]
    BB5["Block 5\n0x4fce6b\n0x4fce6d"]
    BB6["Block 6\n0x4fce6f\n0x4fce74"]
    BB7["Block 7\n0x4fce79\n0x4fcec5"]
    BB8["Block 8\n0x4fcec8\n0x4fcecc"]
    BB9["Block 9\n0x4fcece\n0x4fced0"]
    BB10["Block 10\n0x4fced2\n0x4fced7"]
    BB11["Block 11\n0x4fcedc\n0x4fcf28"]
    BB12["Block 12\n0x4fcf2b\n0x4fcf34"]
    BB13["Block 13\n0x4fcc3d\n0x4fcc46"]
    BB14["Block 14\n0x4fcc4c\n0x4fcc90"]
    BB15["Block 15\n0x4fcc92\n0x4fcc9c"]
    BB16["Block 16\n0x4fcca0\n0x4fccdc"]
    BB17["Block 17\n0x4fccdf\n0x4fcce3"]
    BB18["Block 18\n0x4fcdfa\n0x4fce0a"]
    BB19["Block 19\n0x4fce0c\n0x4fce1f"]
    BB20["Block 20\n0x4fcce9\n0x4fcd06"]
    BB21["Block 21\n0x4fcd08\n0x4fcd0a"]
    BB22["Block 22\n0x4fcd10\n0x4fcd6c"]
    BB23["Block 23\n0x4fcd6e\n0x4fcd70"]
    BB24["Block 24\n0x4fcd76\n0x4fcd87"]
    BB25["Block 25\n0x4fcd89\n0x4fcd94"]
    BB26["Block 26\n0x4fcd96\n0x4fcda1"]
    BB27["Block 27\n0x4fcda3\n0x4fcdb1"]
    BB28["Block 28\n0x4fcdb5\n0x4fcdf1"]
    BB29["Block 29\n0x4fce25\n0x4fce2d"]
    BB30["Block 30\n0x4fce33\n0x4fce4f"]
    BB31["Block 31\n0x4fca2e\n0x4fca37"]
    BB32["Block 32\n0x4fcb42\n0x4fcb48"]
    BB33["Block 33\n0x4fcb4e\n0x4fcb90"]
    BB34["Block 34\n0x4fcb92\n0x4fcb9c"]
    BB35["Block 35\n0x4fcba0\n0x4fcbdc"]
    BB36["Block 36\n0x4fcbdf\n0x4fcbed"]
    BB37["Block 37\n0x4fcbef\n0x4fcc02"]
    BB38["Block 38\n0x4fca3d\n0x4fca5a"]
    BB39["Block 39\n0x4fca5c\n0x4fca5e"]
    BB40["Block 40\n0x4fca64\n0x4fcaaa"]
    BB41["Block 41\n0x4fcaac\n0x4fcab6"]
    BB42["Block 42\n0x4fcaba\n0x4fcad1"]
    BB43["Block 43\n0x4fcad3\n0x4fcad5"]
    BB44["Block 44\n0x4fcadb\n0x4fcaf0"]
    BB45["Block 45\n0x4fcaf6\n0x4fcb2c"]
    BB46["Block 46\n0x4fcb32\n0x4fcb3f"]
    BB47["Block 47\n0x4fcf39\n0x4fcf3c"]
    BB48["Block 48\n0x4fcc08\n0x4fcc10"]
    BB49["Block 49\n0x4fcc16\n0x4fcc32"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB31
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB48
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB48 -->|"branch true"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fca10 | 0x4fca28 | 0 | 2 |
| 1 | 0x4fcc35 | 0x4fcc37 | 1 | 2 |
| 2 | 0x4fce52 | 0x4fce56 | 1 | 2 |
| 3 | 0x4fce58 | 0x4fce5a | 1 | 2 |
| 4 | 0x4fce60 | 0x4fce69 | 2 | 2 |
| 5 | 0x4fce6b | 0x4fce6d | 1 | 2 |
| 6 | 0x4fce6f | 0x4fce74 | 1 | 1 |
| 7 | 0x4fce79 | 0x4fcec5 | 2 | 0 |
| 8 | 0x4fcec8 | 0x4fcecc | 1 | 2 |
| 9 | 0x4fcece | 0x4fced0 | 1 | 2 |
| 10 | 0x4fced2 | 0x4fced7 | 1 | 1 |
| 11 | 0x4fcedc | 0x4fcf28 | 2 | 0 |
| 12 | 0x4fcf2b | 0x4fcf34 | 2 | 0 |
| 13 | 0x4fcc3d | 0x4fcc46 | 1 | 2 |
| 14 | 0x4fcc4c | 0x4fcc90 | 1 | 2 |
| 15 | 0x4fcc92 | 0x4fcc9c | 1 | 1 |
| 16 | 0x4fcca0 | 0x4fccdc | 2 | 0 |
| 17 | 0x4fccdf | 0x4fcce3 | 1 | 2 |
| 18 | 0x4fcdfa | 0x4fce0a | 1 | 2 |
| 19 | 0x4fce0c | 0x4fce1f | 1 | 1 |
| 20 | 0x4fcce9 | 0x4fcd06 | 1 | 2 |
| 21 | 0x4fcd08 | 0x4fcd0a | 1 | 1 |
| 22 | 0x4fcd10 | 0x4fcd6c | 2 | 2 |
| 23 | 0x4fcd6e | 0x4fcd70 | 1 | 1 |
| 24 | 0x4fcd76 | 0x4fcd87 | 2 | 2 |
| 25 | 0x4fcd89 | 0x4fcd94 | 1 | 2 |
| 26 | 0x4fcd96 | 0x4fcda1 | 1 | 2 |
| 27 | 0x4fcda3 | 0x4fcdb1 | 1 | 1 |
| 28 | 0x4fcdb5 | 0x4fcdf1 | 3 | 0 |
| 29 | 0x4fce25 | 0x4fce2d | 3 | 2 |
| 30 | 0x4fce33 | 0x4fce4f | 1 | 0 |
| 31 | 0x4fca2e | 0x4fca37 | 1 | 2 |
| 32 | 0x4fcb42 | 0x4fcb48 | 1 | 2 |
| 33 | 0x4fcb4e | 0x4fcb90 | 1 | 2 |
| 34 | 0x4fcb92 | 0x4fcb9c | 1 | 1 |
| 35 | 0x4fcba0 | 0x4fcbdc | 2 | 0 |
| 36 | 0x4fcbdf | 0x4fcbed | 1 | 2 |
| 37 | 0x4fcbef | 0x4fcc02 | 1 | 1 |
| 38 | 0x4fca3d | 0x4fca5a | 1 | 2 |
| 39 | 0x4fca5c | 0x4fca5e | 1 | 1 |
| 40 | 0x4fca64 | 0x4fcaaa | 2 | 2 |
| 41 | 0x4fcaac | 0x4fcab6 | 1 | 1 |
| 42 | 0x4fcaba | 0x4fcad1 | 2 | 2 |
| 43 | 0x4fcad3 | 0x4fcad5 | 1 | 1 |
| 44 | 0x4fcadb | 0x4fcaf0 | 2 | 2 |
| 45 | 0x4fcaf6 | 0x4fcb2c | 1 | 2 |
| 46 | 0x4fcb32 | 0x4fcb3f | 1 | 0 |
| 47 | 0x4fcf39 | 0x4fcf3c | 1 | 0 |
| 48 | 0x4fcc08 | 0x4fcc10 | 3 | 2 |
| 49 | 0x4fcc16 | 0x4fcc32 | 1 | 0 |
| 50 | 0x4fcf39 | 0x4fcf3c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 14 |
| `fVar5` | local | 4 |
| `fVar6` | local | 10 |
| `fVar7` | local | 10 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | short |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f51f0, 8) |
| call_arg | callee: (ram, 0x4f5310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f53d0, 8) |
| call_arg | callee: (ram, 0x4f54f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f51f0, 8) |
| call_arg | callee: (ram, 0x4f5310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f53d0, 8) |
| call_arg | callee: (ram, 0x4f54f0, 8) |
| call_arg | callee: (ram, 0x4f7f20, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004fca10["FUN_004fca10"]
    FUN_00501480_caller["FUN_00501480"]
    FUN_00501480_caller --> FUN_004fca10
    FUN_004f51f0_callee["FUN_004f51f0"]
    FUN_004fca10 -->|"call"| FUN_004f51f0_callee
    FUN_004f5310_callee["FUN_004f5310"]
    FUN_004fca10 -->|"call"| FUN_004f5310_callee
    FUN_004f53d0_callee["FUN_004f53d0"]
    FUN_004fca10 -->|"call"| FUN_004f53d0_callee
    FUN_004f54f0_callee["FUN_004f54f0"]
    FUN_004fca10 -->|"call"| FUN_004f54f0_callee
    FUN_004f51f0_callee["FUN_004f51f0"]
    FUN_004fca10 -->|"call"| FUN_004f51f0_callee
    FUN_004f5310_callee["FUN_004f5310"]
    FUN_004fca10 -->|"call"| FUN_004f5310_callee
    FUN_004f53d0_callee["FUN_004f53d0"]
    FUN_004fca10 -->|"call"| FUN_004f53d0_callee
    FUN_004f54f0_callee["FUN_004f54f0"]
    FUN_004fca10 -->|"call"| FUN_004f54f0_callee
    FUN_004f7f20_callee["FUN_004f7f20"]
    FUN_004fca10 -->|"call"| FUN_004f7f20_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fca10 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fca10 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fca10 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fca10 -->|"call"| FUN_004ef1c0_callee
    FUN_004f53d0_callee["FUN_004f53d0"]
    FUN_004fca10 -->|"call"| FUN_004f53d0_callee
    FUN_004f54f0_callee["FUN_004f54f0"]
    FUN_004fca10 -->|"call"| FUN_004f54f0_callee
    FUN_004f51f0_callee["FUN_004f51f0"]
    FUN_004fca10 -->|"call"| FUN_004f51f0_callee
    FUN_004f5310_callee["FUN_004f5310"]
    FUN_004fca10 -->|"call"| FUN_004f5310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501480` | `—` | `0x501480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f51f0` | `—` | `0x4f51f0` | `0x4fca7a` | No | No |  |
| `FUN_004f5310` | `—` | `0x4f5310` | `0x4fca8d` | No | No |  |
| `FUN_004f53d0` | `—` | `0x4f53d0` | `0x4fcafe` | No | No |  |
| `FUN_004f54f0` | `—` | `0x4f54f0` | `0x4fcb11` | No | No |  |
| `FUN_004f51f0` | `—` | `0x4f51f0` | `0x4fcb62` | No | No |  |
| `FUN_004f5310` | `—` | `0x4f5310` | `0x4fcb75` | No | No |  |
| `FUN_004f53d0` | `—` | `0x4f53d0` | `0x4fcbaa` | No | No |  |
| `FUN_004f54f0` | `—` | `0x4f54f0` | `0x4fcbbd` | No | No |  |
| `FUN_004f7f20` | `—` | `0x4f7f20` | `0x4fcbd4` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fcbf2` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fcbfd` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fcc19` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fcc24` | No | No |  |
| `FUN_004f53d0` | `—` | `0x4f53d0` | `0x4fcc62` | No | No |  |
| `FUN_004f54f0` | `—` | `0x4f54f0` | `0x4fcc75` | No | No |  |
| `FUN_004f51f0` | `—` | `0x4f51f0` | `0x4fccaa` | No | No |  |
| `FUN_004f5310` | `—` | `0x4f5310` | `0x4fccbd` | No | No |  |
| `FUN_004f7f20` | `—` | `0x4f7f20` | `0x4fccd4` | No | No |  |
| `FUN_004f53d0` | `—` | `0x4f53d0` | `0x4fcd26` | No | No |  |
| `FUN_004f54f0` | `—` | `0x4f54f0` | `0x4fcd39` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fcd50` | No | No |  |
| `FUN_004f51f0` | `—` | `0x4f51f0` | `0x4fcdbf` | No | No |  |
| `FUN_004f5310` | `—` | `0x4f5310` | `0x4fcdd2` | No | No |  |
| `FUN_004f56d0` | `—` | `0x4f56d0` | `0x4fcde9` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fce0f` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fce1a` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fce36` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fce41` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x4fce74` | No | No |  |
| `FUN_004f51f0` | `—` | `0x4f51f0` | `0x4fce99` | No | No |  |
| `FUN_004f5310` | `—` | `0x4f5310` | `0x4fcea6` | No | No |  |
| `FUN_004f7f20` | `—` | `0x4f7f20` | `0x4fcebd` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x4fced7` | No | No |  |
| `FUN_004f53d0` | `—` | `0x4f53d0` | `0x4fcefc` | No | No |  |
| `FUN_004f54f0` | `—` | `0x4f54f0` | `0x4fcf09` | No | No |  |
| `FUN_004f7f20` | `—` | `0x4f7f20` | `0x4fcf20` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501629` | FUN_00501480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5015ea` | FUN_00501480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501601` | FUN_00501480 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_004fca10 | — | READ | Yes | Yes |
