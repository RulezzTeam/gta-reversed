# Function: `FUN_0071b100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b100` |
| **Signature** | `undefined FUN_0071b100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x71b100\n0x71b120"]
    BB1["Block 1\n0x71b127\n0x71b127"]
    BB2["Block 2\n0x71b122\n0x71b125"]
    BB3["Block 3\n0x71b12c\n0x71b1d8"]
    BB4["Block 4\n0x71b1da\n0x71b1e6"]
    BB5["Block 5\n0x71b1e8\n0x71b1ed"]
    BB6["Block 6\n0x71b1f3\n0x71b1f8"]
    BB7["Block 7\n0x71b1fa\n0x71b1fd"]
    BB8["Block 8\n0x71b1ff\n0x71b1ff"]
    BB9["Block 9\n0x71b201\n0x71b41d"]
    BB10["Block 10\n0x71b423\n0x71b42f"]
    BB11["Block 11\n0x71b431\n0x71b43d"]
    BB12["Block 12\n0x71b43f\n0x71b44a"]
    BB13["Block 13\n0x71b450\n0x71b461"]
    BB14["Block 14\n0x71b463\n0x71b484"]
    BB15["Block 15\n0x71b486\n0x71b608"]
    BB16["Block 16\n0x71b60e\n0x71b614"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b100 | 0x71b120 | 0 | 2 |
| 1 | 0x71b127 | 0x71b127 | 1 | 1 |
| 2 | 0x71b122 | 0x71b125 | 1 | 1 |
| 3 | 0x71b12c | 0x71b1d8 | 2 | 2 |
| 4 | 0x71b1da | 0x71b1e6 | 1 | 2 |
| 5 | 0x71b1e8 | 0x71b1ed | 2 | 1 |
| 6 | 0x71b1f3 | 0x71b1f8 | 2 | 2 |
| 7 | 0x71b1fa | 0x71b1fd | 1 | 2 |
| 8 | 0x71b1ff | 0x71b1ff | 1 | 1 |
| 9 | 0x71b201 | 0x71b41d | 3 | 2 |
| 10 | 0x71b423 | 0x71b42f | 1 | 2 |
| 11 | 0x71b431 | 0x71b43d | 1 | 2 |
| 12 | 0x71b43f | 0x71b44a | 2 | 1 |
| 13 | 0x71b450 | 0x71b461 | 2 | 2 |
| 14 | 0x71b463 | 0x71b484 | 1 | 1 |
| 15 | 0x71b486 | 0x71b608 | 2 | 1 |
| 16 | 0x71b60e | 0x71b614 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 5 |
| `bVar15` | local | 2 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `iVar13` | local | 2 |
| `iVar14` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar16` | local | 3 |
| `puVar17` | local | 3 |
| `sVar18` | local | 2 |
| `uStack_1c` | local | 12 |
| `uStack_20` | local | 12 |
| `uStack_24` | local | 12 |
| `uVar1` | local | 1 |
| `uVar19` | local | 9 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x71acf0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x71ada0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0071b100["FUN_0071b100"]
    FUN_0071ce20_caller["FUN_0071ce20"]
    FUN_0071ce20_caller --> FUN_0071b100
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0071b100 -->|"call"| FUN_0059c910_callee
    FUN_0071acf0_callee["FUN_0071acf0"]
    FUN_0071b100 -->|"call"| FUN_0071acf0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071b100 -->|"call"| FUN_00821b40_callee
    FUN_0071ada0_callee["FUN_0071ada0"]
    FUN_0071b100 -->|"call"| FUN_0071ada0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071b100 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071b100 -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071b100 -->|"call"| FUN_0059c890_callee
    FUN_0071ae30_callee["FUN_0071ae30"]
    FUN_0071b100 -->|"call"| FUN_0071ae30_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0071b100 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071ce20` | `—` | `0x71ce20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x71b173` | No | No |  |
| `FUN_0071acf0` | `—` | `0x71acf0` | `0x71b17d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71b1c7` | No | No |  |
| `FUN_0071ada0` | `—` | `0x71ada0` | `0x71b1e8` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71b29a` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71b2f2` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71b34a` | No | No |  |
| `FUN_0071ae30` | `—` | `0x71ae30` | `0x71b43f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71b47f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71cee9` | FUN_0071ce20 | — | UNCONDITIONAL_CALL | Yes | Yes |
