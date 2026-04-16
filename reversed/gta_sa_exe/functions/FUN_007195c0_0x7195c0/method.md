# Function: `FUN_007195c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7195c0` |
| **Signature** | `undefined FUN_007195c0(void)` |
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
    BB0["Block 0\n0x7195c0\n0x7195d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7195c0 | 0x7195d3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007195c0["FUN_007195c0"]
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_007195c0
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_007195c0
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_007195c0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007195c0
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_007195c0
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_007195c0
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_007195c0
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_007195c0
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_007195c0
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_007195c0
    FUN_0058ca50_caller["FUN_0058ca50"]
    FUN_0058ca50_caller --> FUN_007195c0
    FUN_0058cc80_caller["FUN_0058cc80"]
    FUN_0058cc80_caller --> FUN_007195c0
    FUN_005893b0_caller["FUN_005893b0"]
    FUN_005893b0_caller --> FUN_007195c0
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_007195c0
    FUN_0058a160_caller["FUN_0058a160"]
    FUN_0058a160_caller --> FUN_007195c0
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_007195c0
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> FUN_007195c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_0058cc80` | `—` | `0x58cc80` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005a87f0` | `—` | `0x5a87f0` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57401b` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5894a1` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf39` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba76a` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4477ec` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455068` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c274` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f0c` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5794bd` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ad16` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c15b` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c29d` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ccb0` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cdbb` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ceb7` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d13b` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d29b` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cba0` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896a5` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a1fc` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b07b` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b255` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb32` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc5b` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c842` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dc97` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eb1e` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f538` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a882c` | FUN_005a87f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216a8` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721973` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b7a4` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
