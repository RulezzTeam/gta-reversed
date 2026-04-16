# Function: `FUN_005595f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5595f0` |
| **Signature** | `undefined FUN_005595f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5595f0\n0x559607"]
    BB1["Block 1\n0x559609\n0x55961a"]
    BB2["Block 2\n0x559625\n0x559627"]
    BB3["Block 3\n0x55961c\n0x559624"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5595f0 | 0x559607 | 0 | 2 |
| 1 | 0x559609 | 0x55961a | 1 | 2 |
| 2 | 0x559625 | 0x559627 | 1 | 0 |
| 3 | 0x55961c | 0x559624 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005595f0["FUN_005595f0"]
    FUN_0055bc50_caller["FUN_0055bc50"]
    FUN_0055bc50_caller --> FUN_005595f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055bc50` | `—` | `0x55bc50` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55be41` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bec7` | FUN_0055bc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
