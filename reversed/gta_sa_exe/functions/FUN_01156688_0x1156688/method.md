# Function: `FUN_01156688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156688` |
| **Signature** | `undefined FUN_01156688(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1156688\n0x11566a9"]
    BB1["Block 1\n0x11566ae\n0x11566b4"]
    BB2["Block 2\n0x11566b6\n0x11566bf"]
    BB3["Block 3\n0x11566c1\n0x11566c8"]
    BB4["Block 4\n0x11566ca\n0x11566da"]
    BB5["Block 5\n0x11566db\n0x11566e4"]
    BB6["Block 6\n0x11566f4\n0x11566f4"]
    BB7["Block 7\n0x11566f6\n0x11566fc"]
    BB8["Block 8\n0x1156701\n0x1156701"]
    BB9["Block 9\n0x1156708\n0x1156712"]
    BB10["Block 10\n0x1156703\n0x1156706"]
    BB11["Block 11\n0x11566e6\n0x11566e6"]
    BB12["Block 12\n0x11566e8\n0x11566ea"]
    BB13["Block 13\n0x11566ec\n0x115671d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB5
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156688 | 0x11566a9 | 0 | 1 |
| 1 | 0x11566ae | 0x11566b4 | 2 | 2 |
| 2 | 0x11566b6 | 0x11566bf | 1 | 1 |
| 3 | 0x11566c1 | 0x11566c8 | 2 | 2 |
| 4 | 0x11566ca | 0x11566da | 1 | 1 |
| 5 | 0x11566db | 0x11566e4 | 2 | 2 |
| 6 | 0x11566f4 | 0x11566f4 | 2 | 2 |
| 7 | 0x11566f6 | 0x11566fc | 1 | 2 |
| 8 | 0x1156701 | 0x1156701 | 2 | 2 |
| 9 | 0x1156708 | 0x1156712 | 1 | 0 |
| 10 | 0x1156703 | 0x1156706 | 1 | 1 |
| 11 | 0x11566e6 | 0x11566e6 | 1 | 1 |
| 12 | 0x11566e8 | 0x11566ea | 2 | 2 |
| 13 | 0x11566ec | 0x115671d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar8` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 7 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar4` | local | 3 |
| `pbVar5` | local | 8 |
| `pbVar6` | local | 4 |
| `piVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | byte * |
| parameter | param_1 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156688["FUN_01156688"]
    FUN_01156664_caller["FUN_01156664"]
    FUN_01156664_caller --> FUN_01156688
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01156664` | `—` | `0x1156664` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1156678` | FUN_01156664 | — | UNCONDITIONAL_CALL | Yes | Yes |
