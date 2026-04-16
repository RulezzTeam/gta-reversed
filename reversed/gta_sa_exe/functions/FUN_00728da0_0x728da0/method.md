# Function: `FUN_00728da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x728da0` |
| **Signature** | `undefined FUN_00728da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x728da0\n0x728e37"]
    BB1["Block 1\n0x728e39\n0x728e3d"]
    BB2["Block 2\n0x728e3e\n0x728e48"]
    BB3["Block 3\n0x728e4a\n0x728e4d"]
    BB4["Block 4\n0x728e51\n0x728e6e"]
    BB5["Block 5\n0x728e70\n0x728e76"]
    BB6["Block 6\n0x728e7c\n0x728e88"]
    BB7["Block 7\n0x728e8e\n0x728e9a"]
    BB8["Block 8\n0x728ea0\n0x728f0f"]
    BB9["Block 9\n0x728f15\n0x728f1b"]
    BB10["Block 10\n0x728f21\n0x7290be"]
    BB11["Block 11\n0x7290c2\n0x72910a"]
    BB12["Block 12\n0x729110\n0x72911a"]
    BB13["Block 13\n0x72911c\n0x729324"]
    BB14["Block 14\n0x72932a\n0x729437"]
    BB15["Block 15\n0x729440\n0x729461"]
    BB16["Block 16\n0x729463\n0x729463"]
    BB17["Block 17\n0x729469\n0x7294e8"]
    BB18["Block 18\n0x7294ee\n0x729541"]
    BB19["Block 19\n0x729546\n0x72955b"]
    BB20["Block 20\n0x72955d\n0x72956e"]
    BB21["Block 21\n0x72957b\n0x72958e"]
    BB22["Block 22\n0x729590\n0x729593"]
    BB23["Block 23\n0x729597\n0x72959d"]
    BB24["Block 24\n0x7295a3\n0x7295d6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x728da0 | 0x728e37 | 0 | 2 |
| 1 | 0x728e39 | 0x728e3d | 1 | 1 |
| 2 | 0x728e3e | 0x728e48 | 2 | 2 |
| 3 | 0x728e4a | 0x728e4d | 1 | 1 |
| 4 | 0x728e51 | 0x728e6e | 2 | 1 |
| 5 | 0x728e70 | 0x728e76 | 2 | 2 |
| 6 | 0x728e7c | 0x728e88 | 1 | 2 |
| 7 | 0x728e8e | 0x728e9a | 1 | 2 |
| 8 | 0x728ea0 | 0x728f0f | 1 | 2 |
| 9 | 0x728f15 | 0x728f1b | 1 | 2 |
| 10 | 0x728f21 | 0x7290be | 1 | 1 |
| 11 | 0x7290c2 | 0x72910a | 2 | 1 |
| 12 | 0x729110 | 0x72911a | 2 | 2 |
| 13 | 0x72911c | 0x729324 | 1 | 2 |
| 14 | 0x72932a | 0x729437 | 1 | 1 |
| 15 | 0x729440 | 0x729461 | 2 | 2 |
| 16 | 0x729463 | 0x729463 | 1 | 1 |
| 17 | 0x729469 | 0x7294e8 | 2 | 2 |
| 18 | 0x7294ee | 0x729541 | 1 | 1 |
| 19 | 0x729546 | 0x72955b | 2 | 2 |
| 20 | 0x72955d | 0x72956e | 1 | 1 |
| 21 | 0x72957b | 0x72958e | 5 | 2 |
| 22 | 0x729590 | 0x729593 | 1 | 1 |
| 23 | 0x729597 | 0x72959d | 2 | 2 |
| 24 | 0x7295a3 | 0x7295d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 5 |
| `bVar6` | local | 5 |
| `cVar7` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fStack_3c` | local | 39 |
| `fStack_40` | local | 39 |
| `fStack_44` | local | 39 |
| `fStack_5c` | local | 44 |
| `fStack_60` | local | 44 |
| `fStack_64` | local | 44 |
| `fStack_68` | local | 44 |
| `fStack_6c` | local | 44 |
| `fStack_70` | local | 44 |
| `fStack_74` | local | 45 |
| `fStack_78` | local | 45 |
| `fStack_7c` | local | 45 |
| `fStack_80` | local | 44 |
| `fStack_84` | local | 44 |
| `fStack_88` | local | 44 |
| `fStack_8c` | local | 45 |
| `fStack_90` | local | 45 |
| `fStack_94` | local | 45 |
| `fStack_98` | local | 45 |
| `fStack_9c` | local | 45 |
| `fStack_a0` | local | 45 |
| `fStack_a4` | local | 45 |
| `fStack_a8` | local | 45 |
| `fStack_ac` | local | 45 |
| `fStack_b8` | local | 45 |
| `fStack_bc` | local | 45 |
| `fStack_c0` | local | 45 |
| `fVar14` | local | 3 |
| `fVar15` | local | 3 |
| `fVar4` | local | 4 |
| `iStack_b0` | local | 39 |
| `iStack_b4` | local | 33 |
| `iStack_d0` | local | 3 |
| `iVar11` | local | 6 |
| `iVar3` | local | 1 |
| `iVar9` | local | 7 |
| `in_ECX` | local | 8 |
| `pfVar1` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar8` | local | 1 |
| `puVar10` | local | 3 |
| `uStack_4c` | local | 39 |
| `uStack_50` | local | 39 |
| `uStack_54` | local | 39 |
| `uStack_c4` | local | 6 |
| `uVar12` | local | 3 |
| `uVar13` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x502f20, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00728da0["FUN_00728da0"]
    FUN_00729b30_caller["FUN_00729b30"]
    FUN_00729b30_caller --> FUN_00728da0
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00728da0 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_00728da0 -->|"call"| _rand_callee
    FUN_00502f20_callee["FUN_00502f20"]
    FUN_00728da0 -->|"call"| FUN_00502f20_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00728da0 -->|"call"| FUN_0059c730_callee
    _rand_callee["_rand"]
    FUN_00728da0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00728da0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00728da0 -->|"call"| _rand_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00728da0 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_00728da0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00729b30` | `—` | `0x729b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728db9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728dc6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728dd3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728ddf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728dec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728df9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728e05` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728e12` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x728e22` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x728e28` | No | No |  |
| `FUN_00502f20` | `—` | `0x502f20` | `0x728e61` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x728f6d` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x728fd2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x728fe9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x729000` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x72901b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72904a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x729061` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x729078` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x729093` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7290fa` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x72931a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x729354` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x72938c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7293b3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x7293da` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x729452` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x7294a6` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x7294db` | No | No |  |
| `FUN_00502f50` | `—` | `0x502f50` | `0x72953c` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x729551` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x729566` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x72956e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7295ac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7295b9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7295c6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x729b47` | FUN_00729b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
