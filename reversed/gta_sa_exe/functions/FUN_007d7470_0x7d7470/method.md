# Function: `FUN_007d7470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d7470` |
| **Signature** | `undefined FUN_007d7470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7d7470\n0x7d7479"]
    BB1["Block 1\n0x7d747f\n0x7d748b"]
    BB2["Block 2\n0x7d753a\n0x7d7558"]
    BB3["Block 3\n0x7d7558\n0x7d7558"]
    BB4["Block 4\n0x7d755c\n0x7d756b"]
    BB5["Block 5\n0x7d7572\n0x7d7572"]
    BB6["Block 6\n0x7d756d\n0x7d7570"]
    BB7["Block 7\n0x7d7573\n0x7d7575"]
    BB8["Block 8\n0x7d7491\n0x7d7492"]
    BB9["Block 9\n0x7d74f5\n0x7d7517"]
    BB10["Block 10\n0x7d7517\n0x7d7517"]
    BB11["Block 11\n0x7d751b\n0x7d752a"]
    BB12["Block 12\n0x7d7531\n0x7d7531"]
    BB13["Block 13\n0x7d752c\n0x7d752f"]
    BB14["Block 14\n0x7d7534\n0x7d7536"]
    BB15["Block 15\n0x7d7494\n0x7d7497"]
    BB16["Block 16\n0x7d749d\n0x7d74bf"]
    BB17["Block 17\n0x7d74bf\n0x7d74bf"]
    BB18["Block 18\n0x7d74c9\n0x7d74d8"]
    BB19["Block 19\n0x7d74df\n0x7d74df"]
    BB20["Block 20\n0x7d74da\n0x7d74dd"]
    BB21["Block 21\n0x7d74e4\n0x7d74ee"]
    BB22["Block 22\n0x7d757b\n0x7d7598"]
    BB23["Block 23\n0x7d7599\n0x7d7599"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB10
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB17
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d7470 | 0x7d7479 | 0 | 2 |
| 1 | 0x7d747f | 0x7d748b | 1 | 2 |
| 2 | 0x7d753a | 0x7d7558 | 1 | 1 |
| 3 | 0x7d7558 | 0x7d7558 | 2 | 2 |
| 4 | 0x7d755c | 0x7d756b | 1 | 2 |
| 5 | 0x7d7572 | 0x7d7572 | 1 | 1 |
| 6 | 0x7d756d | 0x7d7570 | 1 | 1 |
| 7 | 0x7d7573 | 0x7d7575 | 2 | 1 |
| 8 | 0x7d7491 | 0x7d7492 | 1 | 2 |
| 9 | 0x7d74f5 | 0x7d7517 | 1 | 1 |
| 10 | 0x7d7517 | 0x7d7517 | 2 | 2 |
| 11 | 0x7d751b | 0x7d752a | 1 | 2 |
| 12 | 0x7d7531 | 0x7d7531 | 1 | 1 |
| 13 | 0x7d752c | 0x7d752f | 1 | 1 |
| 14 | 0x7d7534 | 0x7d7536 | 2 | 1 |
| 15 | 0x7d7494 | 0x7d7497 | 1 | 2 |
| 16 | 0x7d749d | 0x7d74bf | 1 | 1 |
| 17 | 0x7d74bf | 0x7d74bf | 2 | 2 |
| 18 | 0x7d74c9 | 0x7d74d8 | 1 | 2 |
| 19 | 0x7d74df | 0x7d74df | 1 | 1 |
| 20 | 0x7d74da | 0x7d74dd | 1 | 1 |
| 21 | 0x7d74e4 | 0x7d74ee | 2 | 1 |
| 22 | 0x7d757b | 0x7d7598 | 4 | 1 |
| 23 | 0x7d7599 | 0x7d7599 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 15 |
| `iVar4` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar5` | local | 9 |
| `pbVar6` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009c, 4) |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d7470["FUN_007d7470"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d7470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d72ff` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
