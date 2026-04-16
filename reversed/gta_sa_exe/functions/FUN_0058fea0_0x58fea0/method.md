# Function: `FUN_0058fea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58fea0` |
| **Signature** | `undefined FUN_0058fea0(void)` |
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
    BB0["Block 0\n0x58fea0\n0x58fece"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58fea0 | 0x58fece | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7170c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0058fea0["FUN_0058fea0"]
    FUN_00447790_caller["FUN_00447790"]
    FUN_00447790_caller --> FUN_0058fea0
    FUN_00590370_caller["FUN_00590370"]
    FUN_00590370_caller --> FUN_0058fea0
    FUN_0058a160_caller["FUN_0058a160"]
    FUN_0058a160_caller --> FUN_0058fea0
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_0058fea0
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> FUN_0058fea0
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_0058fea0
    FUN_00589190_caller["FUN_00589190"]
    FUN_00589190_caller --> FUN_0058fea0
    FUN_0058d12f_caller["FUN_0058d12f"]
    FUN_0058d12f_caller --> FUN_0058fea0
    FUN_00574010_caller["FUN_00574010"]
    FUN_00574010_caller --> FUN_0058fea0
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_0058fea0
    FUN_0058b180_caller["FUN_0058b180"]
    FUN_0058b180_caller --> FUN_0058fea0
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_0058fea0
    FUN_005890a0_caller["FUN_005890a0"]
    FUN_005890a0_caller --> FUN_0058fea0
    FUN_00589270_caller["FUN_00589270"]
    FUN_00589270_caller --> FUN_0058fea0
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_0058fea0
    FUN_00720fd0_caller["FUN_00720fd0"]
    FUN_00720fd0_caller --> FUN_0058fea0
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_0058fea0
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058fea0 -->|"call"| FUN_007170c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447790` | `—` | `0x447790` |
| `FUN_00590370` | `—` | `0x590370` |
| `FUN_0058a160` | `—` | `0x58a160` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_00589190` | `—` | `0x589190` |
| `FUN_0058d12f` | `—` | `0x58d12f` |
| `FUN_00574010` | `—` | `0x574010` |
| `FUN_0057f300` | `—` | `0x57f300` |
| `FUN_0058b180` | `—` | `0x58b180` |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_005890a0` | `—` | `0x5890a0` |
| `FUN_00589270` | `—` | `0x589270` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00720fd0` | `—` | `0x720fd0` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_0058cc80` | `—` | `0x58cc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58fec6` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574061` | FUN_00574010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590381` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590398` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5903b0` | FUN_00590370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588279` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5882d0` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476467` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721034` | FUN_00720fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72104d` | FUN_00720fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x721067` | FUN_00720fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cfd2` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5792b4` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447831` | FUN_00447790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9f9c` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e9fb2` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5795fe` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57961a` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f6d1` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cd56` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ce5b` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58cf5d` | FUN_0058cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d1d7` | FUN_0058d12f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a28c` | FUN_0058a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b374` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b51b` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b5ce` | FUN_0058b180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bb6c` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bc99` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ebd5` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589102` | FUN_005890a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5891f1` | FUN_00589190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589337` | FUN_00589270 | — | UNCONDITIONAL_CALL | Yes | Yes |
