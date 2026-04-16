# Function: `FUN_0058b180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b180` |
| **Signature** | `undefined FUN_0058b180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x58b180\n0x58b18d"]
    BB1["Block 1\n0x58b18f\n0x58b196"]
    BB2["Block 2\n0x58b19c\n0x58b1a3"]
    BB3["Block 3\n0x58b1a9\n0x58b22e"]
    BB4["Block 4\n0x58b230\n0x58b248"]
    BB5["Block 5\n0x58b24c\n0x58b2ec"]
    BB6["Block 6\n0x58b2ee\n0x58b2f0"]
    BB7["Block 7\n0x58b2f2\n0x58b2f2"]
    BB8["Block 8\n0x58b2f8\n0x58b302"]
    BB9["Block 9\n0x58b307\n0x58b30a"]
    BB10["Block 10\n0x58b30c\n0x58b30c"]
    BB11["Block 11\n0x58b30f\n0x58b314"]
    BB12["Block 12\n0x58b316\n0x58b31d"]
    BB13["Block 13\n0x58b323\n0x58b326"]
    BB14["Block 14\n0x58b42a\n0x58b475"]
    BB15["Block 15\n0x58b477\n0x58b481"]
    BB16["Block 16\n0x58b483\n0x58b489"]
    BB17["Block 17\n0x58b48b\n0x58b497"]
    BB18["Block 18\n0x58b49b\n0x58b49b"]
    BB19["Block 19\n0x58b32c\n0x58b333"]
    BB20["Block 20\n0x58b335\n0x58b33f"]
    BB21["Block 21\n0x58b347\n0x58b351"]
    BB22["Block 22\n0x58b353\n0x58b35f"]
    BB23["Block 23\n0x58b361\n0x58b361"]
    BB24["Block 24\n0x58b368\n0x58b38b"]
    BB25["Block 25\n0x58b38d\n0x58b394"]
    BB26["Block 26\n0x58b39a\n0x58b3e1"]
    BB27["Block 27\n0x58b3e7\n0x58b428"]
    BB28["Block 28\n0x58b49d\n0x58b4b3"]
    BB29["Block 29\n0x58b4b4\n0x58b4b8"]
    BB30["Block 30\n0x58b4be\n0x58b4c6"]
    BB31["Block 31\n0x58b4c8\n0x58b4cb"]
    BB32["Block 32\n0x58b4cd\n0x58b4cd"]
    BB33["Block 33\n0x58b4d2\n0x58b4e1"]
    BB34["Block 34\n0x58b4e3\n0x58b4eb"]
    BB35["Block 35\n0x58b4ed\n0x58b4ed"]
    BB36["Block 36\n0x58b4f2\n0x58b4f9"]
    BB37["Block 37\n0x58b4fb\n0x58b4ff"]
    BB38["Block 38\n0x58b505\n0x58b557"]
    BB39["Block 39\n0x58b59a\n0x58b660"]
    BB40["Block 40\n0x58b559\n0x58b595"]
    BB41["Block 41\n0x58b663\n0x58b66b"]
    BB42["Block 42\n0x58b66d\n0x58b6ab"]
    BB43["Block 43\n0x58b6ae\n0x58b6c2"]
    BB44["Block 44\n0x58b6cc\n0x58b6d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB44
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB44
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b180 | 0x58b18d | 0 | 2 |
| 1 | 0x58b18f | 0x58b196 | 1 | 2 |
| 2 | 0x58b19c | 0x58b1a3 | 2 | 2 |
| 3 | 0x58b1a9 | 0x58b22e | 1 | 2 |
| 4 | 0x58b230 | 0x58b248 | 1 | 1 |
| 5 | 0x58b24c | 0x58b2ec | 2 | 2 |
| 6 | 0x58b2ee | 0x58b2f0 | 1 | 2 |
| 7 | 0x58b2f2 | 0x58b2f2 | 1 | 1 |
| 8 | 0x58b2f8 | 0x58b302 | 3 | 1 |
| 9 | 0x58b307 | 0x58b30a | 2 | 2 |
| 10 | 0x58b30c | 0x58b30c | 1 | 1 |
| 11 | 0x58b30f | 0x58b314 | 2 | 2 |
| 12 | 0x58b316 | 0x58b31d | 1 | 2 |
| 13 | 0x58b323 | 0x58b326 | 1 | 2 |
| 14 | 0x58b42a | 0x58b475 | 1 | 2 |
| 15 | 0x58b477 | 0x58b481 | 1 | 1 |
| 16 | 0x58b483 | 0x58b489 | 2 | 2 |
| 17 | 0x58b48b | 0x58b497 | 1 | 1 |
| 18 | 0x58b49b | 0x58b49b | 2 | 1 |
| 19 | 0x58b32c | 0x58b333 | 1 | 2 |
| 20 | 0x58b335 | 0x58b33f | 1 | 1 |
| 21 | 0x58b347 | 0x58b351 | 2 | 2 |
| 22 | 0x58b353 | 0x58b35f | 1 | 2 |
| 23 | 0x58b361 | 0x58b361 | 1 | 1 |
| 24 | 0x58b368 | 0x58b38b | 3 | 2 |
| 25 | 0x58b38d | 0x58b394 | 1 | 2 |
| 26 | 0x58b39a | 0x58b3e1 | 2 | 2 |
| 27 | 0x58b3e7 | 0x58b428 | 1 | 1 |
| 28 | 0x58b49d | 0x58b4b3 | 4 | 1 |
| 29 | 0x58b4b4 | 0x58b4b8 | 2 | 2 |
| 30 | 0x58b4be | 0x58b4c6 | 1 | 2 |
| 31 | 0x58b4c8 | 0x58b4cb | 1 | 2 |
| 32 | 0x58b4cd | 0x58b4cd | 1 | 1 |
| 33 | 0x58b4d2 | 0x58b4e1 | 3 | 2 |
| 34 | 0x58b4e3 | 0x58b4eb | 1 | 2 |
| 35 | 0x58b4ed | 0x58b4ed | 1 | 1 |
| 36 | 0x58b4f2 | 0x58b4f9 | 3 | 2 |
| 37 | 0x58b4fb | 0x58b4ff | 1 | 2 |
| 38 | 0x58b505 | 0x58b557 | 2 | 2 |
| 39 | 0x58b59a | 0x58b660 | 1 | 1 |
| 40 | 0x58b559 | 0x58b595 | 1 | 1 |
| 41 | 0x58b663 | 0x58b66b | 2 | 2 |
| 42 | 0x58b66d | 0x58b6ab | 1 | 1 |
| 43 | 0x58b6ae | 0x58b6c2 | 4 | 2 |
| 44 | 0x58b6cc | 0x58b6d2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fStack_e8` | local | 3 |
| `fStack_ec` | local | 5 |
| `fVar1` | local | 4 |
| `fVar15` | local | 11 |
| `fVar16` | local | 3 |
| `fVar2` | local | 1 |
| `iStack_e0` | local | 39 |
| `iStack_e4` | local | 3 |
| `iStack_f0` | local | 3 |
| `iVar13` | local | 3 |
| `iVar4` | local | 1 |
| `lVar10` | local | 1 |
| `pcVar8` | local | 6 |
| `psVar14` | local | 3 |
| `puVar11` | local | 1 |
| `puVar12` | local | 3 |
| `puVar7` | local | 4 |
| `sVar6` | local | 2 |
| `uStack_d8` | local | 39 |
| `uStack_dc` | local | 39 |
| `uVar3` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x588b60, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058b180["FUN_0058b180"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0058b180
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0058b180 -->|"call"| FUN_00588b60_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0058b180 -->|"call"| FUN_00588b60_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0058b180 -->|"call"| FUN_00588b60_callee
    FUN_00588b60_callee["FUN_00588b60"]
    FUN_0058b180 -->|"call"| FUN_00588b60_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_0058b180 -->|"call"| FUN_007195b0_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_0058b180 -->|"call"| FUN_007195c0_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_0058b180 -->|"call"| FUN_00719380_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0058b180 -->|"call"| FUN_00719610_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_0058b180 -->|"call"| FUN_007194f0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_0058b180 -->|"call"| FUN_00719490_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_0058b180 -->|"call"| FUN_007194d0_callee
    FUN_00719590_callee["FUN_00719590"]
    FUN_0058b180 -->|"call"| FUN_00719590_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058b180 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_0058b180 -->|"call"| FUN_00719510_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_0058b180 -->|"call"| FUN_0058fea0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0058b180 -->|"call"| FUN_00719430_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_0058b180 -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58b1da` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58b1e8` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58b20b` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58b219` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x58b24e` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x58b255` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58b282` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58b289` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x58b28f` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58b296` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x58b2b3` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58b2ba` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58b2ce` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58b2d6` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58b374` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58b37c` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x58b3a4` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58b3d2` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58b3f1` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58b420` | No | No |  |
| `FUN_00588b60` | `—` | `0x588b60` | `0x58b453` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58b51b` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58b523` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x58b55f` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58b58d` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x58b59b` | No | Yes | _atol |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58b5b8` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x58b5ce` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b625` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58b62d` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x58b657` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58b673` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58b6a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fbee` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaaec0` | — | FUN_0058b180 | — | READ | Yes | Yes |
