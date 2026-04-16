# Function: `FUN_004ec270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec270` |
| **Signature** | `undefined FUN_004ec270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec270\n0x4ec2b2"]
    BB1["Block 1\n0x4ec2b8\n0x4ec2cb"]
    BB2["Block 2\n0x4ec2d1\n0x4ec2d7"]
    BB3["Block 3\n0x4ec2dd\n0x4ec2e5"]
    BB4["Block 4\n0x4ec2eb\n0x4ec2f6"]
    BB5["Block 5\n0x4ec302\n0x4ec31b"]
    BB6["Block 6\n0x4ec31d\n0x4ec331"]
    BB7["Block 7\n0x4ec333\n0x4ec333"]
    BB8["Block 8\n0x4ec2f8\n0x4ec300"]
    BB9["Block 9\n0x4ec33b\n0x4ec343"]
    BB10["Block 10\n0x4ec35f\n0x4ec38d"]
    BB11["Block 11\n0x4ec38f\n0x4ec3b7"]
    BB12["Block 12\n0x4ec3c3\n0x4ec3e7"]
    BB13["Block 13\n0x4ec3b9\n0x4ec3c1"]
    BB14["Block 14\n0x4ec345\n0x4ec34d"]
    BB15["Block 15\n0x4ec34f\n0x4ec34f"]
    BB16["Block 16\n0x4ec352\n0x4ec35a"]
    BB17["Block 17\n0x4ec3ec\n0x4ec496"]
    BB18["Block 18\n0x4ec499\n0x4ec4c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec270 | 0x4ec2b2 | 0 | 2 |
| 1 | 0x4ec2b8 | 0x4ec2cb | 1 | 2 |
| 2 | 0x4ec2d1 | 0x4ec2d7 | 1 | 2 |
| 3 | 0x4ec2dd | 0x4ec2e5 | 1 | 2 |
| 4 | 0x4ec2eb | 0x4ec2f6 | 1 | 2 |
| 5 | 0x4ec302 | 0x4ec31b | 1 | 2 |
| 6 | 0x4ec31d | 0x4ec331 | 1 | 2 |
| 7 | 0x4ec333 | 0x4ec333 | 1 | 1 |
| 8 | 0x4ec2f8 | 0x4ec300 | 1 | 1 |
| 9 | 0x4ec33b | 0x4ec343 | 4 | 2 |
| 10 | 0x4ec35f | 0x4ec38d | 1 | 2 |
| 11 | 0x4ec38f | 0x4ec3b7 | 1 | 2 |
| 12 | 0x4ec3c3 | 0x4ec3e7 | 2 | 1 |
| 13 | 0x4ec3b9 | 0x4ec3c1 | 1 | 1 |
| 14 | 0x4ec345 | 0x4ec34d | 1 | 2 |
| 15 | 0x4ec34f | 0x4ec34f | 1 | 1 |
| 16 | 0x4ec352 | 0x4ec35a | 2 | 1 |
| 17 | 0x4ec3ec | 0x4ec496 | 3 | 1 |
| 18 | 0x4ec499 | 0x4ec4c5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_95` | local | 3 |
| `bVar7` | local | 1 |
| `cVar3` | local | 3 |
| `fStack_94` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 14 |
| `puVar6` | local | 4 |
| `pvStack_c` | local | 14 |
| `uStack_2a` | local | 10 |
| `uStack_4` | local | 14 |
| `uStack_78` | local | 14 |
| `uStack_84` | local | 15 |
| `uStack_88` | local | 16 |
| `uStack_8c` | local | 16 |
| `uStack_90` | local | 16 |
| `uStack_96` | local | 3 |
| `uVar4` | local | 6 |
| `uVar5` | local | 4 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ebf60, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4dc670, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec270["FUN_004ec270"]
    FUN_005072b0_caller["FUN_005072b0"]
    FUN_005072b0_caller --> FUN_004ec270
    FUN_004ebf60_callee["FUN_004ebf60"]
    FUN_004ec270 -->|"call"| FUN_004ebf60_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec270 -->|"call"| FUN_004dc670_callee
    FUN_004dc670_callee["FUN_004dc670"]
    FUN_004ec270 -->|"call"| FUN_004dc670_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004ec270 -->|"call"| FUN_004efe50_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec270 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec270 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec270 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004ec270 -->|"call"| FUN_004ef2b0_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004ec270 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004ec270 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005072b0` | `—` | `0x5072b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ebf60` | `—` | `0x4ebf60` | `0x4ec2de` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec383` | No | No |  |
| `FUN_004dc670` | `—` | `0x4dc670` | `0x4ec3ad` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ec42c` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec445` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec45a` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec469` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4ec478` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ec487` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4ec4a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5072b6` | FUN_005072b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
