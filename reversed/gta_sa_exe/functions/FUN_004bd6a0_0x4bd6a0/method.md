# Function: `FUN_004bd6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd6a0` |
| **Signature** | `undefined FUN_004bd6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd6a0\n0x4bd6c6"]
    BB1["Block 1\n0x4bdb5d\n0x4bdb6e"]
    BB2["Block 2\n0x4bd6cc\n0x4bd715"]
    BB3["Block 3\n0x4bd717\n0x4bd72f"]
    BB4["Block 4\n0x4bd735\n0x4bd74f"]
    BB5["Block 5\n0x4bd754\n0x4bd765"]
    BB6["Block 6\n0x4bd76b\n0x4bd772"]
    BB7["Block 7\n0x4bd774\n0x4bd77d"]
    BB8["Block 8\n0x4bd77f\n0x4bd7b2"]
    BB9["Block 9\n0x4bd7b4\n0x4bd7cb"]
    BB10["Block 10\n0x4bd826\n0x4bd82a"]
    BB11["Block 11\n0x4bd7cd\n0x4bd7cd"]
    BB12["Block 12\n0x4bd7d7\n0x4bd7e0"]
    BB13["Block 13\n0x4bd82c\n0x4bd844"]
    BB14["Block 14\n0x4bd846\n0x4bd858"]
    BB15["Block 15\n0x4bd7e2\n0x4bd7f1"]
    BB16["Block 16\n0x4bd7f3\n0x4bd7f9"]
    BB17["Block 17\n0x4bd7fd\n0x4bd815"]
    BB18["Block 18\n0x4bd85a\n0x4bd85a"]
    BB19["Block 19\n0x4bd817\n0x4bd824"]
    BB20["Block 20\n0x4bd85c\n0x4bd86f"]
    BB21["Block 21\n0x4bd875\n0x4bd87f"]
    BB22["Block 22\n0x4bd884\n0x4bd88b"]
    BB23["Block 23\n0x4bd88d\n0x4bd89a"]
    BB24["Block 24\n0x4bd89c\n0x4bd8a5"]
    BB25["Block 25\n0x4bd8ab\n0x4bd8b1"]
    BB26["Block 26\n0x4bd8b7\n0x4bd8c2"]
    BB27["Block 27\n0x4bd8c8\n0x4bd8d0"]
    BB28["Block 28\n0x4bd8d2\n0x4bd8eb"]
    BB29["Block 29\n0x4bd8f1\n0x4bd8fd"]
    BB30["Block 30\n0x4bd903\n0x4bd91b"]
    BB31["Block 31\n0x4bd921\n0x4bd92a"]
    BB32["Block 32\n0x4bd92f\n0x4bd93d"]
    BB33["Block 33\n0x4bdb5d\n0x4bdb6e"]
    BB34["Block 34\n0x4bd943\n0x4bd94e"]
    BB35["Block 35\n0x4bd950\n0x4bd950"]
    BB36["Block 36\n0x4bd955\n0x4bd97e"]
    BB37["Block 37\n0x4bd984\n0x4bd99c"]
    BB38["Block 38\n0x4bd9a1\n0x4bd9aa"]
    BB39["Block 39\n0x4bd9b0\n0x4bd9bb"]
    BB40["Block 40\n0x4bdad9\n0x4bdae8"]
    BB41["Block 41\n0x4bdaea\n0x4bdb02"]
    BB42["Block 42\n0x4bdb18\n0x4bdb18"]
    BB43["Block 43\n0x4bdb04\n0x4bdb16"]
    BB44["Block 44\n0x4bdb1a\n0x4bdb1a"]
    BB45["Block 45\n0x4bd9c1\n0x4bd9d5"]
    BB46["Block 46\n0x4bd9db\n0x4bd9e3"]
    BB47["Block 47\n0x4bdaad\n0x4bdad7"]
    BB48["Block 48\n0x4bd9e9\n0x4bda31"]
    BB49["Block 49\n0x4bda33\n0x4bda3e"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB44
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB44
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB38
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB38
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB42
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd6a0 | 0x4bd6c6 | 0 | 2 |
| 1 | 0x4bdb5d | 0x4bdb6e | 1 | 0 |
| 2 | 0x4bd6cc | 0x4bd715 | 1 | 2 |
| 3 | 0x4bd717 | 0x4bd72f | 1 | 2 |
| 4 | 0x4bd735 | 0x4bd74f | 1 | 1 |
| 5 | 0x4bd754 | 0x4bd765 | 1 | 2 |
| 6 | 0x4bd76b | 0x4bd772 | 1 | 2 |
| 7 | 0x4bd774 | 0x4bd77d | 1 | 2 |
| 8 | 0x4bd77f | 0x4bd7b2 | 1 | 2 |
| 9 | 0x4bd7b4 | 0x4bd7cb | 1 | 2 |
| 10 | 0x4bd826 | 0x4bd82a | 1 | 1 |
| 11 | 0x4bd7cd | 0x4bd7cd | 1 | 1 |
| 12 | 0x4bd7d7 | 0x4bd7e0 | 5 | 2 |
| 13 | 0x4bd82c | 0x4bd844 | 1 | 2 |
| 14 | 0x4bd846 | 0x4bd858 | 1 | 1 |
| 15 | 0x4bd7e2 | 0x4bd7f1 | 1 | 2 |
| 16 | 0x4bd7f3 | 0x4bd7f9 | 1 | 1 |
| 17 | 0x4bd7fd | 0x4bd815 | 2 | 2 |
| 18 | 0x4bd85a | 0x4bd85a | 2 | 1 |
| 19 | 0x4bd817 | 0x4bd824 | 1 | 1 |
| 20 | 0x4bd85c | 0x4bd86f | 3 | 2 |
| 21 | 0x4bd875 | 0x4bd87f | 1 | 1 |
| 22 | 0x4bd884 | 0x4bd88b | 1 | 2 |
| 23 | 0x4bd88d | 0x4bd89a | 1 | 2 |
| 24 | 0x4bd89c | 0x4bd8a5 | 2 | 2 |
| 25 | 0x4bd8ab | 0x4bd8b1 | 2 | 2 |
| 26 | 0x4bd8b7 | 0x4bd8c2 | 1 | 2 |
| 27 | 0x4bd8c8 | 0x4bd8d0 | 1 | 2 |
| 28 | 0x4bd8d2 | 0x4bd8eb | 1 | 2 |
| 29 | 0x4bd8f1 | 0x4bd8fd | 1 | 2 |
| 30 | 0x4bd903 | 0x4bd91b | 1 | 2 |
| 31 | 0x4bd921 | 0x4bd92a | 1 | 1 |
| 32 | 0x4bd92f | 0x4bd93d | 1 | 2 |
| 33 | 0x4bdb5d | 0x4bdb6e | 1 | 0 |
| 34 | 0x4bd943 | 0x4bd94e | 1 | 2 |
| 35 | 0x4bd950 | 0x4bd950 | 1 | 1 |
| 36 | 0x4bd955 | 0x4bd97e | 2 | 2 |
| 37 | 0x4bd984 | 0x4bd99c | 1 | 1 |
| 38 | 0x4bd9a1 | 0x4bd9aa | 3 | 2 |
| 39 | 0x4bd9b0 | 0x4bd9bb | 1 | 2 |
| 40 | 0x4bdad9 | 0x4bdae8 | 2 | 2 |
| 41 | 0x4bdaea | 0x4bdb02 | 1 | 2 |
| 42 | 0x4bdb18 | 0x4bdb18 | 3 | 1 |
| 43 | 0x4bdb04 | 0x4bdb16 | 1 | 1 |
| 44 | 0x4bdb1a | 0x4bdb1a | 6 | 1 |
| 45 | 0x4bd9c1 | 0x4bd9d5 | 1 | 2 |
| 46 | 0x4bd9db | 0x4bd9e3 | 1 | 2 |
| 47 | 0x4bdaad | 0x4bdad7 | 2 | 1 |
| 48 | 0x4bd9e9 | 0x4bda31 | 1 | 2 |
| 49 | 0x4bda33 | 0x4bda3e | 1 | 2 |
| 50 | 0x4bda40 | 0x4bda5c | 1 | 2 |
| 51 | 0x4bda5e | 0x4bda7a | 1 | 2 |
| 52 | 0x4bda80 | 0x4bda98 | 4 | 2 |
| 53 | 0x4bdaa6 | 0x4bdaab | 1 | 1 |
| 54 | 0x4bda9a | 0x4bdaa4 | 1 | 1 |
| 55 | 0x4bdb1d | 0x4bdb1d | 3 | 1 |
| 56 | 0x4bdb25 | 0x4bdb2a | 8 | 2 |
| 57 | 0x4bdb2c | 0x4bdb36 | 1 | 2 |
| 58 | 0x4bdb38 | 0x4bdb40 | 1 | 2 |
| 59 | 0x4bdb42 | 0x4bdb4b | 1 | 2 |
| 60 | 0x4bdb4d | 0x4bdb57 | 1 | 1 |
| 61 | 0x4bdb5d | 0x4bdb6e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 8 |
| `fVar11` | local | 2 |
| `fVar3` | local | 7 |
| `fVar4` | local | 1 |
| `iVar10` | local | 3 |
| `iVar2` | local | 1 |
| `iVar7` | local | 14 |
| `iVar8` | local | 15 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `param_3` | param | 1 |
| `puStack_8` | local | 46 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 47 |
| `uStack_4` | local | 50 |
| `uVar5` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653b40, 8) |
| call_arg | callee: (ram, 0x6532d0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6539a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6539a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x5f1b00, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x67a030, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x602350, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6541b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x60a040, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x5df200, 8) |
| call_arg | callee: (ram, 0x5df200, 8) |
| call_arg | callee: (ram, 0x5df200, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bd6a0["FUN_004bd6a0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bd6a0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bd6a0 -->|"call"| FUN_0061a5a0_callee
    FUN_00653b40_callee["FUN_00653b40"]
    FUN_004bd6a0 -->|"call"| FUN_00653b40_callee
    FUN_006532d0_callee["FUN_006532d0"]
    FUN_004bd6a0 -->|"call"| FUN_006532d0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bd6a0 -->|"call"| FUN_005df8f0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_004bd6a0 -->|"call"| FUN_0040fe90_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_004bd6a0 -->|"call"| FUN_0040fdb0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bd6a0 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bd6a0 -->|"call"| FUN_0061a5a0_callee
    FUN_006539a0_callee["FUN_006539a0"]
    FUN_004bd6a0 -->|"call"| FUN_006539a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bd6a0 -->|"call"| FUN_0061a5a0_callee
    FUN_006539a0_callee["FUN_006539a0"]
    FUN_004bd6a0 -->|"call"| FUN_006539a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bd6a0 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bd6a0 -->|"call"| FUN_005df8f0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004bd6a0 -->|"call"| FUN_0061a360_callee
    FUN_005f1b00_callee["FUN_005f1b00"]
    FUN_004bd6a0 -->|"call"| FUN_005f1b00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bd6a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0067a030_callee["FUN_0067a030"]
    FUN_004bd6a0 -->|"call"| FUN_0067a030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd719` | No | No |  |
| `FUN_00653b40` | `—` | `0x653b40` | `0x4bd73e` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4bd74a` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bd76b` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x4bd796` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x4bd79f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bd7d9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd7ff` | No | No |  |
| `FUN_006539a0` | `—` | `0x6539a0` | `0x4bd81f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd82e` | No | No |  |
| `FUN_006539a0` | `—` | `0x6539a0` | `0x4bd853` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bd884` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bd89e` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4bd8b8` | No | No |  |
| `FUN_005f1b00` | `—` | `0x5f1b00` | `0x4bd8f3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd905` | No | No |  |
| `FUN_0067a030` | `—` | `0x67a030` | `0x4bd925` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x4bd944` | No | No |  |
| `FUN_00602350` | `—` | `0x602350` | `0x4bd95d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bd968` | No | No |  |
| `FUN_006541b0` | `—` | `0x6541b0` | `0x4bd997` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bd9a3` | No | No |  |
| `FUN_0060a040` | `—` | `0x60a040` | `0x4bd9ed` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4bda19` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x4bda36` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x4bda54` | No | No |  |
| `FUN_005df200` | `—` | `0x5df200` | `0x4bda72` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bda82` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4bda9c` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4bdad2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bdaec` | No | No |  |
| `FUN_006539a0` | `—` | `0x6539a0` | `0x4bdb11` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4bdb2e` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bdb44` | No | No |  |
| `thunk_FUN_0156fc20` | `—` | `0x421050` | `0x4bdb57` | No | Yes | FUN_0156fc20 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c38f3` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bd6a0 | — | READ | Yes | Yes |
