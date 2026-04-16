# Function: `FUN_004e0450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0450` |
| **Signature** | `undefined FUN_004e0450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0450\n0x4e0476"]
    BB1["Block 1\n0x4e0480\n0x4e0486"]
    BB2["Block 2\n0x4e048c\n0x4e0496"]
    BB3["Block 3\n0x4e049c\n0x4e04b1"]
    BB4["Block 4\n0x4e04b7\n0x4e04bf"]
    BB5["Block 5\n0x4e04c1\n0x4e04c4"]
    BB6["Block 6\n0x4e0558\n0x4e0566"]
    BB7["Block 7\n0x4e04ca\n0x4e04dc"]
    BB8["Block 8\n0x4e04ed\n0x4e04ed"]
    BB9["Block 9\n0x4e04de\n0x4e04eb"]
    BB10["Block 10\n0x4e04f0\n0x4e0527"]
    BB11["Block 11\n0x4e052d\n0x4e0543"]
    BB12["Block 12\n0x4e0529\n0x4e052b"]
    BB13["Block 13\n0x4e0546\n0x4e0556"]
    BB14["Block 14\n0x4e056c\n0x4e0578"]
    BB15["Block 15\n0x4e057e\n0x4e0582"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB1
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0450 | 0x4e0476 | 0 | 1 |
| 1 | 0x4e0480 | 0x4e0486 | 2 | 2 |
| 2 | 0x4e048c | 0x4e0496 | 1 | 2 |
| 3 | 0x4e049c | 0x4e04b1 | 1 | 2 |
| 4 | 0x4e04b7 | 0x4e04bf | 1 | 2 |
| 5 | 0x4e04c1 | 0x4e04c4 | 1 | 2 |
| 6 | 0x4e0558 | 0x4e0566 | 4 | 1 |
| 7 | 0x4e04ca | 0x4e04dc | 2 | 2 |
| 8 | 0x4e04ed | 0x4e04ed | 1 | 1 |
| 9 | 0x4e04de | 0x4e04eb | 1 | 1 |
| 10 | 0x4e04f0 | 0x4e0527 | 2 | 2 |
| 11 | 0x4e052d | 0x4e0543 | 1 | 1 |
| 12 | 0x4e0529 | 0x4e052b | 1 | 1 |
| 13 | 0x4e0546 | 0x4e0556 | 2 | 1 |
| 14 | 0x4e056c | 0x4e0578 | 2 | 2 |
| 15 | 0x4e057e | 0x4e0582 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `iVar7` | local | 1 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 2 |
| `param_3` | param | 4 |
| `sVar1` | local | 1 |
| `sVar2` | local | 1 |
| `sVar3` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9ef0, 8) |
| call_arg | callee: (ram, 0x4d9ef0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0450["FUN_004e0450"]
    FUN_004d9870_caller["FUN_004d9870"]
    FUN_004d9870_caller --> FUN_004e0450
    FUN_004d9ef0_callee["FUN_004d9ef0"]
    FUN_004e0450 -->|"call"| FUN_004d9ef0_callee
    FUN_004d9ef0_callee["FUN_004d9ef0"]
    FUN_004e0450 -->|"call"| FUN_004d9ef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9870` | `—` | `0x4d9870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9ef0` | `—` | `0x4d9ef0` | `0x4e04fd` | No | No |  |
| `FUN_004d9ef0` | `—` | `0x4d9ef0` | `0x4e053e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9911` | FUN_004d9870 | — | UNCONDITIONAL_CALL | Yes | Yes |
