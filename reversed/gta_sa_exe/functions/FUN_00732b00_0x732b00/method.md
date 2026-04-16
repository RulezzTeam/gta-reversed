# Function: `FUN_00732b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732b00` |
| **Signature** | `undefined FUN_00732b00(void)` |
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
    BB0["Block 0\n0x732b00\n0x732b12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732b00 | 0x732b12 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732b00["FUN_00732b00"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_00732b00
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_00732b00
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_00732b00
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00732b00
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00732b00
    FUN_006d2980_caller["FUN_006d2980"]
    FUN_006d2980_caller --> FUN_00732b00
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_00732b00
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00732b00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006d2980` | `—` | `0x6d2980` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00430056` | `—` | `0x430056` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x461786` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462379` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8e84` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcd65` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614d3d` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615041` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615923` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d29a6` | FUN_006d2980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d29cb` | FUN_006d2980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3df2` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd1b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd669` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fdff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ede0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431973` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
