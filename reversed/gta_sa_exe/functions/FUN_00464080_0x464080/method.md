# Function: `FUN_00464080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464080` |
| **Signature** | `undefined FUN_00464080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x464080\n0x46408e"]
    BB1["Block 1\n0x464094\n0x46409a"]
    BB2["Block 2\n0x4640a0\n0x4640b6"]
    BB3["Block 3\n0x46419c\n0x4641b8"]
    BB4["Block 4\n0x4641d0\n0x4641d7"]
    BB5["Block 5\n0x4641f2\n0x464203"]
    BB6["Block 6\n0x4641d9\n0x4641ed"]
    BB7["Block 7\n0x4641ba\n0x4641cb"]
    BB8["Block 8\n0x46413b\n0x464157"]
    BB9["Block 9\n0x464173\n0x46417a"]
    BB10["Block 10\n0x464185\n0x464185"]
    BB11["Block 11\n0x46417c\n0x464183"]
    BB12["Block 12\n0x464189\n0x46419a"]
    BB13["Block 13\n0x464159\n0x46416e"]
    BB14["Block 14\n0x464127\n0x46420e"]
    BB15["Block 15\n0x464114\n0x464122"]
    BB16["Block 16\n0x4640eb\n0x4640f7"]
    BB17["Block 17\n0x4640fb\n0x4640fb"]
    BB18["Block 18\n0x4640cf\n0x4640e6"]
    BB19["Block 19\n0x4640bd\n0x4640ca"]
    BB20["Block 20\n0x464210\n0x464214"]
    BB21["Block 21\n0x46421d\n0x46421e"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB20
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464080 | 0x46408e | 0 | 2 |
| 1 | 0x464094 | 0x46409a | 1 | 1 |
| 2 | 0x4640a0 | 0x4640b6 | 2 | 8 |
| 3 | 0x46419c | 0x4641b8 | 1 | 2 |
| 4 | 0x4641d0 | 0x4641d7 | 1 | 2 |
| 5 | 0x4641f2 | 0x464203 | 1 | 1 |
| 6 | 0x4641d9 | 0x4641ed | 1 | 1 |
| 7 | 0x4641ba | 0x4641cb | 1 | 1 |
| 8 | 0x46413b | 0x464157 | 1 | 2 |
| 9 | 0x464173 | 0x46417a | 1 | 2 |
| 10 | 0x464185 | 0x464185 | 1 | 1 |
| 11 | 0x46417c | 0x464183 | 1 | 1 |
| 12 | 0x464189 | 0x46419a | 2 | 1 |
| 13 | 0x464159 | 0x46416e | 1 | 1 |
| 14 | 0x464127 | 0x46420e | 1 | 1 |
| 15 | 0x464114 | 0x464122 | 1 | 1 |
| 16 | 0x4640eb | 0x4640f7 | 1 | 1 |
| 17 | 0x4640fb | 0x4640fb | 4 | 0 |
| 18 | 0x4640cf | 0x4640e6 | 1 | 1 |
| 19 | 0x4640bd | 0x4640ca | 1 | 1 |
| 20 | 0x464210 | 0x464214 | 7 | 2 |
| 21 | 0x46421d | 0x46421e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar8` | local | 3 |
| `piVar9` | local | 3 |
| `puVar5` | local | 1 |
| `sVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar10` | local | 3 |
| `uVar4` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x401f48, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00464080["FUN_00464080"]
    FUN_00487720_caller["FUN_00487720"]
    FUN_00487720_caller --> FUN_00464080
    FUN_01569460_caller["FUN_01569460"]
    FUN_01569460_caller --> FUN_00464080
    FUN_004883f0_caller["FUN_004883f0"]
    FUN_004883f0_caller --> FUN_00464080
    FUN_00487420_caller["FUN_00487420"]
    FUN_00487420_caller --> FUN_00464080
    FUN_00496e00_caller["FUN_00496e00"]
    FUN_00496e00_caller --> FUN_00464080
    FUN_00488ec0_caller["FUN_00488ec0"]
    FUN_00488ec0_caller --> FUN_00464080
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_00464080
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00464080
    FUN_00488b50_caller["FUN_00488b50"]
    FUN_00488b50_caller --> FUN_00464080
    FUN_004870f0_caller["FUN_004870f0"]
    FUN_004870f0_caller --> FUN_00464080
    FUN_00487a20_caller["FUN_00487a20"]
    FUN_00487a20_caller --> FUN_00464080
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00464080
    FUN_00487d10_caller["FUN_00487d10"]
    FUN_00487d10_caller --> FUN_00464080
    FUN_00489150_caller["FUN_00489150"]
    FUN_00489150_caller --> FUN_00464080
    FUN_00486d80_caller["FUN_00486d80"]
    FUN_00486d80_caller --> FUN_00464080
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00464080
    FUN_00488780_caller["FUN_00488780"]
    FUN_00488780_caller --> FUN_00464080
    FUN_00401f48_callee["FUN_00401f48"]
    FUN_00464080 -->|"call"| FUN_00401f48_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00487720` | `—` | `0x487720` |
| `FUN_01569460` | `—` | `0x1569460` |
| `FUN_004883f0` | `—` | `0x4883f0` |
| `FUN_00487420` | `—` | `0x487420` |
| `FUN_00496e00` | `—` | `0x496e00` |
| `FUN_00488ec0` | `—` | `0x488ec0` |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00488b50` | `—` | `0x488b50` |
| `FUN_004870f0` | `—` | `0x4870f0` |
| `FUN_00487a20` | `—` | `0x487a20` |
| `FUN_0156b440` | `—` | `0x156b440` |
| `FUN_00487d10` | `—` | `0x487d10` |
| `FUN_00489150` | `—` | `0x489150` |
| `FUN_00486d80` | `—` | `0x486d80` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00488780` | `—` | `0x488780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f48` | `—` | `0x401f48` | `0x4640fb` | No | No |  |

## Reference Graph

**Incoming:** 1246 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x487f94` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b4d0` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b529` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b59b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b5ec` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b634` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b750` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b795` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b7db` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b810` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b8aa` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b964` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b996` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b9c9` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b9fc` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ba37` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb14` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb43` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bb6c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bbd7` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc34` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc69` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bcca` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bcea` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd31` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd69` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd98` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be34` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bea4` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf3d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf57` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfdc` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c053` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c0b3` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c14d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c1ab` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c1cb` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c232` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c2b3` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c338` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c3a6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c4bb` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c507` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c556` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c584` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c619` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c64b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c67e` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c6a5` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c6c4` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c6e8` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c74b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c7fb` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c85e` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c92c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c98c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c9f6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ca40` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ca8c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b5f3` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b623` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b648` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b676` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b6af` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b6df` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b702` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b730` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b75e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b7b9` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b904` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b991` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b9b4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b9ff` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ba9b` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bb54` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bbaa` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc0e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bcca` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bd7f` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bda7` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bdf1` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bef6` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bfc7` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bfe7` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c02f` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c07f` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c0c7` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c12e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c169` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c1b4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c1e1` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c20a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c21a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c248` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487d29` | FUN_00487d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c2a2` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48916c` | FUN_00489150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4891a1` | FUN_00489150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c2fc` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c41c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c460` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c4a1` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c53c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c58d` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c65e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c6a1` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c6d5` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c76c` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c7db` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c836` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c867` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c9f8` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca20` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca48` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ca8d` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cb1a` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cc05` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496e65` | FUN_00496e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496ebf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496f63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497081` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49722c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497285` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4972e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49736e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4973bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497448` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497509` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497561` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49759c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4975e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497622` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49765a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4976cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497773` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4977e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497856` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49790c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497944` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49797c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4979b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497a69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497b79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497bcb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497cdf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497cff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497dbc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497dcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497efd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497f55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497f89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498029` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49805e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498094` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4980cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4980eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498105` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4981c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49825d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4982f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498344` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49838c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4985aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4985e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498628` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498658` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498691` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4986e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498710` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49873f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49879a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498805` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498841` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498872` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498891` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498904` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498a8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498abb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498be4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498ca8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498d7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498e7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498eae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498edc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4762fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cdfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47634a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483c53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4763bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cedf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4763f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476450` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
