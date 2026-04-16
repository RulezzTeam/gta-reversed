# Function: `FUN_004ef880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef880` |
| **Signature** | `undefined FUN_004ef880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef880\n0x4ef887"]
    BB1["Block 1\n0x4ef911\n0x4ef91a"]
    BB2["Block 2\n0x4ef9ad\n0x4ef9c8"]
    BB3["Block 3\n0x4ef9cf\n0x4ef9cf"]
    BB4["Block 4\n0x4ef9ca\n0x4ef9cd"]
    BB5["Block 5\n0x4ef9d4\n0x4efa0d"]
    BB6["Block 6\n0x4ef920\n0x4ef95c"]
    BB7["Block 7\n0x4ef963\n0x4ef963"]
    BB8["Block 8\n0x4ef95e\n0x4ef961"]
    BB9["Block 9\n0x4ef968\n0x4ef9aa"]
    BB10["Block 10\n0x4ef88d\n0x4ef8b8"]
    BB11["Block 11\n0x4ef8bf\n0x4ef8bf"]
    BB12["Block 12\n0x4ef8ba\n0x4ef8bd"]
    BB13["Block 13\n0x4ef8c4\n0x4ef90e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef880 | 0x4ef887 | 0 | 2 |
| 1 | 0x4ef911 | 0x4ef91a | 1 | 2 |
| 2 | 0x4ef9ad | 0x4ef9c8 | 1 | 2 |
| 3 | 0x4ef9cf | 0x4ef9cf | 1 | 1 |
| 4 | 0x4ef9ca | 0x4ef9cd | 1 | 1 |
| 5 | 0x4ef9d4 | 0x4efa0d | 2 | 0 |
| 6 | 0x4ef920 | 0x4ef95c | 1 | 2 |
| 7 | 0x4ef963 | 0x4ef963 | 1 | 1 |
| 8 | 0x4ef95e | 0x4ef961 | 1 | 1 |
| 9 | 0x4ef968 | 0x4ef9aa | 2 | 0 |
| 10 | 0x4ef88d | 0x4ef8b8 | 1 | 2 |
| 11 | 0x4ef8bf | 0x4ef8bf | 1 | 1 |
| 12 | 0x4ef8ba | 0x4ef8bd | 1 | 1 |
| 13 | 0x4ef8c4 | 0x4ef90e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar3` | local | 10 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef880["FUN_004ef880"]
    FUN_004e4d10_caller["FUN_004e4d10"]
    FUN_004e4d10_caller --> FUN_004ef880
    FUN_00502f8d_caller["FUN_00502f8d"]
    FUN_00502f8d_caller --> FUN_004ef880
    FUN_004eff50_caller["FUN_004eff50"]
    FUN_004eff50_caller --> FUN_004ef880
    FUN_004e1180_caller["FUN_004e1180"]
    FUN_004e1180_caller --> FUN_004ef880
    FUN_004da540_caller["FUN_004da540"]
    FUN_004da540_caller --> FUN_004ef880
    FUN_004efe50_caller["FUN_004efe50"]
    FUN_004efe50_caller --> FUN_004ef880
    FUN_004f29a0_caller["FUN_004f29a0"]
    FUN_004f29a0_caller --> FUN_004ef880
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004ef880
    FUN_004e3520_caller["FUN_004e3520"]
    FUN_004e3520_caller --> FUN_004ef880
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4d10` | `—` | `0x4e4d10` |
| `FUN_00502f8d` | `—` | `0x502f8d` |
| `FUN_004eff50` | `—` | `0x4eff50` |
| `FUN_004e1180` | `—` | `0x4e1180` |
| `FUN_004da540` | `—` | `0x4da540` |
| `FUN_004efe50` | `—` | `0x4efe50` |
| `FUN_004f29a0` | `—` | `0x4f29a0` |
| `FUN_004f0000` | `—` | `0x4f0000` |
| `FUN_004e3520` | `—` | `0x4e3520` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f29c9` | FUN_004f29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2a09` | FUN_004f29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efef9` | FUN_004efe50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f0384` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff87` | FUN_004eff50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da816` | FUN_004da540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e11c3` | FUN_004e1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e36e7` | FUN_004e3520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4de6` | FUN_004e4d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50303e` | FUN_00502f8d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcfa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec9f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb720` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb842` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4deecc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
