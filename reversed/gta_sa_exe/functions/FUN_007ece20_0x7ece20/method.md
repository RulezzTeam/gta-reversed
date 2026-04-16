# Function: `FUN_007ece20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ece20` |
| **Signature** | `undefined FUN_007ece20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7ece20\n0x7ece35"]
    BB1["Block 1\n0x7eceb6\n0x7ecedd"]
    BB2["Block 2\n0x7ece79\n0x7ece7e"]
    BB3["Block 3\n0x7ece80\n0x7ece86"]
    BB4["Block 4\n0x7ece58\n0x7ece62"]
    BB5["Block 5\n0x7ece64\n0x7ece6a"]
    BB6["Block 6\n0x7ece6c\n0x7ece77"]
    BB7["Block 7\n0x7ece3c\n0x7ece56"]
    BB8["Block 8\n0x7ece89\n0x7ece89"]
    BB9["Block 9\n0x7ece8e\n0x7ece93"]
    BB10["Block 10\n0x7ece95\n0x7eceab"]
    BB11["Block 11\n0x7eceae\n0x7eceb5"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ece20 | 0x7ece35 | 0 | 5 |
| 1 | 0x7eceb6 | 0x7ecedd | 1 | 0 |
| 2 | 0x7ece79 | 0x7ece7e | 1 | 2 |
| 3 | 0x7ece80 | 0x7ece86 | 1 | 1 |
| 4 | 0x7ece58 | 0x7ece62 | 1 | 2 |
| 5 | 0x7ece64 | 0x7ece6a | 1 | 2 |
| 6 | 0x7ece6c | 0x7ece77 | 1 | 1 |
| 7 | 0x7ece3c | 0x7ece56 | 1 | 1 |
| 8 | 0x7ece89 | 0x7ece89 | 3 | 1 |
| 9 | 0x7ece8e | 0x7ece93 | 5 | 2 |
| 10 | 0x7ece95 | 0x7eceab | 1 | 1 |
| 11 | 0x7eceae | 0x7eceb5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ece20["FUN_007ece20"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_007ece20
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_007ece20
    FUN_005b3860_caller["FUN_005b3860"]
    FUN_005b3860_caller --> FUN_007ece20
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_007ece20
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_007ece20
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007ece20
    FUN_004d5620_caller["FUN_004d5620"]
    FUN_004d5620_caller --> FUN_007ece20
    FUN_007ccf6c_caller["FUN_007ccf6c"]
    FUN_007ccf6c_caller --> FUN_007ece20
    FUN_00452f40_caller["FUN_00452f40"]
    FUN_00452f40_caller --> FUN_007ece20
    FUN_007320ba_caller["FUN_007320ba"]
    FUN_007320ba_caller --> FUN_007ece20
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_007ece20
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> FUN_007ece20
    FUN_005b39d0_caller["FUN_005b39d0"]
    FUN_005b39d0_caller --> FUN_007ece20
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007ece20
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_007ece20
    FUN_0156f510_caller["FUN_0156f510"]
    FUN_0156f510_caller --> FUN_007ece20
    None_callee[""]
    FUN_007ece20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ece20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007ece20 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ece20 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ece20 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_005b3860` | `—` | `0x5b3860` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |
| `FUN_004d5620` | `—` | `0x4d5620` |
| `FUN_007ccf6c` | `—` | `0x7ccf6c` |
| `FUN_00452f40` | `—` | `0x452f40` |
| `FUN_007320ba` | `—` | `0x7320ba` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_005b39d0` | `—` | `0x5b39d0` |
| `FUN_007cf600` | `—` | `0x7cf600` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_0156f510` | `—` | `0x156f510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ece46` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ece84` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ecea5` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ecec0` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ecece` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408dc1` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c7ca` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c88a` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c906` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c962` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c9b3` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ca04` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ca65` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cac2` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f547` | FUN_0156f510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7320fa` | FUN_007320ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b389a` | FUN_005b3860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a1d` | FUN_005b39d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3aa8` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d566e` | FUN_004d5620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd29f` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdfa4` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdfce` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdffb` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce037` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce0cf` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce14d` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce1a0` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce211` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce248` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce4af` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce542` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452f7d` | FUN_00452f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0809` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc8e` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd133` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf67a` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf6a3` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf6d3` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf88c` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf924` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfa19` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfa42` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfa8d` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfbc2` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfc16` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfd85` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
