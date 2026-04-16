# Function: `FUN_0113e780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113e780` |
| **Signature** | `undefined FUN_0113e780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x113e780\n0x113e837"]
    BB1["Block 1\n0x113e83d\n0x113e857"]
    BB2["Block 2\n0x113e931\n0x113e9ea"]
    BB3["Block 3\n0x113e85d\n0x113e867"]
    BB4["Block 4\n0x113e86e\n0x113e92c"]
    BB5["Block 5\n0x113e9ef\n0x113e9fc"]
    BB6["Block 6\n0x113ead1\n0x113eaea"]
    BB7["Block 7\n0x113eb1d\n0x113eb6f"]
    BB8["Block 8\n0x113ebad\n0x113ebb7"]
    BB9["Block 9\n0x113ebb9\n0x113ebc3"]
    BB10["Block 10\n0x113ebc5\n0x113ebcc"]
    BB11["Block 11\n0x113ebce\n0x113ebda"]
    BB12["Block 12\n0x113ebdc\n0x113ebe2"]
    BB13["Block 13\n0x113ebe9\n0x113ec77"]
    BB14["Block 14\n0x113eb71\n0x113eba8"]
    BB15["Block 15\n0x113eaec\n0x113eb18"]
    BB16["Block 16\n0x113ea02\n0x113ea0c"]
    BB17["Block 17\n0x113ea12\n0x113ea1c"]
    BB18["Block 18\n0x113ea1e\n0x113ea28"]
    BB19["Block 19\n0x113ea2a\n0x113ea4a"]
    BB20["Block 20\n0x113ea60\n0x113ea6a"]
    BB21["Block 21\n0x113ea6c\n0x113ea72"]
    BB22["Block 22\n0x113ea7b\n0x113ea88"]
    BB23["Block 23\n0x113ea8a\n0x113ea90"]
    BB24["Block 24\n0x113ea51\n0x113ea5e"]
    BB25["Block 25\n0x113ea97\n0x113eacc"]
    BB26["Block 26\n0x113ec7d\n0x113ec8a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB26
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB20
    BB19 -->|"switch case"| BB25
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113e780 | 0x113e837 | 0 | 2 |
| 1 | 0x113e83d | 0x113e857 | 1 | 2 |
| 2 | 0x113e931 | 0x113e9ea | 1 | 1 |
| 3 | 0x113e85d | 0x113e867 | 1 | 2 |
| 4 | 0x113e86e | 0x113e92c | 1 | 1 |
| 5 | 0x113e9ef | 0x113e9fc | 4 | 2 |
| 6 | 0x113ead1 | 0x113eaea | 1 | 2 |
| 7 | 0x113eb1d | 0x113eb6f | 1 | 2 |
| 8 | 0x113ebad | 0x113ebb7 | 1 | 2 |
| 9 | 0x113ebb9 | 0x113ebc3 | 1 | 2 |
| 10 | 0x113ebc5 | 0x113ebcc | 1 | 2 |
| 11 | 0x113ebce | 0x113ebda | 1 | 2 |
| 12 | 0x113ebdc | 0x113ebe2 | 1 | 1 |
| 13 | 0x113ebe9 | 0x113ec77 | 5 | 1 |
| 14 | 0x113eb71 | 0x113eba8 | 1 | 1 |
| 15 | 0x113eaec | 0x113eb18 | 1 | 1 |
| 16 | 0x113ea02 | 0x113ea0c | 1 | 2 |
| 17 | 0x113ea12 | 0x113ea1c | 1 | 2 |
| 18 | 0x113ea1e | 0x113ea28 | 1 | 2 |
| 19 | 0x113ea2a | 0x113ea4a | 1 | 5 |
| 20 | 0x113ea60 | 0x113ea6a | 1 | 2 |
| 21 | 0x113ea6c | 0x113ea72 | 1 | 1 |
| 22 | 0x113ea7b | 0x113ea88 | 1 | 1 |
| 23 | 0x113ea8a | 0x113ea90 | 1 | 1 |
| 24 | 0x113ea51 | 0x113ea5e | 1 | 1 |
| 25 | 0x113ea97 | 0x113eacc | 9 | 1 |
| 26 | 0x113ec7d | 0x113ec8a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_200` | local | 52 |
| `iStack_20c` | local | 69 |
| `iStack_240` | local | 71 |
| `iStack_244` | local | 70 |
| `iStack_24c` | local | 85 |
| `iStack_258` | local | 76 |
| `iStack_260` | local | 17 |
| `iStack_48` | local | 22 |
| `iVar3` | local | 7 |
| `pcVar2` | local | 6 |
| `piVar4` | local | 1 |
| `puStack_250` | local | 85 |
| `puStack_254` | local | 79 |
| `puStack_284` | local | 9 |
| `puStack_c` | local | 69 |
| `pvStack_10` | local | 70 |
| `uStack_1bd` | local | 6 |
| `uStack_1be` | local | 2 |
| `uStack_1bf` | local | 4 |
| `uStack_1f9` | local | 4 |
| `uStack_204` | local | 62 |
| `uStack_208` | local | 62 |
| `uStack_210` | local | 63 |
| `uStack_214` | local | 63 |
| `uStack_218` | local | 61 |
| `uStack_21c` | local | 60 |
| `uStack_220` | local | 63 |
| `uStack_224` | local | 63 |
| `uStack_228` | local | 61 |
| `uStack_22c` | local | 60 |
| `uStack_230` | local | 46 |
| `uStack_234` | local | 7 |
| `uStack_238` | local | 7 |
| `uStack_23c` | local | 5 |
| `uStack_248` | local | 69 |
| `uStack_25c` | local | 61 |
| `uStack_264` | local | 17 |
| `uStack_288` | local | 10 |
| `uStack_8` | local | 23 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f140, 8) |
| call_arg | callee: (ram, 0x113f140, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x113f140, 8) |
| call_arg | callee: (ram, 0x113f140, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3be40, 8) |
| call_arg | callee: (ram, 0xe3bf80, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0xe3ab50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x113f140, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12431c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0113e780["FUN_0113e780"]
    FUN_0113e740_caller["FUN_0113e740"]
    FUN_0113e740_caller --> FUN_0113e780
    FUN_0113f140_callee["FUN_0113f140"]
    FUN_0113e780 -->|"call"| FUN_0113f140_callee
    FUN_0113f140_callee["FUN_0113f140"]
    FUN_0113e780 -->|"call"| FUN_0113f140_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113e780 -->|"call"| FUN_012431c0_callee
    None_callee[""]
    FUN_0113e780 --->|"indirect"| None_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113e780 -->|"call"| FUN_012431c0_callee
    None_callee[""]
    FUN_0113e780 --->|"indirect"| None_callee
    FUN_00e3be40_callee["FUN_00e3be40"]
    FUN_0113e780 -->|"call"| FUN_00e3be40_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113e780 -->|"call"| FUN_012431c0_callee
    FUN_00e3be40_callee["FUN_00e3be40"]
    FUN_0113e780 -->|"call"| FUN_00e3be40_callee
    FUN_00e3ab50_callee["FUN_00e3ab50"]
    FUN_0113e780 -->|"call"| FUN_00e3ab50_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113e780 -->|"call"| FUN_012431c0_callee
    FUN_0113f140_callee["FUN_0113f140"]
    FUN_0113e780 -->|"call"| FUN_0113f140_callee
    FUN_0113f140_callee["FUN_0113f140"]
    FUN_0113e780 -->|"call"| FUN_0113f140_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0113e780 -->|"call"| FUN_01134db0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113e780 -->|"call"| FUN_012431c0_callee
    None_callee[""]
    FUN_0113e780 --->|"indirect"| None_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113e780 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e740` | `—` | `0x113e740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113e7a7` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113e7b5` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e7c7` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x113e7cc` | Yes | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e7d8` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x113e7dd` | Yes | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113e7e6` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e80a` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113e816` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113e825` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e830` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113e840` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113e871` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113e881` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e893` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x113e898` | Yes | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e8a4` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x113e8a9` | Yes | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113e8b2` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e8d3` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113e8e4` | No | No |  |
| `FUN_00e3bf80` | `—` | `0xe3bf80` | `0x113e8fc` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113e90d` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113e91c` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e927` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113e934` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113e944` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e956` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x113e95b` | Yes | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e967` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x113e96c` | Yes | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113e975` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e996` | No | No |  |
| `FUN_00e3be40` | `—` | `0xe3be40` | `0x113e9a7` | No | No |  |
| `FUN_00e3bf80` | `—` | `0xe3bf80` | `0x113e9bf` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113e9d0` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113e9df` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e9ea` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113e9f5` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113ea2d` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113ea9c` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x113eaa8` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113eac1` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113ead4` | No | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x113eadd` | Yes | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113eb0d` | No | No |  |
| `FUN_00e3c380` | `—` | `0xe3c380` | `0x113eb22` | No | No |  |
| `FUN_00e3c380` | `—` | `0xe3c380` | `0x113eb30` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113eb44` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113eb55` | No | No |  |
| `FUN_0113eca0` | `—` | `0x113eca0` | `0x113eb65` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113eb7f` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113eb8b` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113eb9d` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ebb0` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113ebbc` | No | No |  |
| `FUN_01138ca0` | `—` | `0x1138ca0` | `0x113ebc5` | No | No |  |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x113ebd0` | No | No |  |
| `FUN_00e3bed0` | `—` | `0xe3bed0` | `0x113ebfb` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113ec20` | No | No |  |
| `FUN_00e3bf80` | `—` | `0xe3bf80` | `0x113ec30` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113ec41` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113ec54` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x113ec60` | No | No |  |
| `FUN_00e3ab50` | `—` | `0xe3ab50` | `0x113ec72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e758` | FUN_0113e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
