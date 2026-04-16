# Function: `FUN_004341c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4341c0` |
| **Signature** | `undefined FUN_004341c0(void)` |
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
    BB0["Block 0\n0x4341c0\n0x4341c7"]
    BB1["Block 1\n0x4341d1\n0x4341d8"]
    BB2["Block 2\n0x4341da\n0x4341e1"]
    BB3["Block 3\n0x4341e3\n0x4341ea"]
    BB4["Block 4\n0x4341ec\n0x4341fd"]
    BB5["Block 5\n0x4341ff\n0x434211"]
    BB6["Block 6\n0x434217\n0x434237"]
    BB7["Block 7\n0x434239\n0x434240"]
    BB8["Block 8\n0x434263\n0x434268"]
    BB9["Block 9\n0x434242\n0x434249"]
    BB10["Block 10\n0x43424b\n0x43424c"]
    BB11["Block 11\n0x434251\n0x434257"]
    BB12["Block 12\n0x434259\n0x434261"]
    BB13["Block 13\n0x43426d\n0x434287"]
    BB14["Block 14\n0x42f9c0\n0x43428d"]
    BB15["Block 15\n0x42f9d1\n0x42f9d8"]
    BB16["Block 16\n0x42f9de\n0x42f9f0"]
    BB17["Block 17\n0x42f9f6\n0x42f9f6"]
    BB18["Block 18\n0x42f9f2\n0x42f9f4"]
    BB19["Block 19\n0x42f9f8\n0x42f9fc"]
    BB20["Block 20\n0x42fa02\n0x42fa09"]
    BB21["Block 21\n0x42fa0f\n0x42fa16"]
    BB22["Block 22\n0x42fa1c\n0x42fa51"]
    BB23["Block 23\n0x42fa57\n0x42fa59"]
    BB24["Block 24\n0x42fa5f\n0x42fa70"]
    BB25["Block 25\n0x42fb00\n0x42fb05"]
    BB26["Block 26\n0x42fa76\n0x42fa96"]
    BB27["Block 27\n0x42fa98\n0x42faa4"]
    BB28["Block 28\n0x42faa6\n0x42fab8"]
    BB29["Block 29\n0x42faba\n0x42fac1"]
    BB30["Block 30\n0x42fac8\n0x42fac8"]
    BB31["Block 31\n0x42fac3\n0x42fac6"]
    BB32["Block 32\n0x42facb\n0x42faf0"]
    BB33["Block 33\n0x42faf2\n0x42fafe"]
    BB34["Block 34\n0x42fb08\n0x42fb0f"]
    BB35["Block 35\n0x42fb15\n0x42fb23"]
    BB36["Block 36\n0x42fba4\n0x42fbab"]
    BB37["Block 37\n0x42fb25\n0x42fb47"]
    BB38["Block 38\n0x42fb49\n0x42fb55"]
    BB39["Block 39\n0x42fb57\n0x42fb69"]
    BB40["Block 40\n0x42fb6b\n0x42fb93"]
    BB41["Block 41\n0x42fbae\n0x42fbb2"]
    BB42["Block 42\n0x42fb95\n0x42fba3"]
    BB43["Block 43\n0x4341c9\n0x4341c9"]
    BB44["Block 44\n0x4341d0\n0x4341d0"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB44
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB44
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB44
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB41
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB41
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB41
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB41
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB41
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4341c0 | 0x4341c7 | 0 | 2 |
| 1 | 0x4341d1 | 0x4341d8 | 1 | 2 |
| 2 | 0x4341da | 0x4341e1 | 1 | 2 |
| 3 | 0x4341e3 | 0x4341ea | 1 | 2 |
| 4 | 0x4341ec | 0x4341fd | 1 | 2 |
| 5 | 0x4341ff | 0x434211 | 1 | 1 |
| 6 | 0x434217 | 0x434237 | 3 | 2 |
| 7 | 0x434239 | 0x434240 | 1 | 2 |
| 8 | 0x434263 | 0x434268 | 1 | 1 |
| 9 | 0x434242 | 0x434249 | 1 | 2 |
| 10 | 0x43424b | 0x43424c | 1 | 1 |
| 11 | 0x434251 | 0x434257 | 2 | 2 |
| 12 | 0x434259 | 0x434261 | 1 | 1 |
| 13 | 0x43426d | 0x434287 | 4 | 2 |
| 14 | 0x42f9c0 | 0x43428d | 1 | 2 |
| 15 | 0x42f9d1 | 0x42f9d8 | 1 | 2 |
| 16 | 0x42f9de | 0x42f9f0 | 1 | 2 |
| 17 | 0x42f9f6 | 0x42f9f6 | 1 | 1 |
| 18 | 0x42f9f2 | 0x42f9f4 | 1 | 1 |
| 19 | 0x42f9f8 | 0x42f9fc | 2 | 2 |
| 20 | 0x42fa02 | 0x42fa09 | 1 | 2 |
| 21 | 0x42fa0f | 0x42fa16 | 1 | 2 |
| 22 | 0x42fa1c | 0x42fa51 | 1 | 2 |
| 23 | 0x42fa57 | 0x42fa59 | 1 | 2 |
| 24 | 0x42fa5f | 0x42fa70 | 1 | 2 |
| 25 | 0x42fb00 | 0x42fb05 | 1 | 1 |
| 26 | 0x42fa76 | 0x42fa96 | 1 | 2 |
| 27 | 0x42fa98 | 0x42faa4 | 1 | 2 |
| 28 | 0x42faa6 | 0x42fab8 | 1 | 2 |
| 29 | 0x42faba | 0x42fac1 | 1 | 2 |
| 30 | 0x42fac8 | 0x42fac8 | 1 | 1 |
| 31 | 0x42fac3 | 0x42fac6 | 1 | 1 |
| 32 | 0x42facb | 0x42faf0 | 2 | 2 |
| 33 | 0x42faf2 | 0x42fafe | 1 | 1 |
| 34 | 0x42fb08 | 0x42fb0f | 7 | 2 |
| 35 | 0x42fb15 | 0x42fb23 | 1 | 2 |
| 36 | 0x42fba4 | 0x42fbab | 1 | 1 |
| 37 | 0x42fb25 | 0x42fb47 | 1 | 2 |
| 38 | 0x42fb49 | 0x42fb55 | 1 | 2 |
| 39 | 0x42fb57 | 0x42fb69 | 1 | 2 |
| 40 | 0x42fb6b | 0x42fb93 | 1 | 2 |
| 41 | 0x42fbae | 0x42fbb2 | 12 | 0 |
| 42 | 0x42fb95 | 0x42fba3 | 1 | 0 |
| 43 | 0x4341c9 | 0x4341c9 | 1 | 1 |
| 44 | 0x4341d0 | 0x4341d0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `fVar7` | local | 1 |
| `iVar6` | local | 12 |
| `piVar4` | local | 1 |
| `puVar5` | local | 3 |
| `uStack_8` | local | 32 |
| `uStack_c` | local | 32 |
| `uVar2` | local | 1 |
| `uVar3` | local | 4 |
| `uVar8` | local | 6 |
| `uVar9` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x443ac0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56cf20, 8) |
| call_arg | callee: (ram, 0x56cee0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56cf20, 8) |
| call_arg | callee: (ram, 0x56d050, 8) |
| call_arg | callee: (ram, 0x40a2a0, 8) |
| call_arg | callee: (ram, 0x407d30, 8) |
| call_arg | callee: (ram, 0x42b7d0, 8) |
| call_arg | callee: (ram, 0x40a2a0, 8) |
| call_arg | callee: (ram, 0x538f10, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x538f40, 8) |
| call_arg | callee: (ram, 0x40a400, 8) |
| call_arg | callee: (ram, 0x407dc0, 8) |
| call_arg | callee: (ram, 0x42b7d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x40a400, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4439c0, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x430050, 8) |
| call_arg | callee: (ram, 0x430050, 8) |
| call_arg | callee: (ram, 0x430050, 8) |
| call_arg | callee: (ram, 0x6f7900, 8) |
| call_arg | callee: (ram, 0x6cd2f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004341c0["FUN_004341c0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_004341c0
    thunk_FUN_01563620_callee["thunk_FUN_01563620"]
    FUN_004341c0 -->|"call"| thunk_FUN_01563620_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004341c0 -->|"call"| FUN_0056e210_callee
    FUN_0056cf20_callee["FUN_0056cf20"]
    FUN_004341c0 -->|"call"| FUN_0056cf20_callee
    FUN_0056cee0_callee["FUN_0056cee0"]
    FUN_004341c0 -->|"call"| FUN_0056cee0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_004341c0 -->|"call"| FUN_0056e010_callee
    FUN_0056cf20_callee["FUN_0056cf20"]
    FUN_004341c0 -->|"call"| FUN_0056cf20_callee
    FUN_0056d050_callee["FUN_0056d050"]
    FUN_004341c0 -->|"call"| FUN_0056d050_callee
    FUN_0040a2a0_callee["FUN_0040a2a0"]
    FUN_004341c0 -->|"call"| FUN_0040a2a0_callee
    thunk_FUN_015674b0_callee["thunk_FUN_015674b0"]
    FUN_004341c0 -->|"call"| thunk_FUN_015674b0_callee
    FUN_0042b7d0_callee["FUN_0042b7d0"]
    FUN_004341c0 -->|"call"| FUN_0042b7d0_callee
    FUN_0040a2a0_callee["FUN_0040a2a0"]
    FUN_004341c0 -->|"call"| FUN_0040a2a0_callee
    FUN_00538f10_callee["FUN_00538f10"]
    FUN_004341c0 -->|"call"| FUN_00538f10_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_004341c0 -->|"call"| FUN_0056e010_callee
    FUN_00538f40_callee["FUN_00538f40"]
    FUN_004341c0 -->|"call"| FUN_00538f40_callee
    thunk_FUN_01570230_callee["thunk_FUN_01570230"]
    FUN_004341c0 -->|"call"| thunk_FUN_01570230_callee
    thunk_FUN_0156ce80_callee["thunk_FUN_0156ce80"]
    FUN_004341c0 -->|"call"| thunk_FUN_0156ce80_callee
    FUN_0042b7d0_callee["FUN_0042b7d0"]
    FUN_004341c0 -->|"call"| FUN_0042b7d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563620` | `—` | `0x443ac0` | `0x42f9d1` | No | Yes | FUN_01563620 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x42f9e0` | No | No |  |
| `FUN_0056cf20` | `—` | `0x56cf20` | `0x42fa5f` | No | No |  |
| `FUN_0056cee0` | `—` | `0x56cee0` | `0x42fa66` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42fa7d` | No | No |  |
| `FUN_0056cf20` | `—` | `0x56cf20` | `0x42fa86` | No | No |  |
| `FUN_0056d050` | `—` | `0x56d050` | `0x42fa8d` | No | No |  |
| `FUN_0040a2a0` | `—` | `0x40a2a0` | `0x42fa9a` | No | No |  |
| `thunk_FUN_015674b0` | `—` | `0x407d30` | `0x42fae0` | No | Yes | FUN_015674b0 |
| `FUN_0042b7d0` | `—` | `0x42b7d0` | `0x42fae6` | No | No |  |
| `FUN_0040a2a0` | `—` | `0x40a2a0` | `0x42fb00` | No | No |  |
| `FUN_00538f10` | `—` | `0x538f10` | `0x42fb1a` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x42fb30` | No | No |  |
| `FUN_00538f40` | `—` | `0x538f40` | `0x42fb3e` | No | No |  |
| `thunk_FUN_01570230` | `—` | `0x40a400` | `0x42fb4b` | No | Yes | FUN_01570230 |
| `thunk_FUN_0156ce80` | `—` | `0x407dc0` | `0x42fb83` | No | Yes | FUN_0156ce80 |
| `FUN_0042b7d0` | `—` | `0x42b7d0` | `0x42fb89` | No | No |  |
| `thunk_FUN_01570230` | `—` | `0x40a400` | `0x42fba6` | No | Yes | FUN_01570230 |
| `thunk_FUN_0156eff0` | `—` | `0x4439c0` | `0x4341d1` | No | Yes | FUN_0156eff0 |
| `FUN_00441c10` | `—` | `0x441c10` | `0x4341e3` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x434209` | No | No |  |
| `thunk_FUN_00403aee` | `—` | `0x430050` | `0x434251` | No | Yes | FUN_00403aee |
| `thunk_FUN_00403aee` | `—` | `0x430050` | `0x434263` | No | Yes | FUN_00403aee |
| `thunk_FUN_00403aee` | `—` | `0x430050` | `0x434268` | No | Yes | FUN_00403aee |
| `FUN_006f7900` | `—` | `0x6f7900` | `0x43426d` | No | No |  |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` | `0x434272` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c1c1` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f851` | — | FUN_004341c0 | — | READ | Yes | Yes |
