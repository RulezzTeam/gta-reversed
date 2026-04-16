# Function: `FUN_0074c790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c790` |
| **Signature** | `undefined FUN_0074c790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74c790\n0x74c7a3"]
    BB1["Block 1\n0x74c7ad\n0x74c7bc"]
    BB2["Block 2\n0x74c7c7\n0x74c7cd"]
    BB3["Block 3\n0x74c7be\n0x74c7c5"]
    BB4["Block 4\n0x74c7c7\n0x74c7cd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c790 | 0x74c7a3 | 0 | 2 |
| 1 | 0x74c7ad | 0x74c7bc | 2 | 2 |
| 2 | 0x74c7c7 | 0x74c7cd | 1 | 0 |
| 3 | 0x74c7be | 0x74c7c5 | 1 | 2 |
| 4 | 0x74c7c7 | 0x74c7cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c790["FUN_0074c790"]
    FUN_00734d80_caller["FUN_00734d80"]
    FUN_00734d80_caller --> FUN_0074c790
    FUN_006d2960_caller["FUN_006d2960"]
    FUN_006d2960_caller --> FUN_0074c790
    FUN_005dad00_caller["FUN_005dad00"]
    FUN_005dad00_caller --> FUN_0074c790
    FUN_004c77e0_caller["FUN_004c77e0"]
    FUN_004c77e0_caller --> FUN_0074c790
    FUN_005da61f_caller["FUN_005da61f"]
    FUN_005da61f_caller --> FUN_0074c790
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_0074c790
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_0074c790
    FUN_005d7e50_caller["FUN_005d7e50"]
    FUN_005d7e50_caller --> FUN_0074c790
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_0074c790
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_0074c790
    FUN_006fdfc0_caller["FUN_006fdfc0"]
    FUN_006fdfc0_caller --> FUN_0074c790
    FUN_004c7aa0_caller["FUN_004c7aa0"]
    FUN_004c7aa0_caller --> FUN_0074c790
    FUN_006ff350_caller["FUN_006ff350"]
    FUN_006ff350_caller --> FUN_0074c790
    FUN_005d71c0_caller["FUN_005d71c0"]
    FUN_005d71c0_caller --> FUN_0074c790
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_0074c790
    FUN_004c7870_caller["FUN_004c7870"]
    FUN_004c7870_caller --> FUN_0074c790
    FUN_004c79a0_caller["FUN_004c79a0"]
    FUN_004c79a0_caller --> FUN_0074c790
    None_callee[""]
    FUN_0074c790 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00734d80` | `—` | `0x734d80` |
| `FUN_006d2960` | `—` | `0x6d2960` |
| `FUN_005dad00` | `—` | `0x5dad00` |
| `FUN_004c77e0` | `—` | `0x4c77e0` |
| `FUN_005da61f` | `—` | `0x5da61f` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_005d7e50` | `—` | `0x5d7e50` |
| `FUN_006d3700` | `—` | `0x6d3700` |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_006fdfc0` | `—` | `0x6fdfc0` |
| `FUN_004c7aa0` | `—` | `0x4c7aa0` |
| `FUN_006ff350` | `—` | `0x6ff350` |
| `FUN_005d71c0` | `—` | `0x5d71c0` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_004c7870` | `—` | `0x4c7870` |
| `FUN_004c79a0` | `—` | `0x4c79a0` |
| `FUN_004c7930` | `—` | `0x4c7930` |
| `FUN_004c83e0` | `—` | `0x4c83e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x74c7b5` | Yes | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd318` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734d92` | FUN_00734d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53600a` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d38e3` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37e6` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35cf` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d71d1` | FUN_005d71c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7e60` | FUN_005d7e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da620` | FUN_005da61f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff3d4` | FUN_006ff350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff3ff` | FUN_006ff350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daed2` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2976` | FUN_006d2960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c781d` | FUN_004c77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c78e4` | FUN_004c7870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c796a` | FUN_004c7930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79c6` | FUN_004c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7ada` | FUN_004c7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8408` | FUN_004c83e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c841a` | FUN_004c83e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9443` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdfcf` | FUN_006fdfc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe0e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9423` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
