# Function: `FUN_007491f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7491f0` |
| **Signature** | `undefined FUN_007491f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7491f0\n0x7491fa"]
    BB1["Block 1\n0x74932c\n0x74932d"]
    BB2["Block 2\n0x749200\n0x74920f"]
    BB3["Block 3\n0x749215\n0x74921d"]
    BB4["Block 4\n0x749223\n0x749228"]
    BB5["Block 5\n0x7492bb\n0x7492c3"]
    BB6["Block 6\n0x7492c5\n0x7492ca"]
    BB7["Block 7\n0x7492f7\n0x749313"]
    BB8["Block 8\n0x7492cc\n0x7492f5"]
    BB9["Block 9\n0x74922e\n0x7492b9"]
    BB10["Block 10\n0x749316\n0x74932d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7491f0 | 0x7491fa | 0 | 2 |
| 1 | 0x74932c | 0x74932d | 1 | 0 |
| 2 | 0x749200 | 0x74920f | 1 | 2 |
| 3 | 0x749215 | 0x74921d | 1 | 2 |
| 4 | 0x749223 | 0x749228 | 1 | 2 |
| 5 | 0x7492bb | 0x7492c3 | 3 | 2 |
| 6 | 0x7492c5 | 0x7492ca | 1 | 2 |
| 7 | 0x7492f7 | 0x749313 | 2 | 1 |
| 8 | 0x7492cc | 0x7492f5 | 1 | 1 |
| 9 | 0x74922e | 0x7492b9 | 1 | 1 |
| 10 | 0x749316 | 0x74932d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 1 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007491f0["FUN_007491f0"]
    FUN_00749d20_caller["FUN_00749d20"]
    FUN_00749d20_caller --> FUN_007491f0
    FUN_00706520_caller["FUN_00706520"]
    FUN_00706520_caller --> FUN_007491f0
    FUN_00749330_caller["FUN_00749330"]
    FUN_00749330_caller --> FUN_007491f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749d20` | `—` | `0x749d20` |
| `FUN_00706520` | `—` | `0x706520` |
| `FUN_00749330` | `—` | `0x749330` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706584` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749342` | FUN_00749330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73498d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7349b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734ee4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749d2c` | FUN_00749d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c508f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b013f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0155` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
