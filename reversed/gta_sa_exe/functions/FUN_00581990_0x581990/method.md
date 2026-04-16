# Function: `FUN_00581990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581990` |
| **Signature** | `undefined FUN_00581990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x581990\n0x581a63"]
    BB1["Block 1\n0x581a70\n0x581a88"]
    BB2["Block 2\n0x581a8a\n0x581a92"]
    BB3["Block 3\n0x581a94\n0x581a9d"]
    BB4["Block 4\n0x581aa9\n0x581ac0"]
    BB5["Block 5\n0x581ac2\n0x581ac9"]
    BB6["Block 6\n0x581ad0\n0x581ae8"]
    BB7["Block 7\n0x581aea\n0x581af2"]
    BB8["Block 8\n0x581af4\n0x581afd"]
    BB9["Block 9\n0x581b09\n0x581b21"]
    BB10["Block 10\n0x581b23\n0x581b23"]
    BB11["Block 11\n0x581b2a\n0x581b2b"]
    BB12["Block 12\n0x581aff\n0x581b07"]
    BB13["Block 13\n0x581a9f\n0x581aa7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB6
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581990 | 0x581a63 | 0 | 1 |
| 1 | 0x581a70 | 0x581a88 | 2 | 2 |
| 2 | 0x581a8a | 0x581a92 | 1 | 2 |
| 3 | 0x581a94 | 0x581a9d | 2 | 2 |
| 4 | 0x581aa9 | 0x581ac0 | 2 | 2 |
| 5 | 0x581ac2 | 0x581ac9 | 1 | 1 |
| 6 | 0x581ad0 | 0x581ae8 | 2 | 2 |
| 7 | 0x581aea | 0x581af2 | 1 | 2 |
| 8 | 0x581af4 | 0x581afd | 2 | 2 |
| 9 | 0x581b09 | 0x581b21 | 3 | 2 |
| 10 | 0x581b23 | 0x581b23 | 1 | 1 |
| 11 | 0x581b2a | 0x581b2b | 2 | 0 |
| 12 | 0x581aff | 0x581b07 | 1 | 1 |
| 13 | 0x581a9f | 0x581aa7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_13 | undefined1 |
| parameter | param_12 | undefined1 |
| parameter | param_11 | undefined1 |
| parameter | param_10 | undefined1 |
| parameter | param_9 | undefined1 |
| parameter | param_8 | undefined1 |
| parameter | param_7 | undefined1 |
| parameter | param_6 | undefined1 |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined1 |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00581990["FUN_00581990"]
    FUN_00582300_caller["FUN_00582300"]
    FUN_00582300_caller --> FUN_00581990
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582300` | `—` | `0x582300` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582500` | FUN_00582300 | — | UNCONDITIONAL_CALL | Yes | Yes |
