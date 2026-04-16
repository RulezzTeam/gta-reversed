# Function: `FUN_006fba25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fba25` |
| **Signature** | `undefined FUN_006fba25(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6fba25\n0x6fba27"]
    BB1["Block 1\n0x6fba2e\n0x6fba2e"]
    BB2["Block 2\n0x6fba29\n0x6fba2c"]
    BB3["Block 3\n0x6fba33\n0x6fba67"]
    BB4["Block 4\n0x6fba8e\n0x6fba94"]
    BB5["Block 5\n0x6fba69\n0x6fba76"]
    BB6["Block 6\n0x6fba7f\n0x6fba8d"]
    BB7["Block 7\n0x6fba78\n0x6fba7e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fba25 | 0x6fba27 | 0 | 2 |
| 1 | 0x6fba2e | 0x6fba2e | 1 | 1 |
| 2 | 0x6fba29 | 0x6fba2c | 1 | 1 |
| 3 | 0x6fba33 | 0x6fba67 | 2 | 2 |
| 4 | 0x6fba8e | 0x6fba94 | 1 | 0 |
| 5 | 0x6fba69 | 0x6fba76 | 1 | 2 |
| 6 | 0x6fba7f | 0x6fba8d | 1 | 0 |
| 7 | 0x6fba78 | 0x6fba7e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006fba25["FUN_006fba25"]
    FUN_004064a7_caller["FUN_004064a7"]
    FUN_004064a7_caller --> FUN_006fba25
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004064a7` | `—` | `0x4064a7` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4064ba` | FUN_004064a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
