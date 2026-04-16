# Function: `FUN_004d4610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d4610` |
| **Signature** | `undefined FUN_004d4610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4d4610\n0x4d468f"]
    BB1["Block 1\n0x4d4695\n0x4d469e"]
    BB2["Block 2\n0x4d46a0\n0x4d46a8"]
    BB3["Block 3\n0x4d46aa\n0x4d46aa"]
    BB4["Block 4\n0x4d46ae\n0x4d46b4"]
    BB5["Block 5\n0x4d46b6\n0x4d46be"]
    BB6["Block 6\n0x4d46c9\n0x4d46da"]
    BB7["Block 7\n0x4d46dc\n0x4d46e5"]
    BB8["Block 8\n0x4d46ed\n0x4d46ef"]
    BB9["Block 9\n0x4d46e7\n0x4d46e9"]
    BB10["Block 10\n0x4d46f1\n0x4d46ff"]
    BB11["Block 11\n0x4d4734\n0x4d473b"]
    BB12["Block 12\n0x4d4701\n0x4d4712"]
    BB13["Block 13\n0x4d4714\n0x4d4716"]
    BB14["Block 14\n0x4d4718\n0x4d4725"]
    BB15["Block 15\n0x4d4727\n0x4d4729"]
    BB16["Block 16\n0x4d472f\n0x4d4732"]
    BB17["Block 17\n0x4d473f\n0x4d474a"]
    BB18["Block 18\n0x4d4752\n0x4d4756"]
    BB19["Block 19\n0x4d475c\n0x4d4762"]
    BB20["Block 20\n0x4d47af\n0x4d47cf"]
    BB21["Block 21\n0x4d47d1\n0x4d47d5"]
    BB22["Block 22\n0x4d4764\n0x4d4786"]
    BB23["Block 23\n0x4d4788\n0x4d478a"]
    BB24["Block 24\n0x4d478c\n0x4d479a"]
    BB25["Block 25\n0x4d479b\n0x4d47ad"]
    BB26["Block 26\n0x4d47da\n0x4d47ef"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB1
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d4610 | 0x4d468f | 0 | 2 |
| 1 | 0x4d4695 | 0x4d469e | 2 | 2 |
| 2 | 0x4d46a0 | 0x4d46a8 | 1 | 2 |
| 3 | 0x4d46aa | 0x4d46aa | 1 | 1 |
| 4 | 0x4d46ae | 0x4d46b4 | 3 | 2 |
| 5 | 0x4d46b6 | 0x4d46be | 1 | 2 |
| 6 | 0x4d46c9 | 0x4d46da | 2 | 2 |
| 7 | 0x4d46dc | 0x4d46e5 | 1 | 2 |
| 8 | 0x4d46ed | 0x4d46ef | 1 | 2 |
| 9 | 0x4d46e7 | 0x4d46e9 | 1 | 2 |
| 10 | 0x4d46f1 | 0x4d46ff | 2 | 2 |
| 11 | 0x4d4734 | 0x4d473b | 1 | 1 |
| 12 | 0x4d4701 | 0x4d4712 | 1 | 2 |
| 13 | 0x4d4714 | 0x4d4716 | 1 | 2 |
| 14 | 0x4d4718 | 0x4d4725 | 2 | 2 |
| 15 | 0x4d4727 | 0x4d4729 | 1 | 1 |
| 16 | 0x4d472f | 0x4d4732 | 2 | 1 |
| 17 | 0x4d473f | 0x4d474a | 3 | 1 |
| 18 | 0x4d4752 | 0x4d4756 | 5 | 2 |
| 19 | 0x4d475c | 0x4d4762 | 1 | 2 |
| 20 | 0x4d47af | 0x4d47cf | 1 | 2 |
| 21 | 0x4d47d1 | 0x4d47d5 | 1 | 1 |
| 22 | 0x4d4764 | 0x4d4786 | 2 | 2 |
| 23 | 0x4d4788 | 0x4d478a | 1 | 2 |
| 24 | 0x4d478c | 0x4d479a | 1 | 0 |
| 25 | 0x4d479b | 0x4d47ad | 2 | 1 |
| 26 | 0x4d47da | 0x4d47ef | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar5` | local | 5 |
| `bVar8` | local | 1 |
| `fVar4` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_10` | local | 5 |
| `piStack_8` | local | 7 |
| `piVar6` | local | 3 |
| `piVar9` | local | 4 |
| `sVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce090, 8) |
| call_arg | callee: (ram, 0x4ce090, 8) |
| call_arg | callee: (ram, 0x4ce090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3b30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d4610["FUN_004d4610"]
    FUN_0064c010_caller["FUN_0064c010"]
    FUN_0064c010_caller --> FUN_004d4610
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_004d4610
    FUN_0064b2d0_caller["FUN_0064b2d0"]
    FUN_0064b2d0_caller --> FUN_004d4610
    FUN_0067dbe0_caller["FUN_0067dbe0"]
    FUN_0067dbe0_caller --> FUN_004d4610
    FUN_0045b4d0_caller["FUN_0045b4d0"]
    FUN_0045b4d0_caller --> FUN_004d4610
    FUN_0061e8e0_caller["FUN_0061e8e0"]
    FUN_0061e8e0_caller --> FUN_004d4610
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004d4610
    FUN_00639990_caller["FUN_00639990"]
    FUN_00639990_caller --> FUN_004d4610
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_004d4610
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_004d4610
    FUN_00692df0_caller["FUN_00692df0"]
    FUN_00692df0_caller --> FUN_004d4610
    FUN_00620660_caller["FUN_00620660"]
    FUN_00620660_caller --> FUN_004d4610
    FUN_0065ef80_caller["FUN_0065ef80"]
    FUN_0065ef80_caller --> FUN_004d4610
    FUN_0061adf0_caller["FUN_0061adf0"]
    FUN_0061adf0_caller --> FUN_004d4610
    FUN_0061af60_caller["FUN_0061af60"]
    FUN_0061af60_caller --> FUN_004d4610
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_004d4610
    FUN_0064ae00_caller["FUN_0064ae00"]
    FUN_0064ae00_caller --> FUN_004d4610
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_004d4610 -->|"call"| FUN_004ce090_callee
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_004d4610 -->|"call"| FUN_004ce090_callee
    FUN_004ce090_callee["FUN_004ce090"]
    FUN_004d4610 -->|"call"| FUN_004ce090_callee
    FUN_004d3b30_callee["FUN_004d3b30"]
    FUN_004d4610 -->|"call"| FUN_004d3b30_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_004d4610 -->|"call"| FUN_004ceb70_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004d4610 -->|"call"| FUN_004d41c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c010` | `—` | `0x64c010` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0064b2d0` | `—` | `0x64b2d0` |
| `FUN_0067dbe0` | `—` | `0x67dbe0` |
| `FUN_0045b4d0` | `—` | `0x45b4d0` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_00639990` | `—` | `0x639990` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00692df0` | `—` | `0x692df0` |
| `FUN_00620660` | `—` | `0x620660` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_0061adf0` | `—` | `0x61adf0` |
| `FUN_0061af60` | `—` | `0x61af60` |
| `FUN_00642ae0` | `—` | `0x642ae0` |
| `FUN_0064ae00` | `—` | `0x64ae00` |
| `FUN_00655ea0` | `—` | `0x655ea0` |
| `FUN_00692e80` | `—` | `0x692e80` |
| `FUN_00677780` | `—` | `0x677780` |
| `FUN_0061fd20` | `—` | `0x61fd20` |
| `FUN_00627b20` | `—` | `0x627b20` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0064bde0` | `—` | `0x64bde0` |
| `FUN_00677880` | `—` | `0x677880` |
| `FUN_00624f30` | `—` | `0x624f30` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |
| `FUN_00694640` | `—` | `0x694640` |
| `FUN_0064cce0` | `—` | `0x64cce0` |
| `FUN_0067ca40` | `—` | `0x67ca40` |
| `FUN_0065a7c0` | `—` | `0x65a7c0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_0064afb0` | `—` | `0x64afb0` |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` |
| `FUN_0061ac50` | `—` | `0x61ac50` |
| `FUN_0064ad90` | `—` | `0x64ad90` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_0064f68d` | `—` | `0x64f68d` |
| `FUN_0062f397` | `—` | `0x62f397` |
| `FUN_006259e0` | `—` | `0x6259e0` |
| `FUN_006872c0` | `—` | `0x6872c0` |
| `FUN_0068b7e0` | `—` | `0x68b7e0` |
| `FUN_006379f0` | `—` | `0x6379f0` |
| `FUN_00657a10` | `—` | `0x657a10` |
| `FUN_006239f0` | `—` | `0x6239f0` |
| `FUN_0064f720` | `—` | `0x64f720` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_00692100` | `—` | `0x692100` |
| `FUN_0064b3e0` | `—` | `0x64b3e0` |
| `FUN_00630f70` | `—` | `0x630f70` |
| `FUN_00655f20` | `—` | `0x655f20` |
| `FUN_00679120` | `—` | `0x679120` |
| `FUN_00631410` | `—` | `0x631410` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_006939f0` | `—` | `0x6939f0` |
| `FUN_006784c0` | `—` | `0x6784c0` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00620490` | `—` | `0x620490` |
| `FUN_0064ae90` | `—` | `0x64ae90` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0064c190` | `—` | `0x64c190` |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_006296d0` | `—` | `0x6296d0` |
| `FUN_00624e30` | `—` | `0x624e30` |
| `FUN_0064ac00` | `—` | `0x64ac00` |
| `FUN_00692ff0` | `—` | `0x692ff0` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_0061a950` | `—` | `0x61a950` |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |
| `FUN_00620910` | `—` | `0x620910` |
| `FUN_0067b5c0` | `—` | `0x67b5c0` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_0064bf00` | `—` | `0x64bf00` |
| `FUN_00637520` | `—` | `0x637520` |
| `FUN_00631260` | `—` | `0x631260` |
| `FUN_005f0250` | `—` | `0x5f0250` |
| `FUN_006c0590` | `—` | `0x6c0590` |
| `FUN_00741fdd` | `—` | `0x741fdd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x4d4649` | No | No |  |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x4d4663` | No | No |  |
| `FUN_004ce090` | `—` | `0x4ce090` | `0x4d467a` | No | No |  |
| `FUN_004d3b30` | `—` | `0x4d3b30` | `0x4d4774` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x4d47d5` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4d47de` | No | No |  |

## Reference Graph

**Incoming:** 186 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ab72` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ac69` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60acd8` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ad48` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ae31` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ae52` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b281` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b2b8` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c053a` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0d6c` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0f88` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6206d0` | FUN_00620660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f6cf` | FUN_0064f68d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a641` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a7cd` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f421` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f786` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f7ab` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f7c3` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f7fe` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f828` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f844` | FUN_0064f720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b53a` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b621` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b6f2` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7f8b` | FUN_005e7ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f02ae` | FUN_005f0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a967` | FUN_0061a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ac67` | FUN_0061ac50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ae26` | FUN_0061adf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aff0` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b1a1` | FUN_0061af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62055f` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6205cc` | FUN_00620490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6209d5` | FUN_00620910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630684` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6307e2` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6312a2` | FUN_00631260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63143f` | FUN_00631410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63754f` | FUN_00637520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630fc0` | FUN_00630f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630fdd` | FUN_00630f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a1f` | FUN_006379f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6399ce` | FUN_00639990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d3c` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6449f5` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae4c` | FUN_0064ae00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64af13` | FUN_0064ae90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b37c` | FUN_0064b2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b41c` | FUN_0064b3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64acb8` | FUN_0064ac00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64afde` | FUN_0064afb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657a38` | FUN_00657a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655eb4` | FUN_00655ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a807` | FUN_0065a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678587` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67859e` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679209` | FUN_00679120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679d46` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679d5b` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c9c2` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685dc4` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685de6` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68688f` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689a2a` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689b4b` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f3f` | FUN_00692e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693087` | FUN_00692ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693a5d` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693ab8` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693b33` | FUN_006939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694532` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69459e` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69465f` | FUN_00694640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b75b0` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b77af` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c063e` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689c23` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689ce5` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689d48` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689dd4` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689ed6` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689f67` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689f93` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a021` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dc21` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dc41` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dc6e` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dca6` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dd8b` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67dd33` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4c10` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62507d` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62515f` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6251dc` | FUN_00624f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ea78` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eac1` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eaf6` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a84d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fd63` | FUN_0061fd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62007f` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62024c` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623ac4` | FUN_006239f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624e76` | FUN_00624e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6254ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62997b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629b68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e565` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e659` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625a23` | FUN_006259e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625b3b` | FUN_006259e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627c0b` | FUN_00627b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629727` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629751` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629775` | FUN_006296d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68745a` | FUN_006872c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6414d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c9f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cb9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64adbe` | FUN_0064ad90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64be16` | FUN_0064bde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf2e` | FUN_0064bf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c03e` | FUN_0064c010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e1de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e1f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c1c6` | FUN_0064c190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cd36` | FUN_0064cce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655f4b` | FUN_00655f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f0b2` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664a0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bff5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676ddd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676e6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676e9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676ee8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677031` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67739b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67744c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6775da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677a25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677aae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677c2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67784d` | FUN_00677780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6778f6` | FUN_00677880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67937a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d417` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cb0b` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67b641` | FUN_0067b5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68073e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68076d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6807ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680bcb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d919` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685815` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6882e3` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68835b` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688394` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b121` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b1fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b30e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b554` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b7f8` | FUN_0068b7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692144` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69226d` | FUN_00692100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692e07` | FUN_00692df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfdc4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfe6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bff17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6cd6` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742228` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df4f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df68b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df7ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df86a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df8e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623b8f` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d59` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623dd8` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623e92` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f3f` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624054` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45472a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453eda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453f10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7363ab` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4543e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
