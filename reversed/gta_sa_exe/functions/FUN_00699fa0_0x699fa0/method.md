# Function: `FUN_00699fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699fa0` |
| **Signature** | `undefined FUN_00699fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x699fa0\n0x699fa4"]
    BB1["Block 1\n0x699fa6\n0x699fad"]
    BB2["Block 2\n0x699faf\n0x699fb8"]
    BB3["Block 3\n0x699fc3\n0x699fea"]
    BB4["Block 4\n0x699fba\n0x699fbe"]
    BB5["Block 5\n0x699fc0\n0x699fc2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699fa0 | 0x699fa4 | 0 | 1 |
| 1 | 0x699fa6 | 0x699fad | 2 | 2 |
| 2 | 0x699faf | 0x699fb8 | 1 | 2 |
| 3 | 0x699fc3 | 0x699fea | 1 | 0 |
| 4 | 0x699fba | 0x699fbe | 2 | 2 |
| 5 | 0x699fc0 | 0x699fc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00699fa0["FUN_00699fa0"]
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_00699fa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fab60` | `—` | `0x5fab60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fac0e` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
