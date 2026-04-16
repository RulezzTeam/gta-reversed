# Function: `FUN_00719430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719430` |
| **Signature** | `undefined FUN_00719430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x719430\n0x719461"]
    BB1["Block 1\n0x719463\n0x71947f"]
    BB2["Block 2\n0x719484\n0x719484"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719430 | 0x719461 | 0 | 2 |
| 1 | 0x719463 | 0x71947f | 1 | 1 |
| 2 | 0x719484 | 0x719484 | 2 | 0 |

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
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719430["FUN_00719430"]
    FUN_0057d8d0_caller["FUN_0057d8d0"]
    FUN_0057d8d0_caller --> FUN_00719430
    FUN_0058aa50_caller["FUN_0058aa50"]
    FUN_0058aa50_caller --> FUN_00719430
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_00719430
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_00719430
    FUN_00744ae0_caller["FUN_00744ae0"]
    FUN_00744ae0_caller --> FUN_00719430
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_00719430
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00719430
    FUN_0057e24a_caller["FUN_0057e24a"]
    FUN_0057e24a_caller --> FUN_00719430
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> FUN_00719430
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_00719430
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_00719430
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_00719430
    FUN_0058c6a0_caller["FUN_0058c6a0"]
    FUN_0058c6a0_caller --> FUN_00719430
    FUN_00574900_caller["FUN_00574900"]
    FUN_00574900_caller --> FUN_00719430
    FUN_0045c210_caller["FUN_0045c210"]
    FUN_0045c210_caller --> FUN_00719430
    FUN_00580e00_caller["FUN_00580e00"]
    FUN_00580e00_caller --> FUN_00719430
    FUN_00721660_caller["FUN_00721660"]
    FUN_00721660_caller --> FUN_00719430
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00719430 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057d8d0` | `—` | `0x57d8d0` |
| `FUN_0058aa50` | `—` | `0x58aa50` |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00744ae0` | `—` | `0x744ae0` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0057e24a` | `—` | `0x57e24a` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_0058c6a0` | `—` | `0x58c6a0` |
| `FUN_00574900` | `—` | `0x574900` |
| `FUN_0045c210` | `—` | `0x45c210` |
| `FUN_00580e00` | `—` | `0x580e00` |
| `FUN_00721660` | `—` | `0x721660` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0057e6e0` | `—` | `0x57e6e0` |
| `FUN_00573ee0` | `—` | `0x573ee0` |
| `FUN_0071a220` | `—` | `0x71a220` |
| `FUN_0058ca50` | `—` | `0x58ca50` |
| `FUN_0058cc80` | `—` | `0x58cc80` |
| `FUN_005893b0` | `—` | `0x5893b0` |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_005a8660` | `—` | `0x5a8660` |
| `FUN_00455000` | `—` | `0x455000` |
| `FUN_0058d240` | `—` | `0x58d240` |
| `FUN_00728640` | `—` | `0x728640` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_0058aea0` | `—` | `0x58aea0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_0058d9a0` | `—` | `0x58d9a0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_00576320` | `—` | `0x576320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x71947a` | No | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574069` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573f3b` | FUN_00573ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a5c5` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289e0` | FUN_00728640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e7e2` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57eaff` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ebf2` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ec68` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ed21` | FUN_0057e6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e2cc` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e355` | FUN_0057e24a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58960b` | FUN_005893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a86df` | FUN_005a8660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8755` | FUN_005a8660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cfda` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5790fc` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792bc` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba734` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447839` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455176` | FUN_00455000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c2be` | FUN_0045c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9fba` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575f1b` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576177` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579606` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579778` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579a9c` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574d82` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574df4` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574fc5` | FUN_00574900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576347` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57da28` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57da71` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dacf` | FUN_0057d8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f6d9` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fa13` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57fd19` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581050` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5813fc` | FUN_00580e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ae02` | FUN_0058aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c0f1` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c300` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd5e` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce63` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf65` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d1df` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d429` | FUN_0058d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cc41` | FUN_0058ca50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896cd` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589943` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a0ce` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a294` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b0ed` | FUN_0058aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b37c` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b523` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb74` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bca1` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c900` | FUN_0058c6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dddc` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ded2` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58df4a` | FUN_0058d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ebdd` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f4a5` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f4e7` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7216d8` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7219a0` | FUN_00721660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x744b08` | FUN_00744ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579f42` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579ff8` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a04d` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc71a80` | — | FUN_00719430 | — | READ | Yes | Yes |
