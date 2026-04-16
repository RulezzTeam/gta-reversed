# Function: `FUN_005372d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5372d0` |
| **Signature** | `undefined FUN_005372d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5372d0\n0x5372f3"]
    BB1["Block 1\n0x53737c\n0x537391"]
    BB2["Block 2\n0x537393\n0x537395"]
    BB3["Block 3\n0x537397\n0x5373a0"]
    BB4["Block 4\n0x5373a5\n0x5373b2"]
    BB5["Block 5\n0x5373b4\n0x5373be"]
    BB6["Block 6\n0x5373c3\n0x5373c5"]
    BB7["Block 7\n0x5373c7\n0x5373d5"]
    BB8["Block 8\n0x5373d7\n0x5373d7"]
    BB9["Block 9\n0x5373db\n0x5373e1"]
    BB10["Block 10\n0x5372f9\n0x53731f"]
    BB11["Block 11\n0x53731f\n0x53731f"]
    BB12["Block 12\n0x537321\n0x53732e"]
    BB13["Block 13\n0x5373e2\n0x5373e8"]
    BB14["Block 14\n0x537334\n0x537367"]
    BB15["Block 15\n0x53736d\n0x53737b"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5372d0 | 0x5372f3 | 0 | 2 |
| 1 | 0x53737c | 0x537391 | 1 | 2 |
| 2 | 0x537393 | 0x537395 | 1 | 2 |
| 3 | 0x537397 | 0x5373a0 | 1 | 1 |
| 4 | 0x5373a5 | 0x5373b2 | 2 | 2 |
| 5 | 0x5373b4 | 0x5373be | 1 | 1 |
| 6 | 0x5373c3 | 0x5373c5 | 2 | 2 |
| 7 | 0x5373c7 | 0x5373d5 | 1 | 2 |
| 8 | 0x5373d7 | 0x5373d7 | 1 | 1 |
| 9 | 0x5373db | 0x5373e1 | 2 | 0 |
| 10 | 0x5372f9 | 0x53731f | 1 | 1 |
| 11 | 0x53731f | 0x53731f | 2 | 2 |
| 12 | 0x537321 | 0x53732e | 1 | 2 |
| 13 | 0x5373e2 | 0x5373e8 | 3 | 0 |
| 14 | 0x537334 | 0x537367 | 1 | 1 |
| 15 | 0x53736d | 0x53737b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74a290, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74b420, 8) |
| call_arg | callee: (ram, 0x7effb0, 8) |
| call_arg | callee: (ram, 0x7f0b00, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x41b350, 8) |
| call_arg | callee: (ram, 0x4c75a0, 8) |
| call_arg | callee: (ram, 0x74b420, 8) |
| call_arg | callee: (ram, 0x41b350, 8) |
| call_arg | callee: (ram, 0x4c75c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000015f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005372d0["FUN_005372d0"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_005372d0
    None_callee[""]
    FUN_005372d0 --->|"indirect"| None_callee
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_005372d0 -->|"call"| FUN_0074a290_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_005372d0 -->|"call"| FUN_007f0410_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005372d0 -->|"call"| FUN_007ed2d0_callee
    FUN_0074b420_callee["FUN_0074b420"]
    FUN_005372d0 -->|"call"| FUN_0074b420_callee
    FUN_007effb0_callee["FUN_007effb0"]
    FUN_005372d0 -->|"call"| FUN_007effb0_callee
    FUN_007f0b00_callee["FUN_007f0b00"]
    FUN_005372d0 -->|"call"| FUN_007f0b00_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005372d0 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005372d0 -->|"call"| FUN_0074a310_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005372d0 -->|"call"| FUN_007ed2d0_callee
    None_callee[""]
    FUN_005372d0 --->|"indirect"| None_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005372d0 -->|"call"| FUN_007ed2d0_callee
    FUN_0041b350_callee["FUN_0041b350"]
    FUN_005372d0 -->|"call"| FUN_0041b350_callee
    FUN_004c75a0_callee["FUN_004c75a0"]
    FUN_005372d0 -->|"call"| FUN_004c75a0_callee
    FUN_0074b420_callee["FUN_0074b420"]
    FUN_005372d0 -->|"call"| FUN_0074b420_callee
    FUN_0041b350_callee["FUN_0041b350"]
    FUN_005372d0 -->|"call"| FUN_0041b350_callee
    FUN_004c75c0_callee["FUN_004c75c0"]
    FUN_005372d0 -->|"call"| FUN_004c75c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5372e7` | Yes | No |  |
| `FUN_0074a290` | `—` | `0x74a290` | `0x5372f9` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x537300` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x537315` | No | No |  |
| `FUN_0074b420` | `—` | `0x74b420` | `0x537322` | No | No |  |
| `FUN_007effb0` | `—` | `0x7effb0` | `0x537338` | No | No |  |
| `FUN_007f0b00` | `—` | `0x7f0b00` | `0x53733f` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x53734b` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x537351` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x53735d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x537372` | Yes | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x537387` | No | No |  |
| `FUN_0041b350` | `—` | `0x41b350` | `0x537398` | No | No |  |
| `FUN_004c75a0` | `—` | `0x4c75a0` | `0x5373a0` | No | No |  |
| `FUN_0074b420` | `—` | `0x74b420` | `0x5373a6` | No | No |  |
| `FUN_0041b350` | `—` | `0x41b350` | `0x5373b6` | No | No |  |
| `FUN_004c75c0` | `—` | `0x4c75c0` | `0x5373be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5373cc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c80f` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
