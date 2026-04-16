# Function: `FUN_004df060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df060` |
| **Signature** | `undefined FUN_004df060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4df060\n0x4df087"]
    BB1["Block 1\n0x4df08d\n0x4df090"]
    BB2["Block 2\n0x4df096\n0x4df0c1"]
    BB3["Block 3\n0x4df0ed\n0x4df0f6"]
    BB4["Block 4\n0x4df0fd\n0x4df0fd"]
    BB5["Block 5\n0x4df0f8\n0x4df0fb"]
    BB6["Block 6\n0x4df100\n0x4df17b"]
    BB7["Block 7\n0x4df195\n0x4df19a"]
    BB8["Block 8\n0x4df1a1\n0x4df1a1"]
    BB9["Block 9\n0x4df19c\n0x4df19f"]
    BB10["Block 10\n0x4df1a4\n0x4df201"]
    BB11["Block 11\n0x4df17d\n0x4df192"]
    BB12["Block 12\n0x4df0c3\n0x4df0cf"]
    BB13["Block 13\n0x4df206\n0x4df20a"]
    BB14["Block 14\n0x4df0d5\n0x4df0ea"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df060 | 0x4df087 | 0 | 2 |
| 1 | 0x4df08d | 0x4df090 | 1 | 2 |
| 2 | 0x4df096 | 0x4df0c1 | 1 | 2 |
| 3 | 0x4df0ed | 0x4df0f6 | 1 | 2 |
| 4 | 0x4df0fd | 0x4df0fd | 1 | 1 |
| 5 | 0x4df0f8 | 0x4df0fb | 1 | 1 |
| 6 | 0x4df100 | 0x4df17b | 2 | 2 |
| 7 | 0x4df195 | 0x4df19a | 1 | 2 |
| 8 | 0x4df1a1 | 0x4df1a1 | 1 | 1 |
| 9 | 0x4df19c | 0x4df19f | 1 | 1 |
| 10 | 0x4df1a4 | 0x4df201 | 2 | 1 |
| 11 | 0x4df17d | 0x4df192 | 1 | 0 |
| 12 | 0x4df0c3 | 0x4df0cf | 1 | 2 |
| 13 | 0x4df206 | 0x4df20a | 4 | 0 |
| 14 | 0x4df0d5 | 0x4df0ea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `cVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 6 |
| `unaff_EBP` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4ef820, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004df060["FUN_004df060"]
    FUN_004dfaa0_caller["FUN_004dfaa0"]
    FUN_004dfaa0_caller --> FUN_004df060
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004df060 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004df060 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004df060 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004df060 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004df060 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004df060 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004df060 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004df060 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004df060 -->|"call"| FUN_004efe50_callee
    FUN_004ef820_callee["FUN_004ef820"]
    FUN_004df060 -->|"call"| FUN_004ef820_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004df060 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dfaa0` | `—` | `0x4dfaa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4df0ba` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4df0c8` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4df0e1` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df150` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4df158` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df163` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4df174` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4df189` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4df1ee` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4df1f6` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4df201` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dfae6` | FUN_004dfaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
