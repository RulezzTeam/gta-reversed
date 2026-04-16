# Function: `FUN_0060a820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a820` |
| **Signature** | `undefined FUN_0060a820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x60a820\n0x60a837"]
    BB1["Block 1\n0x60a872\n0x60a87d"]
    BB2["Block 2\n0x60a888\n0x60a88e"]
    BB3["Block 3\n0x60a87f\n0x60a885"]
    BB4["Block 4\n0x60a839\n0x60a852"]
    BB5["Block 5\n0x60a854\n0x60a856"]
    BB6["Block 6\n0x60a85c\n0x60a86f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a820 | 0x60a837 | 0 | 2 |
| 1 | 0x60a872 | 0x60a87d | 1 | 2 |
| 2 | 0x60a888 | 0x60a88e | 1 | 0 |
| 3 | 0x60a87f | 0x60a885 | 1 | 0 |
| 4 | 0x60a839 | 0x60a852 | 1 | 2 |
| 5 | 0x60a854 | 0x60a856 | 1 | 1 |
| 6 | 0x60a85c | 0x60a86f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a820["FUN_0060a820"]
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_0060a820
    FUN_0060b39f_caller["FUN_0060b39f"]
    FUN_0060b39f_caller --> FUN_0060a820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_0060b39f` | `—` | `0x60b39f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60b430` | FUN_0060b39f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689e81` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689eff` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a056` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
