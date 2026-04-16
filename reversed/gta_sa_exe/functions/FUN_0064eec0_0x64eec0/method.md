# Function: `FUN_0064eec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64eec0` |
| **Signature** | `undefined FUN_0064eec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64eec0\n0x64eed2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64eec0 | 0x64eed2 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064eec0["FUN_0064eec0"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_0064eec0
    FUN_00643700_caller["FUN_00643700"]
    FUN_00643700_caller --> FUN_0064eec0
    FUN_0063a890_caller["FUN_0063a890"]
    FUN_0063a890_caller --> FUN_0064eec0
    FUN_0063d5c0_caller["FUN_0063d5c0"]
    FUN_0063d5c0_caller --> FUN_0064eec0
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_0064eec0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_00643700` | `—` | `0x643700` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_0063d5c0` | `—` | `0x63d5c0` |
| `FUN_00626260` | `—` | `0x626260` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63a9e2` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d5db` | FUN_0063d5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643710` | FUN_00643700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643aa4` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6268c3` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
