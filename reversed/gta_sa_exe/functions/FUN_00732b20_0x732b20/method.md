# Function: `FUN_00732b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732b20` |
| **Signature** | `undefined FUN_00732b20(void)` |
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
    BB0["Block 0\n0x732b20\n0x732b2e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732b20 | 0x732b2e | 0 | 0 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_00732b20["FUN_00732b20"]
    FUN_00615dc0_caller["FUN_00615dc0"]
    FUN_00615dc0_caller --> FUN_00732b20
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_00732b20
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00732b20
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> FUN_00732b20
    FUN_006d2980_caller["FUN_006d2980"]
    FUN_006d2980_caller --> FUN_00732b20
    FUN_00553aa0_caller["FUN_00553aa0"]
    FUN_00553aa0_caller --> FUN_00732b20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615dc0` | `—` | `0x615dc0` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_006d2980` | `—` | `0x6d2980` |
| `FUN_00553aa0` | `—` | `0x553aa0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615f11` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8e4d` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2987` | FUN_006d2980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fdeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424fe7` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553b34` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553b9a` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612063` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
