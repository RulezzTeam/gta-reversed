# Function: `FUN_00449a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449a50` |
| **Signature** | `undefined FUN_00449a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x449a50\n0x449a62"]
    BB1["Block 1\n0x449a67\n0x449a70"]
    BB2["Block 2\n0x449a72\n0x449a82"]
    BB3["Block 3\n0x449a88\n0x449a90"]
    BB4["Block 4\n0x449a94\n0x449aa4"]
    BB5["Block 5\n0x449aaa\n0x449aae"]
    BB6["Block 6\n0x449ab4\n0x449ab9"]
    BB7["Block 7\n0x449ac0\n0x449ac0"]
    BB8["Block 8\n0x449abb\n0x449abe"]
    BB9["Block 9\n0x449ac3\n0x449ae3"]
    BB10["Block 10\n0x449ae5\n0x449aec"]
    BB11["Block 11\n0x449aee\n0x449af5"]
    BB12["Block 12\n0x449af7\n0x449af7"]
    BB13["Block 13\n0x449afc\n0x449afe"]
    BB14["Block 14\n0x449b00\n0x449b11"]
    BB15["Block 15\n0x449b13\n0x449b25"]
    BB16["Block 16\n0x449b29\n0x449b51"]
    BB17["Block 17\n0x449b57\n0x449b59"]
    BB18["Block 18\n0x449b5f\n0x449b62"]
    BB19["Block 19\n0x449b8b\n0x449b92"]
    BB20["Block 20\n0x449b68\n0x449b78"]
    BB21["Block 21\n0x449b80\n0x449b89"]
    BB22["Block 22\n0x449b8b\n0x449b92"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB4
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449a50 | 0x449a62 | 0 | 1 |
| 1 | 0x449a67 | 0x449a70 | 2 | 2 |
| 2 | 0x449a72 | 0x449a82 | 1 | 2 |
| 3 | 0x449a88 | 0x449a90 | 1 | 1 |
| 4 | 0x449a94 | 0x449aa4 | 2 | 2 |
| 5 | 0x449aaa | 0x449aae | 1 | 2 |
| 6 | 0x449ab4 | 0x449ab9 | 1 | 2 |
| 7 | 0x449ac0 | 0x449ac0 | 1 | 1 |
| 8 | 0x449abb | 0x449abe | 1 | 1 |
| 9 | 0x449ac3 | 0x449ae3 | 2 | 2 |
| 10 | 0x449ae5 | 0x449aec | 1 | 2 |
| 11 | 0x449aee | 0x449af5 | 1 | 2 |
| 12 | 0x449af7 | 0x449af7 | 1 | 1 |
| 13 | 0x449afc | 0x449afe | 2 | 2 |
| 14 | 0x449b00 | 0x449b11 | 1 | 2 |
| 15 | 0x449b13 | 0x449b25 | 1 | 1 |
| 16 | 0x449b29 | 0x449b51 | 3 | 1 |
| 17 | 0x449b57 | 0x449b59 | 5 | 2 |
| 18 | 0x449b5f | 0x449b62 | 1 | 2 |
| 19 | 0x449b8b | 0x449b92 | 1 | 0 |
| 20 | 0x449b68 | 0x449b78 | 2 | 1 |
| 21 | 0x449b80 | 0x449b89 | 2 | 2 |
| 22 | 0x449b8b | 0x449b92 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar5` | local | 4 |
| `iVar6` | local | 6 |
| `iVar7` | local | 9 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 6 |
| `puVar4` | local | 3 |
| `puVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x448740, 8) |
| call_arg | callee: (ram, 0x449050, 8) |
| call_arg | callee: (ram, 0x449760, 8) |
| call_arg | callee: (ram, 0x56e860, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00449a50["FUN_00449a50"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00449a50
    FUN_00448740_callee["FUN_00448740"]
    FUN_00449a50 -->|"call"| FUN_00448740_callee
    FUN_00449050_callee["FUN_00449050"]
    FUN_00449a50 -->|"call"| FUN_00449050_callee
    FUN_00449760_callee["FUN_00449760"]
    FUN_00449a50 -->|"call"| FUN_00449760_callee
    FUN_0056e860_callee["FUN_0056e860"]
    FUN_00449a50 -->|"call"| FUN_0056e860_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00449a50 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00449a50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448740` | `—` | `0x448740` | `0x449adc` | No | No |  |
| `FUN_00449050` | `—` | `0x449050` | `0x449b0a` | No | No |  |
| `FUN_00449760` | `—` | `0x449760` | `0x449b18` | No | No |  |
| `FUN_0056e860` | `—` | `0x56e860` | `0x449b3d` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x449b43` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x449b51` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c465` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
