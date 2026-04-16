# Function: `FUN_004a258e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a258e` |
| **Signature** | `undefined FUN_004a258e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4a258e\n0x4a2597"]
    BB1["Block 1\n0x4a2599\n0x4a25a0"]
    BB2["Block 2\n0x4a2b10\n0x4a2b17"]
    BB3["Block 3\n0x4a25a6\n0x4a25bf"]
    BB4["Block 4\n0x4a2b10\n0x4a2b17"]
    BB5["Block 5\n0x4a25c5\n0x4a2738"]
    BB6["Block 6\n0x4a273a\n0x4a273e"]
    BB7["Block 7\n0x4a2743\n0x4a2753"]
    BB8["Block 8\n0x4a283c\n0x4a28b3"]
    BB9["Block 9\n0x4a2759\n0x4a27fa"]
    BB10["Block 10\n0x4a27fc\n0x4a281b"]
    BB11["Block 11\n0x4a281f\n0x4a283a"]
    BB12["Block 12\n0x4a28b6\n0x4a2915"]
    BB13["Block 13\n0x4a2931\n0x4a2a21"]
    BB14["Block 14\n0x4a2a3a\n0x4a2a60"]
    BB15["Block 15\n0x4a2a23\n0x4a2a38"]
    BB16["Block 16\n0x4a2a63\n0x4a2ad0"]
    BB17["Block 17\n0x4a2917\n0x4a292c"]
    BB18["Block 18\n0x4a2ad2\n0x4a2b17"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a258e | 0x4a2597 | 0 | 2 |
| 1 | 0x4a2599 | 0x4a25a0 | 1 | 2 |
| 2 | 0x4a2b10 | 0x4a2b17 | 1 | 0 |
| 3 | 0x4a25a6 | 0x4a25bf | 1 | 2 |
| 4 | 0x4a2b10 | 0x4a2b17 | 1 | 0 |
| 5 | 0x4a25c5 | 0x4a2738 | 2 | 2 |
| 6 | 0x4a273a | 0x4a273e | 1 | 1 |
| 7 | 0x4a2743 | 0x4a2753 | 2 | 2 |
| 8 | 0x4a283c | 0x4a28b3 | 1 | 1 |
| 9 | 0x4a2759 | 0x4a27fa | 1 | 2 |
| 10 | 0x4a27fc | 0x4a281b | 1 | 1 |
| 11 | 0x4a281f | 0x4a283a | 2 | 1 |
| 12 | 0x4a28b6 | 0x4a2915 | 2 | 2 |
| 13 | 0x4a2931 | 0x4a2a21 | 1 | 2 |
| 14 | 0x4a2a3a | 0x4a2a60 | 1 | 1 |
| 15 | 0x4a2a23 | 0x4a2a38 | 1 | 1 |
| 16 | 0x4a2a63 | 0x4a2ad0 | 2 | 1 |
| 17 | 0x4a2917 | 0x4a292c | 1 | 1 |
| 18 | 0x4a2ad2 | 0x4a2b17 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 8 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `iVar5` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 14 |
| `in_stack_00000010` | local | 47 |
| `in_stack_00000014` | local | 47 |
| `in_stack_00000018` | local | 47 |
| `in_stack_0000001c` | local | 46 |
| `in_stack_00000020` | local | 46 |
| `in_stack_00000024` | local | 46 |
| `in_stack_00000028` | local | 45 |
| `in_stack_0000002c` | local | 45 |
| `in_stack_00000030` | local | 45 |
| `in_stack_00000044` | local | 50 |
| `in_stack_00000048` | local | 46 |
| `in_stack_0000004c` | local | 45 |
| `in_stack_00000050` | local | 45 |
| `in_stack_00000054` | local | 48 |
| `in_stack_00000058` | local | 47 |
| `pfVar4` | local | 3 |
| `pfVar6` | local | 1 |
| `uStack0000005c` | local | 55 |
| `uVar10` | local | 4 |
| `uVar7` | local | 10 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a93c0, 8) |
| call_arg | callee: (ram, 0x4a9400, 8) |
| call_arg | callee: (ram, 0x4a93c0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004a258e["FUN_004a258e"]
    FUN_00406067_caller["FUN_00406067"]
    FUN_00406067_caller --> FUN_004a258e
    FUN_004a93c0_callee["FUN_004a93c0"]
    FUN_004a258e -->|"call"| FUN_004a93c0_callee
    FUN_004a9400_callee["FUN_004a9400"]
    FUN_004a258e -->|"call"| FUN_004a9400_callee
    FUN_004a93c0_callee["FUN_004a93c0"]
    FUN_004a258e -->|"call"| FUN_004a93c0_callee
    _rand_callee["_rand"]
    FUN_004a258e -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_004a258e -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_004a258e -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_004a258e -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a258e -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406067` | `—` | `0x406067` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a93c0` | `—` | `0x4a93c0` | `0x4a258e` | No | No |  |
| `FUN_004a9400` | `—` | `0x4a9400` | `0x4a25ab` | No | No |  |
| `FUN_004a93c0` | `—` | `0x4a93c0` | `0x4a25b6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a25c7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2611` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2622` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2633` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2644` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2655` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2666` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2675` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2696` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a269e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a26bf` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a26c7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a26e8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a26fa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2702` | No | No |  |
| `FUN_004a9dc0` | `—` | `0x4a9dc0` | `0x4a273e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2759` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a277e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a27a3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2800` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a283c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2866` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2890` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2931` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2963` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a2999` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a29c2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a29e1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a29fa` | No | No |  |
| `FUN_007ed9b0` | `—` | `0x7ed9b0` | `0x4a2a59` | No | No |  |
| `FUN_007eddf0` | `—` | `0x7eddf0` | `0x4a2a70` | No | No |  |
| `FUN_004a1660` | `—` | `0x4a1660` | `0x4a2a84` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a2a8c` | No | No |  |
| `FUN_004a21d0` | `—` | `0x4a21d0` | `0x4a2afd` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a2b09` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40606c` | FUN_00406067 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4a93c0` | FUN_004a93c0 | FUN_004a258e | — | UNCONDITIONAL_CALL | No | Yes |
