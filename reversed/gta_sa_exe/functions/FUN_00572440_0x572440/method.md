# Function: `FUN_00572440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572440` |
| **Signature** | `undefined FUN_00572440(void)` |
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
    BB0["Block 0\n0x572440\n0x572453"]
    BB1["Block 1\n0x572459\n0x572462"]
    BB2["Block 2\n0x572470\n0x5724eb"]
    BB3["Block 3\n0x5724ed\n0x5724f3"]
    BB4["Block 4\n0x5724f5\n0x572507"]
    BB5["Block 5\n0x572512\n0x572515"]
    BB6["Block 6\n0x572509\n0x572510"]
    BB7["Block 7\n0x572517\n0x572520"]
    BB8["Block 8\n0x572522\n0x572522"]
    BB9["Block 9\n0x572527\n0x57252c"]
    BB10["Block 10\n0x57252e\n0x572533"]
    BB11["Block 11\n0x572535\n0x572535"]
    BB12["Block 12\n0x57253a\n0x57253a"]
    BB13["Block 13\n0x57253d\n0x572540"]
    BB14["Block 14\n0x572542\n0x572542"]
    BB15["Block 15\n0x572547\n0x572574"]
    BB16["Block 16\n0x57257e\n0x572581"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572440 | 0x572453 | 0 | 2 |
| 1 | 0x572459 | 0x572462 | 1 | 1 |
| 2 | 0x572470 | 0x5724eb | 2 | 2 |
| 3 | 0x5724ed | 0x5724f3 | 1 | 2 |
| 4 | 0x5724f5 | 0x572507 | 1 | 2 |
| 5 | 0x572512 | 0x572515 | 3 | 1 |
| 6 | 0x572509 | 0x572510 | 1 | 1 |
| 7 | 0x572517 | 0x572520 | 2 | 2 |
| 8 | 0x572522 | 0x572522 | 1 | 1 |
| 9 | 0x572527 | 0x57252c | 2 | 2 |
| 10 | 0x57252e | 0x572533 | 1 | 2 |
| 11 | 0x572535 | 0x572535 | 1 | 1 |
| 12 | 0x57253a | 0x57253a | 2 | 1 |
| 13 | 0x57253d | 0x572540 | 2 | 2 |
| 14 | 0x572542 | 0x572542 | 1 | 1 |
| 15 | 0x572547 | 0x572574 | 2 | 2 |
| 16 | 0x57257e | 0x572581 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 6 |
| `cVar1` | local | 1 |
| `iStack_4` | local | 3 |
| `param_1` | param | 1 |
| `pbVar17` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar16` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x443f80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572440["FUN_00572440"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00572440
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_00572440
    FUN_00446570_caller["FUN_00446570"]
    FUN_00446570_caller --> FUN_00572440
    FUN_004464c6_caller["FUN_004464c6"]
    FUN_004464c6_caller --> FUN_00572440
    FUN_00444010_caller["FUN_00444010"]
    FUN_00444010_caller --> FUN_00572440
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_00572440
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00572440
    FUN_0156dd40_caller["FUN_0156dd40"]
    FUN_0156dd40_caller --> FUN_00572440
    thunk_FUN_015699c0_callee["thunk_FUN_015699c0"]
    FUN_00572440 -->|"call"| thunk_FUN_015699c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_00446570` | `—` | `0x446570` |
| `FUN_004464c6` | `—` | `0x4464c6` |
| `FUN_00444010` | `—` | `0x444010` |
| `FUN_00618e90` | `—` | `0x618e90` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_0156dd40` | `—` | `0x156dd40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015699c0` | `—` | `0x443f80` | `0x5724f9` | No | Yes | FUN_015699c0 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618f3b` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156dd4c` | FUN_0156dd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446548` | FUN_004464c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685e9` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446584` | FUN_00446570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44402e` | FUN_00444010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446a3d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446b8d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c43` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d44` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446483` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
