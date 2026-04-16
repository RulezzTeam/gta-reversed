# Function: `FUN_007194f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7194f0` |
| **Signature** | `undefined FUN_007194f0(void)` |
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
    BB0["Block 0\n0x7194f0\n0x7194f9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7194f0 | 0x7194f9 | 0 | 0 |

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
    FUN_007194f0["FUN_007194f0"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_007194f0
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_007194f0
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> FUN_007194f0
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_007194f0
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_007194f0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007194f0
    FUN_0058d240_caller["FUN_0058d240"]
    FUN_0058d240_caller --> FUN_007194f0
    FUN_00728640_caller["FUN_00728640"]
    FUN_00728640_caller --> FUN_007194f0
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> FUN_007194f0
    FUN_0058aea0_caller["FUN_0058aea0"]
    FUN_0058aea0_caller --> FUN_007194f0
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_007194f0
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_007194f0
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_007194f0
    FUN_00589650_caller["FUN_00589650"]
    FUN_00589650_caller --> FUN_007194f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7289c5` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf74` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578fc6` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579215` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7a7` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f54` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5760c4` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5762cf` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5794f0` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57989e` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad74` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d2a9` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896ee` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0b5` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b28f` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb6a` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f579` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b5c` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
