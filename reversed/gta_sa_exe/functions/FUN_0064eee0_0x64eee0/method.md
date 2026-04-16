# Function: `FUN_0064eee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64eee0` |
| **Signature** | `undefined FUN_0064eee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x64eee0\n0x64eef5"]
    BB1["Block 1\n0x64eefd\n0x64eeff"]
    BB2["Block 2\n0x64eef7\n0x64eefc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64eee0 | 0x64eef5 | 0 | 2 |
| 1 | 0x64eefd | 0x64eeff | 1 | 0 |
| 2 | 0x64eef7 | 0x64eefc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064eee0["FUN_0064eee0"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_0064eee0
    FUN_00643700_caller["FUN_00643700"]
    FUN_00643700_caller --> FUN_0064eee0
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_0064eee0
    FUN_0063d5c0_caller["FUN_0063d5c0"]
    FUN_0063d5c0_caller --> FUN_0064eee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_00643700` | `—` | `0x643700` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_0063d5c0` | `—` | `0x63d5c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a9f3` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d5e8` | FUN_0063d5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64371d` | FUN_00643700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643ab5` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
