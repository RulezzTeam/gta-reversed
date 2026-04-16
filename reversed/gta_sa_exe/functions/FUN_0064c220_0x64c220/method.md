# Function: `FUN_0064c220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64c220` |
| **Signature** | `undefined FUN_0064c220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x64c220\n0x64c248"]
    BB1["Block 1\n0x64c56b\n0x64c57d"]
    BB2["Block 2\n0x64c24e\n0x64c253"]
    BB3["Block 3\n0x64c56b\n0x64c57d"]
    BB4["Block 4\n0x64c259\n0x64c279"]
    BB5["Block 5\n0x64c2b4\n0x64c2be"]
    BB6["Block 6\n0x64c2c0\n0x64c2c0"]
    BB7["Block 7\n0x64c2c5\n0x64c2c8"]
    BB8["Block 8\n0x64c2ca\n0x64c2cb"]
    BB9["Block 9\n0x64c2d0\n0x64c2e0"]
    BB10["Block 10\n0x64c27b\n0x64c28b"]
    BB11["Block 11\n0x64c28d\n0x64c28d"]
    BB12["Block 12\n0x64c293\n0x64c29a"]
    BB13["Block 13\n0x64c29c\n0x64c2a6"]
    BB14["Block 14\n0x64c2a8\n0x64c2b2"]
    BB15["Block 15\n0x64c2e7\n0x64c302"]
    BB16["Block 16\n0x64c327\n0x64c32e"]
    BB17["Block 17\n0x64c330\n0x64c344"]
    BB18["Block 18\n0x64c346\n0x64c35a"]
    BB19["Block 19\n0x64c371\n0x64c380"]
    BB20["Block 20\n0x64c304\n0x64c31c"]
    BB21["Block 21\n0x64c35c\n0x64c35c"]
    BB22["Block 22\n0x64c31e\n0x64c325"]
    BB23["Block 23\n0x64c35e\n0x64c36f"]
    BB24["Block 24\n0x64c383\n0x64c3d0"]
    BB25["Block 25\n0x64c3d2\n0x64c3d5"]
    BB26["Block 26\n0x64c3db\n0x64c3db"]
    BB27["Block 27\n0x64c3d7\n0x64c3d9"]
    BB28["Block 28\n0x64c3dd\n0x64c453"]
    BB29["Block 29\n0x64c45a\n0x64c45a"]
    BB30["Block 30\n0x64c455\n0x64c458"]
    BB31["Block 31\n0x64c45d\n0x64c4ca"]
    BB32["Block 32\n0x64c4dd\n0x64c4ef"]
    BB33["Block 33\n0x64c4cc\n0x64c4db"]
    BB34["Block 34\n0x64c4f2\n0x64c4fa"]
    BB35["Block 35\n0x64c508\n0x64c508"]
    BB36["Block 36\n0x64c4fc\n0x64c506"]
    BB37["Block 37\n0x64c50b\n0x64c535"]
    BB38["Block 38\n0x64c537\n0x64c542"]
    BB39["Block 39\n0x64c547\n0x64c57d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64c220 | 0x64c248 | 0 | 2 |
| 1 | 0x64c56b | 0x64c57d | 1 | 0 |
| 2 | 0x64c24e | 0x64c253 | 1 | 2 |
| 3 | 0x64c56b | 0x64c57d | 1 | 0 |
| 4 | 0x64c259 | 0x64c279 | 1 | 2 |
| 5 | 0x64c2b4 | 0x64c2be | 1 | 2 |
| 6 | 0x64c2c0 | 0x64c2c0 | 1 | 1 |
| 7 | 0x64c2c5 | 0x64c2c8 | 2 | 2 |
| 8 | 0x64c2ca | 0x64c2cb | 1 | 1 |
| 9 | 0x64c2d0 | 0x64c2e0 | 2 | 2 |
| 10 | 0x64c27b | 0x64c28b | 1 | 2 |
| 11 | 0x64c28d | 0x64c28d | 1 | 1 |
| 12 | 0x64c293 | 0x64c29a | 2 | 2 |
| 13 | 0x64c29c | 0x64c2a6 | 1 | 2 |
| 14 | 0x64c2a8 | 0x64c2b2 | 1 | 1 |
| 15 | 0x64c2e7 | 0x64c302 | 5 | 2 |
| 16 | 0x64c327 | 0x64c32e | 1 | 2 |
| 17 | 0x64c330 | 0x64c344 | 1 | 2 |
| 18 | 0x64c346 | 0x64c35a | 1 | 1 |
| 19 | 0x64c371 | 0x64c380 | 1 | 1 |
| 20 | 0x64c304 | 0x64c31c | 1 | 2 |
| 21 | 0x64c35c | 0x64c35c | 2 | 1 |
| 22 | 0x64c31e | 0x64c325 | 1 | 1 |
| 23 | 0x64c35e | 0x64c36f | 3 | 1 |
| 24 | 0x64c383 | 0x64c3d0 | 2 | 2 |
| 25 | 0x64c3d2 | 0x64c3d5 | 1 | 2 |
| 26 | 0x64c3db | 0x64c3db | 2 | 1 |
| 27 | 0x64c3d7 | 0x64c3d9 | 1 | 1 |
| 28 | 0x64c3dd | 0x64c453 | 2 | 2 |
| 29 | 0x64c45a | 0x64c45a | 1 | 1 |
| 30 | 0x64c455 | 0x64c458 | 1 | 1 |
| 31 | 0x64c45d | 0x64c4ca | 2 | 2 |
| 32 | 0x64c4dd | 0x64c4ef | 1 | 1 |
| 33 | 0x64c4cc | 0x64c4db | 1 | 1 |
| 34 | 0x64c4f2 | 0x64c4fa | 2 | 2 |
| 35 | 0x64c508 | 0x64c508 | 1 | 1 |
| 36 | 0x64c4fc | 0x64c506 | 1 | 1 |
| 37 | 0x64c50b | 0x64c535 | 2 | 2 |
| 38 | 0x64c537 | 0x64c542 | 1 | 1 |
| 39 | 0x64c547 | 0x64c57d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fStack_14` | local | 23 |
| `fStack_18` | local | 23 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fStack_2c` | local | 8 |
| `fStack_30` | local | 8 |
| `fStack_34` | local | 31 |
| `fStack_38` | local | 31 |
| `fStack_3c` | local | 31 |
| `fVar7` | local | 3 |
| `iVar2` | local | 7 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `puStack_8` | local | 30 |
| `pvStack_c` | local | 30 |
| `uStack_1c` | local | 10 |
| `uStack_28` | local | 8 |
| `uStack_4` | local | 31 |
| `uVar3` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e550, 8) |
| call_arg | callee: (ram, 0x6d1950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x6d2330, 8) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x685750, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x5ded50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e01b0, 8) |
| call_arg | callee: (ram, 0x5e6490, 8) |
| call_arg | callee: (ram, 0x6e3d10, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x616920, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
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
    FUN_0064c220["FUN_0064c220"]
    FUN_0064e550_callee["FUN_0064e550"]
    FUN_0064c220 -->|"call"| FUN_0064e550_callee
    FUN_006d1950_callee["FUN_006d1950"]
    FUN_0064c220 -->|"call"| FUN_006d1950_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_0064c220 -->|"call"| FUN_006d2370_callee
    FUN_006d2330_callee["FUN_006d2330"]
    FUN_0064c220 -->|"call"| FUN_006d2330_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_0064c220 -->|"call"| FUN_006d1610_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0064c220 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064c220 -->|"call"| FUN_0061a5a0_callee
    FUN_00685750_callee["FUN_00685750"]
    FUN_0064c220 -->|"call"| FUN_00685750_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064c220 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0064c220 -->|"call"| FUN_0062f310_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_0064c220 -->|"call"| FUN_00673d00_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_0064c220 -->|"call"| FUN_00681af0_callee
    FUN_005ded50_callee["FUN_005ded50"]
    FUN_0064c220 -->|"call"| FUN_005ded50_callee
    FUN_005e01b0_callee["FUN_005e01b0"]
    FUN_0064c220 -->|"call"| FUN_005e01b0_callee
    FUN_005e6490_callee["FUN_005e6490"]
    FUN_0064c220 -->|"call"| FUN_005e6490_callee
    FUN_006e3d10_callee["FUN_006e3d10"]
    FUN_0064c220 -->|"call"| FUN_006e3d10_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_0064c220 -->|"call"| FUN_0059c790_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e550` | `—` | `0x64e550` | `0x64c266` | No | No |  |
| `FUN_006d1950` | `—` | `0x6d1950` | `0x64c27c` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x64c29f` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x64c2ad` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x64c2cb` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x64c2fb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64c306` | No | No |  |
| `FUN_00685750` | `—` | `0x685750` | `0x64c320` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64c332` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x64c355` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x64c378` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x64c388` | No | No |  |
| `FUN_005ded50` | `—` | `0x5ded50` | `0x64c38f` | No | No |  |
| `FUN_005e01b0` | `—` | `0x5e01b0` | `0x64c39e` | No | No |  |
| `FUN_005e6490` | `—` | `0x5e6490` | `0x64c3a5` | No | No |  |
| `FUN_006e3d10` | `—` | `0x6e3d10` | `0x64c3fe` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x64c446` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x64c482` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x64c504` | No | No |  |
| `FUN_005e52e0` | `—` | `0x5e52e0` | `0x64c519` | No | No |  |
| `FUN_006504c0` | `—` | `0x6504c0` | `0x64c52b` | No | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x64c542` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64c566` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ef4c` | — | — | DATA | No | Yes |
| `0x64c657` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0064c220 | — | READ | Yes | Yes |
