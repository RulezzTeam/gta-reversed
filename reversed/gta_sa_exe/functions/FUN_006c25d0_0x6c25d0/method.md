# Function: `FUN_006c25d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c25d0` |
| **Signature** | `undefined FUN_006c25d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6c25d0\n0x6c25db"]
    BB1["Block 1\n0x6c25dd\n0x6c2604"]
    BB2["Block 2\n0x6c2608\n0x6c2619"]
    BB3["Block 3\n0x6c2620\n0x6c262c"]
    BB4["Block 4\n0x6c2639\n0x6c263c"]
    BB5["Block 5\n0x6c262e\n0x6c2635"]
    BB6["Block 6\n0x6c263e\n0x6c2651"]
    BB7["Block 7\n0x6c2654\n0x6c265d"]
    BB8["Block 8\n0x6c266a\n0x6c266d"]
    BB9["Block 9\n0x6c265f\n0x6c2666"]
    BB10["Block 10\n0x6c266f\n0x6c2681"]
    BB11["Block 11\n0x6c2684\n0x6c2685"]
    BB12["Block 12\n0x6c2687\n0x6c2696"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB3
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c25d0 | 0x6c25db | 0 | 2 |
| 1 | 0x6c25dd | 0x6c2604 | 1 | 1 |
| 2 | 0x6c2608 | 0x6c2619 | 2 | 1 |
| 3 | 0x6c2620 | 0x6c262c | 2 | 2 |
| 4 | 0x6c2639 | 0x6c263c | 1 | 2 |
| 5 | 0x6c262e | 0x6c2635 | 1 | 2 |
| 6 | 0x6c263e | 0x6c2651 | 2 | 1 |
| 7 | 0x6c2654 | 0x6c265d | 3 | 2 |
| 8 | 0x6c266a | 0x6c266d | 1 | 2 |
| 9 | 0x6c265f | 0x6c2666 | 1 | 2 |
| 10 | 0x6c266f | 0x6c2681 | 2 | 1 |
| 11 | 0x6c2684 | 0x6c2685 | 3 | 2 |
| 12 | 0x6c2687 | 0x6c2696 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c25d0["FUN_006c25d0"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_006c25d0
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_006c25d0
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_006c25d0
    _rand_callee["_rand"]
    FUN_006c25d0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006c25d0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_006c25d0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_006c25d0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6c25dd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6c25fb` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c262e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6c265f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b3c5c` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6e4c` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cce94` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3858` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
