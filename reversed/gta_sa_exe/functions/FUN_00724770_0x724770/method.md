# Function: `FUN_00724770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724770` |
| **Signature** | `undefined FUN_00724770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x724770\n0x724777"]
    BB1["Block 1\n0x72477d\n0x724786"]
    BB2["Block 2\n0x72478c\n0x724793"]
    BB3["Block 3\n0x72479a\n0x72479a"]
    BB4["Block 4\n0x724795\n0x724798"]
    BB5["Block 5\n0x72479f\n0x7247e7"]
    BB6["Block 6\n0x7247ed\n0x724881"]
    BB7["Block 7\n0x724882\n0x724883"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724770 | 0x724777 | 0 | 2 |
| 1 | 0x72477d | 0x724786 | 1 | 2 |
| 2 | 0x72478c | 0x724793 | 1 | 2 |
| 3 | 0x72479a | 0x72479a | 1 | 1 |
| 4 | 0x724795 | 0x724798 | 1 | 1 |
| 5 | 0x72479f | 0x7247e7 | 2 | 2 |
| 6 | 0x7247ed | 0x724881 | 1 | 1 |
| 7 | 0x724882 | 0x724883 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_11 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_13 | char |
| parameter | param_14 | undefined1 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_15 | undefined1 |
| parameter | param_16 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000010c, 4) |
| global_write | addr: (unique, 0x10000110, 4) |
| global_write | addr: (unique, 0x10000114, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00724770["FUN_00724770"]
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_00724770
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49de15` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
