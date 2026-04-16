# Function: `FUN_005dc8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc8b0` |
| **Signature** | `undefined FUN_005dc8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc8b0\n0x5dc8d2"]
    BB1["Block 1\n0x5dc8e9\n0x5dc8e9"]
    BB2["Block 2\n0x5dc900\n0x5dc90c"]
    BB3["Block 3\n0x5dc90e\n0x5dc915"]
    BB4["Block 4\n0x5dc91b\n0x5dc929"]
    BB5["Block 5\n0x5dc92f\n0x5dc936"]
    BB6["Block 6\n0x5dc93c\n0x5dc987"]
    BB7["Block 7\n0x5dc989\n0x5dc99e"]
    BB8["Block 8\n0x5dc9a2\n0x5dcb9b"]
    BB9["Block 9\n0x5dcba1\n0x5dcbc8"]
    BB10["Block 10\n0x5dcbce\n0x5dcbf5"]
    BB11["Block 11\n0x5dcbfb\n0x5dcc22"]
    BB12["Block 12\n0x5dcc24\n0x5dcc4b"]
    BB13["Block 13\n0x5dcc4d\n0x5dcc74"]
    BB14["Block 14\n0x5dcc76\n0x5dcc9d"]
    BB15["Block 15\n0x5dcca3\n0x5dccd2"]
    BB16["Block 16\n0x5dccd4\n0x5dccd6"]
    BB17["Block 17\n0x5dccdc\n0x5dcd16"]
    BB18["Block 18\n0x5dcd18\n0x5dcd29"]
    BB19["Block 19\n0x5dcd2b\n0x5dcd3b"]
    BB20["Block 20\n0x5dcd44\n0x5dcd46"]
    BB21["Block 21\n0x5dcd48\n0x5dcd59"]
    BB22["Block 22\n0x5dcd3d\n0x5dcd42"]
    BB23["Block 23\n0x5dcd64\n0x5dcd6e"]
    BB24["Block 24\n0x5dcd77\n0x5dcd7e"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc8b0 | 0x5dc8d2 | 0 | 2 |
| 1 | 0x5dc8e9 | 0x5dc8e9 | 2 | 2 |
| 2 | 0x5dc900 | 0x5dc90c | 1 | 2 |
| 3 | 0x5dc90e | 0x5dc915 | 1 | 2 |
| 4 | 0x5dc91b | 0x5dc929 | 2 | 2 |
| 5 | 0x5dc92f | 0x5dc936 | 1 | 2 |
| 6 | 0x5dc93c | 0x5dc987 | 1 | 2 |
| 7 | 0x5dc989 | 0x5dc99e | 1 | 1 |
| 8 | 0x5dc9a2 | 0x5dcb9b | 2 | 2 |
| 9 | 0x5dcba1 | 0x5dcbc8 | 1 | 2 |
| 10 | 0x5dcbce | 0x5dcbf5 | 1 | 2 |
| 11 | 0x5dcbfb | 0x5dcc22 | 1 | 2 |
| 12 | 0x5dcc24 | 0x5dcc4b | 1 | 2 |
| 13 | 0x5dcc4d | 0x5dcc74 | 1 | 2 |
| 14 | 0x5dcc76 | 0x5dcc9d | 1 | 2 |
| 15 | 0x5dcca3 | 0x5dccd2 | 7 | 2 |
| 16 | 0x5dccd4 | 0x5dccd6 | 1 | 2 |
| 17 | 0x5dccdc | 0x5dcd16 | 2 | 2 |
| 18 | 0x5dcd18 | 0x5dcd29 | 1 | 2 |
| 19 | 0x5dcd2b | 0x5dcd3b | 1 | 2 |
| 20 | 0x5dcd44 | 0x5dcd46 | 1 | 2 |
| 21 | 0x5dcd48 | 0x5dcd59 | 1 | 1 |
| 22 | 0x5dcd3d | 0x5dcd42 | 1 | 1 |
| 23 | 0x5dcd64 | 0x5dcd6e | 10 | 1 |
| 24 | 0x5dcd77 | 0x5dcd7e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar19` | local | 2 |
| `cVar20` | local | 1 |
| `fStack_28` | local | 17 |
| `fStack_3c` | local | 17 |
| `fStack_40` | local | 17 |
| `fStack_4c` | local | 17 |
| `fStack_58` | local | 17 |
| `fStack_68` | local | 17 |
| `fStack_6c` | local | 17 |
| `fStack_74` | local | 16 |
| `fStack_78` | local | 16 |
| `fStack_7c` | local | 16 |
| `fStack_80` | local | 16 |
| `fStack_84` | local | 16 |
| `fStack_88` | local | 16 |
| `fStack_8c` | local | 16 |
| `fStack_90` | local | 16 |
| `fStack_94` | local | 16 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar21` | local | 2 |
| `iVar22` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `uStack_70` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_5 | int |
| parameter | param_2 | float * |
| parameter | param_3 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54eef0, 8) |
| call_arg | callee: (ram, 0x55e9d0, 8) |
| call_arg | callee: (ram, 0x55e9f0, 8) |
| call_arg | callee: (ram, 0x5dc290, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5a3f20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5db6d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dc8b0["FUN_005dc8b0"]
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> FUN_005dc8b0
    FUN_00535300_callee["FUN_00535300"]
    FUN_005dc8b0 -->|"call"| FUN_00535300_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_005dc8b0 -->|"call"| FUN_0040f5e0_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_005dc8b0 -->|"call"| FUN_0040f5e0_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_005dc8b0 -->|"call"| FUN_0040f5e0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005dc8b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005dc8b0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054eef0_callee["FUN_0054eef0"]
    FUN_005dc8b0 -->|"call"| FUN_0054eef0_callee
    FUN_0055e9d0_callee["FUN_0055e9d0"]
    FUN_005dc8b0 -->|"call"| FUN_0055e9d0_callee
    FUN_0055e9f0_callee["FUN_0055e9f0"]
    FUN_005dc8b0 -->|"call"| FUN_0055e9f0_callee
    FUN_005dc290_callee["FUN_005dc290"]
    FUN_005dc8b0 -->|"call"| FUN_005dc290_callee
    FUN_005a3f20_callee["FUN_005a3f20"]
    FUN_005dc8b0 -->|"call"| FUN_005a3f20_callee
    FUN_005db6d0_callee["FUN_005db6d0"]
    FUN_005dc8b0 -->|"call"| FUN_005db6d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcd80` | `—` | `0x5dcd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x5dc8c4` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x5dc951` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x5dc965` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x5dc979` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5dc989` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5dc999` | No | No |  |
| `FUN_0054eef0` | `—` | `0x54eef0` | `0x5dc9b5` | No | No |  |
| `FUN_0055e9d0` | `—` | `0x55e9d0` | `0x5dccad` | No | No |  |
| `FUN_0055e9f0` | `—` | `0x55e9f0` | `0x5dccc0` | No | No |  |
| `FUN_005dc290` | `—` | `0x5dc290` | `0x5dcd0f` | No | No |  |
| `FUN_005a3f20` | `—` | `0x5a3f20` | `0x5dcd31` | No | No |  |
| `FUN_005db6d0` | `—` | `0x5db6d0` | `0x5dcd4a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dceb1` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dceeb` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
