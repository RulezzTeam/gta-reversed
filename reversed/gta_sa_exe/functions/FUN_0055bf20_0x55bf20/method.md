# Function: `FUN_0055bf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bf20` |
| **Signature** | `undefined FUN_0055bf20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf20\n0x55bf49"]
    BB1["Block 1\n0x55bf4b\n0x55bf63"]
    BB2["Block 2\n0x55bf68\n0x55bf70"]
    BB3["Block 3\n0x55bf76\n0x55bf7f"]
    BB4["Block 4\n0x55bf81\n0x55bf81"]
    BB5["Block 5\n0x55bf84\n0x55bfb9"]
    BB6["Block 6\n0x55bfbf\n0x55bfe6"]
    BB7["Block 7\n0x55bff0\n0x55c003"]
    BB8["Block 8\n0x55c005\n0x55c007"]
    BB9["Block 9\n0x55bfe8\n0x55bfee"]
    BB10["Block 10\n0x55c00d\n0x55c029"]
    BB11["Block 11\n0x55c040\n0x55c046"]
    BB12["Block 12\n0x55c030\n0x55c036"]
    BB13["Block 13\n0x55c038\n0x55c03e"]
    BB14["Block 14\n0x55c04c\n0x55c061"]
    BB15["Block 15\n0x55c06d\n0x55c078"]
    BB16["Block 16\n0x55c07a\n0x55c07c"]
    BB17["Block 17\n0x55c063\n0x55c06b"]
    BB18["Block 18\n0x55c082\n0x55c089"]
    BB19["Block 19\n0x55c08b\n0x55c08d"]
    BB20["Block 20\n0x55c093\n0x55c09c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bf20 | 0x55bf49 | 0 | 2 |
| 1 | 0x55bf4b | 0x55bf63 | 1 | 1 |
| 2 | 0x55bf68 | 0x55bf70 | 2 | 2 |
| 3 | 0x55bf76 | 0x55bf7f | 1 | 2 |
| 4 | 0x55bf81 | 0x55bf81 | 1 | 1 |
| 5 | 0x55bf84 | 0x55bfb9 | 2 | 2 |
| 6 | 0x55bfbf | 0x55bfe6 | 1 | 2 |
| 7 | 0x55bff0 | 0x55c003 | 1 | 2 |
| 8 | 0x55c005 | 0x55c007 | 1 | 1 |
| 9 | 0x55bfe8 | 0x55bfee | 1 | 1 |
| 10 | 0x55c00d | 0x55c029 | 3 | 4 |
| 11 | 0x55c040 | 0x55c046 | 1 | 1 |
| 12 | 0x55c030 | 0x55c036 | 1 | 1 |
| 13 | 0x55c038 | 0x55c03e | 1 | 1 |
| 14 | 0x55c04c | 0x55c061 | 6 | 2 |
| 15 | 0x55c06d | 0x55c078 | 1 | 2 |
| 16 | 0x55c07a | 0x55c07c | 1 | 1 |
| 17 | 0x55c063 | 0x55c06b | 1 | 1 |
| 18 | 0x55c082 | 0x55c089 | 3 | 2 |
| 19 | 0x55c08b | 0x55c08d | 1 | 1 |
| 20 | 0x55c093 | 0x55c09c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 9 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x559760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055bf20["FUN_0055bf20"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0055bf20
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0055bf20 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0055bf20 -->|"call"| FUN_0056e0d0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0055bf20 -->|"call"| FUN_00571b70_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0055bf20 -->|"call"| FUN_0056e010_callee
    FUN_00559760_callee["FUN_00559760"]
    FUN_0055bf20 -->|"call"| FUN_00559760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x55bf3f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x55bf4f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x55bf63` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x55bf8b` | No | No |  |
| `FUN_00559760` | `—` | `0x559760` | `0x55c09c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442adf` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
