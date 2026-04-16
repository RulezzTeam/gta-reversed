# Function: `FUN_006e4510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4510` |
| **Signature** | `undefined FUN_006e4510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4510\n0x6e4534"]
    BB1["Block 1\n0x6e4538\n0x6e4538"]
    BB2["Block 2\n0x6e4538\n0x6e4538"]
    BB3["Block 3\n0x6e453a\n0x6e453a"]
    BB4["Block 4\n0x6e4596\n0x6e459e"]
    BB5["Block 5\n0x6e4540\n0x6e4549"]
    BB6["Block 6\n0x6e454b\n0x6e4550"]
    BB7["Block 7\n0x6e4552\n0x6e455a"]
    BB8["Block 8\n0x6e4561\n0x6e4561"]
    BB9["Block 9\n0x6e455c\n0x6e455f"]
    BB10["Block 10\n0x6e4564\n0x6e458e"]
    BB11["Block 11\n0x6e45a1\n0x6e45a9"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4510 | 0x6e4534 | 0 | 1 |
| 1 | 0x6e4538 | 0x6e4538 | 2 | 2 |
| 2 | 0x6e4538 | 0x6e4538 | 1 | 1 |
| 3 | 0x6e453a | 0x6e453a | 4 | 2 |
| 4 | 0x6e4596 | 0x6e459e | 1 | 0 |
| 5 | 0x6e4540 | 0x6e4549 | 1 | 2 |
| 6 | 0x6e454b | 0x6e4550 | 1 | 2 |
| 7 | 0x6e4552 | 0x6e455a | 1 | 2 |
| 8 | 0x6e4561 | 0x6e4561 | 1 | 1 |
| 9 | 0x6e455c | 0x6e455f | 1 | 1 |
| 10 | 0x6e4564 | 0x6e458e | 2 | 2 |
| 11 | 0x6e45a1 | 0x6e45a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_2c` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 7 |
| `iVar2` | local | 1 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar5` | local | 6 |
| `ppuVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e4510["FUN_006e4510"]
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_006e4510
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4f10` | `—` | `0x6e4f10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e50ab` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
