# Function: `FUN_014617dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14617dc` |
| **Signature** | `undefined FUN_014617dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14617dc\n0x14617e7"]
    BB1["Block 1\n0x14617ed\n0x14617fa"]
    BB2["Block 2\n0x1461803\n0x1461803"]
    BB3["Block 3\n0x14617fc\n0x1461801"]
    BB4["Block 4\n0x14617e9\n0x14617eb"]
    BB5["Block 5\n0x1461805\n0x1461808"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14617dc | 0x14617e7 | 0 | 2 |
| 1 | 0x14617ed | 0x14617fa | 1 | 2 |
| 2 | 0x1461803 | 0x1461803 | 1 | 1 |
| 3 | 0x14617fc | 0x1461801 | 1 | 1 |
| 4 | 0x14617e9 | 0x14617eb | 1 | 1 |
| 5 | 0x1461805 | 0x1461808 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014617dc["FUN_014617dc"]
    FUN_0146277c_caller["FUN_0146277c"]
    FUN_0146277c_caller --> FUN_014617dc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146277c` | `—` | `0x146277c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1462793` | FUN_0146277c | — | UNCONDITIONAL_CALL | Yes | Yes |
