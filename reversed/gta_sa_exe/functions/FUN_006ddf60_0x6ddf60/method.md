# Function: `FUN_006ddf60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ddf60` |
| **Signature** | `undefined FUN_006ddf60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6ddf60\n0x6ddf71"]
    BB1["Block 1\n0x6ddf73\n0x6ddf73"]
    BB2["Block 2\n0x6ddf76\n0x6ddf7d"]
    BB3["Block 3\n0x6ddf84\n0x6ddf84"]
    BB4["Block 4\n0x6ddf7f\n0x6ddf82"]
    BB5["Block 5\n0x6ddf89\n0x6ddfba"]
    BB6["Block 6\n0x6ddfc0\n0x6ddfd9"]
    BB7["Block 7\n0x6ddfe0\n0x6de100"]
    BB8["Block 8\n0x6de108\n0x6de220"]
    BB9["Block 9\n0x6de22a\n0x6de22d"]
    BB10["Block 10\n0x6de236\n0x6de23d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ddf60 | 0x6ddf71 | 0 | 2 |
| 1 | 0x6ddf73 | 0x6ddf73 | 1 | 1 |
| 2 | 0x6ddf76 | 0x6ddf7d | 2 | 2 |
| 3 | 0x6ddf84 | 0x6ddf84 | 1 | 1 |
| 4 | 0x6ddf7f | 0x6ddf82 | 1 | 1 |
| 5 | 0x6ddf89 | 0x6ddfba | 2 | 2 |
| 6 | 0x6ddfc0 | 0x6ddfd9 | 1 | 2 |
| 7 | 0x6ddfe0 | 0x6de100 | 2 | 2 |
| 8 | 0x6de108 | 0x6de220 | 2 | 2 |
| 9 | 0x6de22a | 0x6de22d | 2 | 2 |
| 10 | 0x6de236 | 0x6de23d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_2c` | local | 17 |
| `fStack_50` | local | 17 |
| `fStack_54` | local | 17 |
| `fStack_58` | local | 17 |
| `fStack_5c` | local | 17 |
| `fStack_60` | local | 17 |
| `fStack_74` | local | 16 |
| `fStack_78` | local | 16 |
| `fStack_7c` | local | 16 |
| `fStack_80` | local | 17 |
| `fStack_84` | local | 17 |
| `fStack_88` | local | 17 |
| `fStack_90` | local | 17 |
| `fStack_94` | local | 17 |
| `fStack_98` | local | 17 |
| `fStack_a0` | local | 17 |
| `fStack_a4` | local | 17 |
| `fStack_a8` | local | 17 |
| `fStack_ac` | local | 16 |
| `fStack_b0` | local | 16 |
| `fStack_b4` | local | 16 |
| `fStack_b8` | local | 16 |
| `fStack_bc` | local | 16 |
| `fStack_c0` | local | 16 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iStack_8c` | local | 15 |
| `iStack_9c` | local | 17 |
| `iVar4` | local | 2 |
| `iVar5` | local | 4 |
| `iVar7` | local | 6 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar3` | local | 3 |
| `pfVar6` | local | 3 |
| `uStack_68` | local | 17 |
| `uStack_6c` | local | 17 |
| `uStack_70` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ddf60["FUN_006ddf60"]
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006ddf60
    FUN_00535300_callee["FUN_00535300"]
    FUN_006ddf60 -->|"call"| FUN_00535300_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_006ddf60 -->|"call"| FUN_0040f5e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ddf60 -->|"call"| FUN_0059c890_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_006ddf60 -->|"call"| FUN_0040f5e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ddf60 -->|"call"| FUN_0059c890_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_006ddf60 -->|"call"| FUN_0040f5e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ddf60 -->|"call"| FUN_0059c890_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006ddf60 -->|"call"| FUN_004ab290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ddf60 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006ddf60 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006ddf60 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006ddf60 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aab58` | `—` | `0x6aab58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6ddfc5` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x6ddff2` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6de008` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x6de023` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6de039` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x6de054` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6de06a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6de099` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6de0f2` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6de108` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6de11f` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6de21a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ab2ff` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
