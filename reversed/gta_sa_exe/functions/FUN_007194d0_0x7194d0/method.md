# Function: `FUN_007194d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7194d0` |
| **Signature** | `undefined FUN_007194d0(void)` |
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
    BB0["Block 0\n0x7194d0\n0x7194d9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7194d0 | 0x7194d9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007194d0["FUN_007194d0"]
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_007194d0
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_007194d0
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_007194d0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007194d0
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_007194d0
    FUN_00728640_caller["FUN_00728640"]
    FUN_00728640_caller --> FUN_007194d0
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> FUN_007194d0
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_007194d0
    FUN_0057e6e0_caller["FUN_0057e6e0"]
    FUN_0057e6e0_caller --> FUN_007194d0
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_007194d0
    FUN_00573ee0_caller["FUN_00573ee0"]
    FUN_00573ee0_caller --> FUN_007194d0
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_007194d0
    FUN_00589650_caller["FUN_00589650"]
    FUN_00589650_caller --> FUN_007194d0
    FUN_0058b6e0_caller["FUN_0058b6e0"]
    FUN_0058b6e0_caller --> FUN_007194d0
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_007194d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573f15` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289bb` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eb56` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf98` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578f9c` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57916d` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5791f7` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba753` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e72` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760ba` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5762c5` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5794e6` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5796ce` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579894` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576405` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa60` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c137` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896e7` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b2b3` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb1f` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc4b` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bd01` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c020` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b55` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b794` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b80a` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
