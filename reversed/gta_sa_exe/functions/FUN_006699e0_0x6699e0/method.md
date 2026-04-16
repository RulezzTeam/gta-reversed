# Function: `FUN_006699e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6699e0` |
| **Signature** | `undefined FUN_006699e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6699e0\n0x6699f9"]
    BB1["Block 1\n0x6699ff\n0x669a04"]
    BB2["Block 2\n0x669a05\n0x669a1c"]
    BB3["Block 3\n0x669a1e\n0x669a70"]
    BB4["Block 4\n0x669a72\n0x669a8d"]
    BB5["Block 5\n0x669a8f\n0x669aa6"]
    BB6["Block 6\n0x669aa8\n0x669afa"]
    BB7["Block 7\n0x669afc\n0x669b17"]
    BB8["Block 8\n0x669b19\n0x669b2f"]
    BB9["Block 9\n0x669b31\n0x669b83"]
    BB10["Block 10\n0x669b85\n0x669ba0"]
    BB11["Block 11\n0x669ba2\n0x669bb9"]
    BB12["Block 12\n0x669bbb\n0x669c0d"]
    BB13["Block 13\n0x669c0f\n0x669c2a"]
    BB14["Block 14\n0x669c2c\n0x669c34"]
    BB15["Block 15\n0x669c3d\n0x669c3d"]
    BB16["Block 16\n0x669c43\n0x669c5a"]
    BB17["Block 17\n0x669c5c\n0x669cae"]
    BB18["Block 18\n0x669cb0\n0x669ccb"]
    BB19["Block 19\n0x669ccd\n0x669cd0"]
    BB20["Block 20\n0x669cd6\n0x669cde"]
    BB21["Block 21\n0x669ce0\n0x669cfe"]
    BB22["Block 22\n0x669d02\n0x669d1c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB15
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6699e0 | 0x6699f9 | 0 | 2 |
| 1 | 0x6699ff | 0x669a04 | 1 | 1 |
| 2 | 0x669a05 | 0x669a1c | 2 | 2 |
| 3 | 0x669a1e | 0x669a70 | 1 | 2 |
| 4 | 0x669a72 | 0x669a8d | 1 | 1 |
| 5 | 0x669a8f | 0x669aa6 | 3 | 2 |
| 6 | 0x669aa8 | 0x669afa | 1 | 2 |
| 7 | 0x669afc | 0x669b17 | 1 | 1 |
| 8 | 0x669b19 | 0x669b2f | 3 | 2 |
| 9 | 0x669b31 | 0x669b83 | 1 | 2 |
| 10 | 0x669b85 | 0x669ba0 | 1 | 1 |
| 11 | 0x669ba2 | 0x669bb9 | 3 | 2 |
| 12 | 0x669bbb | 0x669c0d | 1 | 2 |
| 13 | 0x669c0f | 0x669c2a | 1 | 1 |
| 14 | 0x669c2c | 0x669c34 | 3 | 2 |
| 15 | 0x669c3d | 0x669c3d | 3 | 2 |
| 16 | 0x669c43 | 0x669c5a | 1 | 2 |
| 17 | 0x669c5c | 0x669cae | 1 | 2 |
| 18 | 0x669cb0 | 0x669ccb | 1 | 1 |
| 19 | 0x669ccd | 0x669cd0 | 3 | 1 |
| 20 | 0x669cd6 | 0x669cde | 1 | 2 |
| 21 | 0x669ce0 | 0x669cfe | 1 | 1 |
| 22 | 0x669d02 | 0x669d1c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar10` | local | 5 |
| `iVar5` | local | 2 |
| `iVar8` | local | 4 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 5 |
| `piVar2` | local | 1 |
| `piVar7` | local | 6 |
| `sVar3` | local | 5 |
| `sVar4` | local | 5 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006699e0["FUN_006699e0"]
    FUN_00671750_caller["FUN_00671750"]
    FUN_00671750_caller --> FUN_006699e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671750` | `—` | `0x671750` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6717f0` | FUN_00671750 | — | UNCONDITIONAL_CALL | Yes | Yes |
