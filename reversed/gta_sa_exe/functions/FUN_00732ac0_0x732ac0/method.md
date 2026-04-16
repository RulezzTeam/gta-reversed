# Function: `FUN_00732ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732ac0` |
| **Signature** | `undefined FUN_00732ac0(void)` |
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
    BB0["Block 0\n0x732ac0\n0x732ad0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732ac0 | 0x732ad0 | 0 | 0 |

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
    FUN_00732ac0["FUN_00732ac0"]
    FUN_0067e600_caller["FUN_0067e600"]
    FUN_0067e600_caller --> FUN_00732ac0
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_00732ac0
    FUN_005df179_caller["FUN_005df179"]
    FUN_005df179_caller --> FUN_00732ac0
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_00732ac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_005df179` | `—` | `0x5df179` |
| `FUN_006098f0` | `—` | `0x6098f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5df17e` | FUN_005df179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e39eb` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e39fe` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e632` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60995a` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
