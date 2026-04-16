# Function: `FUN_00583820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583820` |
| **Signature** | `undefined FUN_00583820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x583820\n0x58382f"]
    BB1["Block 1\n0x583831\n0x583831"]
    BB2["Block 2\n0x583833\n0x583838"]
    BB3["Block 3\n0x58390d\n0x583912"]
    BB4["Block 4\n0x58383e\n0x58384a"]
    BB5["Block 5\n0x58384c\n0x583852"]
    BB6["Block 6\n0x58390d\n0x583912"]
    BB7["Block 7\n0x583858\n0x5838e4"]
    BB8["Block 8\n0x5838e6\n0x5838f9"]
    BB9["Block 9\n0x5838fa\n0x58390c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583820 | 0x58382f | 0 | 2 |
| 1 | 0x583831 | 0x583831 | 1 | 1 |
| 2 | 0x583833 | 0x583838 | 2 | 2 |
| 3 | 0x58390d | 0x583912 | 1 | 0 |
| 4 | 0x58383e | 0x58384a | 1 | 2 |
| 5 | 0x58384c | 0x583852 | 1 | 2 |
| 6 | 0x58390d | 0x583912 | 1 | 0 |
| 7 | 0x583858 | 0x5838e4 | 2 | 2 |
| 8 | 0x5838e6 | 0x5838f9 | 1 | 0 |
| 9 | 0x5838fa | 0x58390c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `pbVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar5` | local | 2 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | byte |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00583820["FUN_00583820"]
    FUN_00587d20_caller["FUN_00587d20"]
    FUN_00587d20_caller --> FUN_00583820
    FUN_00583920_caller["FUN_00583920"]
    FUN_00583920_caller --> FUN_00583820
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00583820
    FUN_00444300_caller["FUN_00444300"]
    FUN_00444300_caller --> FUN_00583820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587d20` | `—` | `0x587d20` |
| `FUN_00583920` | `—` | `0x583920` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00444300` | `—` | `0x444300` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5775d2` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587f45` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58394e` | FUN_00583920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f74c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f7ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c744` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cfe0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4443d5` | FUN_00444300 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba8715` | — | FUN_00583820 | — | READ | Yes | Yes |
