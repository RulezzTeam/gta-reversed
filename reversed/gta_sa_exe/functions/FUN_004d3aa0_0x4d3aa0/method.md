# Function: `FUN_004d3aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3aa0` |
| **Signature** | `undefined FUN_004d3aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3aa0\n0x4d3ad4"]
    BB1["Block 1\n0x4d3ad6\n0x4d3ada"]
    BB2["Block 2\n0x4d3ada\n0x4d3ada"]
    BB3["Block 3\n0x4d3ae0\n0x4d3aec"]
    BB4["Block 4\n0x4d3b17\n0x4d3b19"]
    BB5["Block 5\n0x4d3b1b\n0x4d3b27"]
    BB6["Block 6\n0x4d3aee\n0x4d3af2"]
    BB7["Block 7\n0x4d3af4\n0x4d3af8"]
    BB8["Block 8\n0x4d3afd\n0x4d3b04"]
    BB9["Block 9\n0x4d3b06\n0x4d3b06"]
    BB10["Block 10\n0x4d3b09\n0x4d3b16"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3aa0 | 0x4d3ad4 | 0 | 2 |
| 1 | 0x4d3ad6 | 0x4d3ada | 1 | 1 |
| 2 | 0x4d3ada | 0x4d3ada | 2 | 2 |
| 3 | 0x4d3ae0 | 0x4d3aec | 1 | 2 |
| 4 | 0x4d3b17 | 0x4d3b19 | 1 | 2 |
| 5 | 0x4d3b1b | 0x4d3b27 | 1 | 1 |
| 6 | 0x4d3aee | 0x4d3af2 | 1 | 1 |
| 7 | 0x4d3af4 | 0x4d3af8 | 3 | 1 |
| 8 | 0x4d3afd | 0x4d3b04 | 2 | 2 |
| 9 | 0x4d3b06 | 0x4d3b06 | 1 | 1 |
| 10 | 0x4d3b09 | 0x4d3b16 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce130, 8) |
| call_arg | callee: (ram, 0x4ceb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ceb40, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3aa0["FUN_004d3aa0"]
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_004d3aa0
    FUN_0061e3f0_caller["FUN_0061e3f0"]
    FUN_0061e3f0_caller --> FUN_004d3aa0
    FUN_0061c9b0_caller["FUN_0061c9b0"]
    FUN_0061c9b0_caller --> FUN_004d3aa0
    FUN_00609650_caller["FUN_00609650"]
    FUN_00609650_caller --> FUN_004d3aa0
    FUN_006b7280_caller["FUN_006b7280"]
    FUN_006b7280_caller --> FUN_004d3aa0
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_004d3aa0
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004d3aa0
    FUN_00642700_caller["FUN_00642700"]
    FUN_00642700_caller --> FUN_004d3aa0
    FUN_0065ef80_caller["FUN_0065ef80"]
    FUN_0065ef80_caller --> FUN_004d3aa0
    FUN_005e4880_caller["FUN_005e4880"]
    FUN_005e4880_caller --> FUN_004d3aa0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004d3aa0
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_004d3aa0
    FUN_004ce130_callee["FUN_004ce130"]
    FUN_004d3aa0 -->|"call"| FUN_004ce130_callee
    FUN_004ceb70_callee["FUN_004ceb70"]
    FUN_004d3aa0 -->|"call"| FUN_004ceb70_callee
    FUN_004ceb40_callee["FUN_004ceb40"]
    FUN_004d3aa0 -->|"call"| FUN_004ceb40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |
| `FUN_0061c9b0` | `—` | `0x61c9b0` |
| `FUN_00609650` | `—` | `0x609650` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_00642700` | `—` | `0x642700` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_005e4880` | `—` | `0x5e4880` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_0073af18` | `—` | `0x73af18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce130` | `—` | `0x4ce130` | `0x4d3ab7` | No | No |  |
| `FUN_004ceb70` | `—` | `0x4ceb70` | `0x4d3af8` | No | No |  |
| `FUN_004ceb40` | `—` | `0x4ceb40` | `0x4d3b1e` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e499b` | FUN_005e4880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aed0` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60afb0` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60afd8` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b127` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b14d` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c04f8` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a783` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6096c1` | FUN_00609650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64273b` | FUN_00642700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7d82` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7da0` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7e1e` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7e3c` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b050` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cab9` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61caf3` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cb2d` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cb69` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e765` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7b8` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e813` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e85e` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b28d` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f15c` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f1cc` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f210` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f28b` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f2d4` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
