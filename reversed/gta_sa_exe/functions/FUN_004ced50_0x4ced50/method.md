# Function: `FUN_004ced50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ced50` |
| **Signature** | `undefined FUN_004ced50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4ced50\n0x4ced7d"]
    BB1["Block 1\n0x4ced7f\n0x4ced7f"]
    BB2["Block 2\n0x4ced81\n0x4ced92"]
    BB3["Block 3\n0x4ced94\n0x4ceda3"]
    BB4["Block 4\n0x4ceda9\n0x4cedad"]
    BB5["Block 5\n0x4cedb0\n0x4cedc1"]
    BB6["Block 6\n0x4cedd3\n0x4ceddb"]
    BB7["Block 7\n0x4cedc3\n0x4cedd1"]
    BB8["Block 8\n0x4cede0\n0x4cede5"]
    BB9["Block 9\n0x4cede7\n0x4cedec"]
    BB10["Block 10\n0x4cedee\n0x4cee0a"]
    BB11["Block 11\n0x4cee0e\n0x4cee28"]
    BB12["Block 12\n0x4cee2a\n0x4cee2f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ced50 | 0x4ced7d | 0 | 2 |
| 1 | 0x4ced7f | 0x4ced7f | 1 | 1 |
| 2 | 0x4ced81 | 0x4ced92 | 2 | 2 |
| 3 | 0x4ced94 | 0x4ceda3 | 2 | 2 |
| 4 | 0x4ceda9 | 0x4cedad | 1 | 1 |
| 5 | 0x4cedb0 | 0x4cedc1 | 2 | 2 |
| 6 | 0x4cedd3 | 0x4ceddb | 1 | 1 |
| 7 | 0x4cedc3 | 0x4cedd1 | 1 | 1 |
| 8 | 0x4cede0 | 0x4cede5 | 2 | 2 |
| 9 | 0x4cede7 | 0x4cedec | 1 | 2 |
| 10 | 0x4cedee | 0x4cee0a | 1 | 1 |
| 11 | 0x4cee0e | 0x4cee28 | 3 | 2 |
| 12 | 0x4cee2a | 0x4cee2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 6 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `psVar6` | local | 1 |
| `sVar3` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ce9f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6400, 8) |
| call_arg | callee: (ram, 0x4d6370, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ced50["FUN_004ced50"]
    FUN_004cefc0_caller["FUN_004cefc0"]
    FUN_004cefc0_caller --> FUN_004ced50
    FUN_004ce9f0_callee["FUN_004ce9f0"]
    FUN_004ced50 -->|"call"| FUN_004ce9f0_callee
    FUN_004d6400_callee["FUN_004d6400"]
    FUN_004ced50 -->|"call"| FUN_004d6400_callee
    FUN_004d6370_callee["FUN_004d6370"]
    FUN_004ced50 -->|"call"| FUN_004d6370_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cefc0` | `—` | `0x4cefc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce9f0` | `—` | `0x4ce9f0` | `0x4ced70` | No | No |  |
| `FUN_004d6400` | `—` | `0x4d6400` | `0x4cedcc` | No | No |  |
| `FUN_004d6370` | `—` | `0x4d6370` | `0x4ceddb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf006` | FUN_004cefc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
