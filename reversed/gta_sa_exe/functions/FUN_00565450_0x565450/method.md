# Function: `FUN_00565450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565450` |
| **Signature** | `undefined FUN_00565450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x565450\n0x565458"]
    BB1["Block 1\n0x565458\n0x565458"]
    BB2["Block 2\n0x565472\n0x565481"]
    BB3["Block 3\n0x565483\n0x56548d"]
    BB4["Block 4\n0x56548f\n0x565491"]
    BB5["Block 5\n0x565493\n0x565498"]
    BB6["Block 6\n0x56549f\n0x56549f"]
    BB7["Block 7\n0x56549a\n0x56549d"]
    BB8["Block 8\n0x5654a2\n0x5654b8"]
    BB9["Block 9\n0x5654ce\n0x5654e4"]
    BB10["Block 10\n0x5654ba\n0x5654cc"]
    BB11["Block 11\n0x5654e6\n0x5654ed"]
    BB12["Block 12\n0x5654ef\n0x5654f3"]
    BB13["Block 13\n0x565503\n0x565503"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565450 | 0x565458 | 0 | 1 |
| 1 | 0x565458 | 0x565458 | 5 | 2 |
| 2 | 0x565472 | 0x565481 | 1 | 2 |
| 3 | 0x565483 | 0x56548d | 1 | 2 |
| 4 | 0x56548f | 0x565491 | 1 | 2 |
| 5 | 0x565493 | 0x565498 | 2 | 2 |
| 6 | 0x56549f | 0x56549f | 1 | 1 |
| 7 | 0x56549a | 0x56549d | 1 | 1 |
| 8 | 0x5654a2 | 0x5654b8 | 2 | 2 |
| 9 | 0x5654ce | 0x5654e4 | 1 | 1 |
| 10 | 0x5654ba | 0x5654cc | 1 | 1 |
| 11 | 0x5654e6 | 0x5654ed | 2 | 2 |
| 12 | 0x5654ef | 0x5654f3 | 1 | 1 |
| 13 | 0x565503 | 0x565503 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar5` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_6 | int * |
| parameter | param_5 | char |
| parameter | param_7 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565450["FUN_00565450"]
    FUN_005693f0_caller["FUN_005693f0"]
    FUN_005693f0_caller --> FUN_00565450
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005693f0` | `—` | `0x5693f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56956e` | FUN_005693f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569591` | FUN_005693f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5695b7` | FUN_005693f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5695dd` | FUN_005693f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569607` | FUN_005693f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
