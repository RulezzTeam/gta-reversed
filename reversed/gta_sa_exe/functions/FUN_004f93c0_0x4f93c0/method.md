# Function: `FUN_004f93c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f93c0` |
| **Signature** | `undefined FUN_004f93c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4f93c0\n0x4f940d"]
    BB1["Block 1\n0x4f9637\n0x4f964f"]
    BB2["Block 2\n0x4f9413\n0x4f941f"]
    BB3["Block 3\n0x4f95b3\n0x4f95fa"]
    BB4["Block 4\n0x4f9554\n0x4f955c"]
    BB5["Block 5\n0x4f9563\n0x4f9563"]
    BB6["Block 6\n0x4f955e\n0x4f9561"]
    BB7["Block 7\n0x4f9566\n0x4f95b1"]
    BB8["Block 8\n0x4f9488\n0x4f9490"]
    BB9["Block 9\n0x4f9497\n0x4f9497"]
    BB10["Block 10\n0x4f9492\n0x4f9495"]
    BB11["Block 11\n0x4f949a\n0x4f94ed"]
    BB12["Block 12\n0x4f9426\n0x4f942e"]
    BB13["Block 13\n0x4f9435\n0x4f9435"]
    BB14["Block 14\n0x4f9430\n0x4f9433"]
    BB15["Block 15\n0x4f9438\n0x4f9483"]
    BB16["Block 16\n0x4f94f2\n0x4f94fa"]
    BB17["Block 17\n0x4f9501\n0x4f9501"]
    BB18["Block 18\n0x4f94fc\n0x4f94ff"]
    BB19["Block 19\n0x4f9504\n0x4f954f"]
    BB20["Block 20\n0x4f9602\n0x4f9635"]
    BB21["Block 21\n0x4f9652\n0x4f967c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f93c0 | 0x4f940d | 0 | 2 |
| 1 | 0x4f9637 | 0x4f964f | 1 | 1 |
| 2 | 0x4f9413 | 0x4f941f | 1 | 6 |
| 3 | 0x4f95b3 | 0x4f95fa | 1 | 1 |
| 4 | 0x4f9554 | 0x4f955c | 1 | 2 |
| 5 | 0x4f9563 | 0x4f9563 | 1 | 1 |
| 6 | 0x4f955e | 0x4f9561 | 1 | 1 |
| 7 | 0x4f9566 | 0x4f95b1 | 2 | 1 |
| 8 | 0x4f9488 | 0x4f9490 | 1 | 2 |
| 9 | 0x4f9497 | 0x4f9497 | 1 | 1 |
| 10 | 0x4f9492 | 0x4f9495 | 1 | 1 |
| 11 | 0x4f949a | 0x4f94ed | 2 | 1 |
| 12 | 0x4f9426 | 0x4f942e | 1 | 2 |
| 13 | 0x4f9435 | 0x4f9435 | 1 | 1 |
| 14 | 0x4f9430 | 0x4f9433 | 1 | 1 |
| 15 | 0x4f9438 | 0x4f9483 | 2 | 1 |
| 16 | 0x4f94f2 | 0x4f94fa | 1 | 2 |
| 17 | 0x4f9501 | 0x4f9501 | 1 | 1 |
| 18 | 0x4f94fc | 0x4f94ff | 1 | 1 |
| 19 | 0x4f9504 | 0x4f954f | 2 | 1 |
| 20 | 0x4f9602 | 0x4f9635 | 6 | 1 |
| 21 | 0x4f9652 | 0x4f967c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 10 |
| `puVar2` | local | 12 |
| `pvStack_c` | local | 10 |
| `uStack_2a` | local | 5 |
| `uStack_30` | local | 10 |
| `uStack_4` | local | 10 |
| `uStack_64` | local | 5 |
| `uStack_68` | local | 10 |
| `uStack_6c` | local | 5 |
| `uStack_78` | local | 10 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f93c0["FUN_004f93c0"]
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004f93c0
    FUN_004faa80_caller["FUN_004faa80"]
    FUN_004faa80_caller --> FUN_004f93c0
    FUN_004ff7c0_caller["FUN_004ff7c0"]
    FUN_004ff7c0_caller --> FUN_004f93c0
    FUN_004fd290_caller["FUN_004fd290"]
    FUN_004fd290_caller --> FUN_004f93c0
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_004f93c0
    FUN_004fdfd0_caller["FUN_004fdfd0"]
    FUN_004fdfd0_caller --> FUN_004f93c0
    FUN_004fe940_caller["FUN_004fe940"]
    FUN_004fe940_caller --> FUN_004f93c0
    FUN_004ff320_caller["FUN_004ff320"]
    FUN_004ff320_caller --> FUN_004f93c0
    FUN_004fe420_caller["FUN_004fe420"]
    FUN_004fe420_caller --> FUN_004f93c0
    FUN_004ff900_caller["FUN_004ff900"]
    FUN_004ff900_caller --> FUN_004f93c0
    FUN_004fa7c0_caller["FUN_004fa7c0"]
    FUN_004fa7c0_caller --> FUN_004f93c0
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f93c0 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f93c0 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f93c0 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f93c0 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f93c0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f93c0 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f93c0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_004faa80` | `—` | `0x4faa80` |
| `FUN_004ff7c0` | `—` | `0x4ff7c0` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_004ff320` | `—` | `0x4ff320` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9476` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f94d8` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f9542` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f95a4` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f95f5` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f9629` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f9661` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd85e` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd878` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd896` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd8b4` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf3a` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf54` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf72` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdf90` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe3cf` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe3ee` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe8c5` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe8d8` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe8ef` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe906` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fed9f` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fedb2` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fedc9` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fede0` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff277` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff2a7` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff2ba` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff2d1` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff2e8` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff74a` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff75d` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff774` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff78b` | FUN_004ff320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff8a9` | FUN_004ff7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffcd9` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffcec` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffd0d` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffd24` | FUN_004ff900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fad2a` | FUN_004faa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4faa6b` | FUN_004fa7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
