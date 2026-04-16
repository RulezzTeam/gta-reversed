# Function: `FUN_004dc860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc860` |
| **Signature** | `undefined FUN_004dc860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc860\n0x4dc884"]
    BB1["Block 1\n0x4dc986\n0x4dc995"]
    BB2["Block 2\n0x4dc997\n0x4dc9aa"]
    BB3["Block 3\n0x4dc9ac\n0x4dc9c7"]
    BB4["Block 4\n0x4dc92b\n0x4dc93a"]
    BB5["Block 5\n0x4dc940\n0x4dc953"]
    BB6["Block 6\n0x4dc955\n0x4dc961"]
    BB7["Block 7\n0x4dc8dc\n0x4dc8eb"]
    BB8["Block 8\n0x4dc8f1\n0x4dc904"]
    BB9["Block 9\n0x4dc90a\n0x4dc926"]
    BB10["Block 10\n0x4dc9c8\n0x4dc9cd"]
    BB11["Block 11\n0x4dc88b\n0x4dc89a"]
    BB12["Block 12\n0x4dc8a0\n0x4dc8bf"]
    BB13["Block 13\n0x4dc8c1\n0x4dc8cd"]
    BB14["Block 14\n0x4dc96b\n0x4dc983"]
    BB15["Block 15\n0x4dc9d2\n0x4dc9d5"]
    BB16["Block 16\n0x4dc9d6\n0x4dc9da"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB16
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc860 | 0x4dc884 | 0 | 5 |
| 1 | 0x4dc986 | 0x4dc995 | 1 | 2 |
| 2 | 0x4dc997 | 0x4dc9aa | 1 | 2 |
| 3 | 0x4dc9ac | 0x4dc9c7 | 1 | 1 |
| 4 | 0x4dc92b | 0x4dc93a | 1 | 2 |
| 5 | 0x4dc940 | 0x4dc953 | 1 | 2 |
| 6 | 0x4dc955 | 0x4dc961 | 1 | 1 |
| 7 | 0x4dc8dc | 0x4dc8eb | 1 | 2 |
| 8 | 0x4dc8f1 | 0x4dc904 | 1 | 2 |
| 9 | 0x4dc90a | 0x4dc926 | 1 | 1 |
| 10 | 0x4dc9c8 | 0x4dc9cd | 2 | 1 |
| 11 | 0x4dc88b | 0x4dc89a | 1 | 2 |
| 12 | 0x4dc8a0 | 0x4dc8bf | 1 | 2 |
| 13 | 0x4dc8c1 | 0x4dc8cd | 1 | 1 |
| 14 | 0x4dc96b | 0x4dc983 | 4 | 0 |
| 15 | 0x4dc9d2 | 0x4dc9d5 | 7 | 1 |
| 16 | 0x4dc9d6 | 0x4dc9da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sVar2` | local | 6 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efcd0, 8) |
| call_arg | callee: (ram, 0x4dc6d0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efcd0, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4dc6d0, 8) |
| call_arg | callee: (ram, 0x4dc6d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4ef570, 8) |
| call_arg | callee: (ram, 0x4efcd0, 8) |
| call_arg | callee: (ram, 0x4dc6d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc860["FUN_004dc860"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004dc860
    FUN_0044a660_caller["FUN_0044a660"]
    FUN_0044a660_caller --> FUN_004dc860
    FUN_0044a750_caller["FUN_0044a750"]
    FUN_0044a750_caller --> FUN_004dc860
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc860 -->|"call"| FUN_004ef570_callee
    FUN_004efcd0_callee["FUN_004efcd0"]
    FUN_004dc860 -->|"call"| FUN_004efcd0_callee
    FUN_004dc6d0_callee["FUN_004dc6d0"]
    FUN_004dc860 -->|"call"| FUN_004dc6d0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc860 -->|"call"| FUN_004ef570_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc860 -->|"call"| FUN_004ef570_callee
    FUN_004efcd0_callee["FUN_004efcd0"]
    FUN_004dc860 -->|"call"| FUN_004efcd0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc860 -->|"call"| FUN_004ef570_callee
    FUN_004dc6d0_callee["FUN_004dc6d0"]
    FUN_004dc860 -->|"call"| FUN_004dc6d0_callee
    FUN_004dc6d0_callee["FUN_004dc6d0"]
    FUN_004dc860 -->|"call"| FUN_004dc6d0_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc860 -->|"call"| FUN_004ef570_callee
    FUN_004ef570_callee["FUN_004ef570"]
    FUN_004dc860 -->|"call"| FUN_004ef570_callee
    FUN_004efcd0_callee["FUN_004efcd0"]
    FUN_004dc860 -->|"call"| FUN_004efcd0_callee
    FUN_004dc6d0_callee["FUN_004dc6d0"]
    FUN_004dc860 -->|"call"| FUN_004dc6d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_0044a660` | `—` | `0x44a660` |
| `FUN_0044a750` | `—` | `0x44a750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dc892` | No | No |  |
| `FUN_004efcd0` | `—` | `0x4efcd0` | `0x4dc8a8` | No | No |  |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` | `0x4dc8cd` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dc8e3` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dc8fc` | No | No |  |
| `FUN_004efcd0` | `—` | `0x4efcd0` | `0x4dc912` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dc932` | No | No |  |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` | `0x4dc961` | No | No |  |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` | `0x4dc972` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dc98d` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dc9a2` | No | No |  |
| `FUN_004efcd0` | `—` | `0x4efcd0` | `0x4dc9b4` | No | No |  |
| `FUN_004dc6d0` | `—` | `0x4dc6d0` | `0x4dc9cd` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4edc2a` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee110` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee16f` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee136` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a6f2` | FUN_0044a660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a736` | FUN_0044a660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a7d8` | FUN_0044a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a81c` | FUN_0044a750 | — | UNCONDITIONAL_CALL | Yes | Yes |
