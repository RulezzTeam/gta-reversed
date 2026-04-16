# Function: `FUN_007194e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7194e0` |
| **Signature** | `undefined FUN_007194e0(void)` |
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
    BB0["Block 0\n0x7194e0\n0x7194e9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7194e0 | 0x7194e9 | 0 | 0 |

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
    FUN_007194e0["FUN_007194e0"]
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_007194e0
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_007194e0
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_007194e0
    FUN_0058a160_caller["FUN_0058a160"]
    FUN_0058a160_caller --> FUN_007194e0
    FUN_005a87f0_caller["FUN_005a87f0"]
    FUN_005a87f0_caller --> FUN_007194e0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007194e0
    FUN_00455000_caller["FUN_00455000"]
    FUN_00455000_caller --> FUN_007194e0
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_007194e0
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_007194e0
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_007194e0
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_007194e0
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_007194e0
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_007194e0
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_007194e0
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_007194e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_0058cc80` | `—` | `0x58cc80` |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574046` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5894f8` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578fe6` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579235` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba761` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44780f` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45514a` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c28f` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579501` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c14e` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c374` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c45c` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c536` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c603` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd15` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce1a` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf1c` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d196` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a244` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c8a4` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8843` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
