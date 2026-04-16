# Function: `FUN_01243940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243940` |
| **Signature** | `undefined FUN_01243940(void)` |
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
    BB0["Block 0\n0x1243940\n0x1243959"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243940 | 0x1243959 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243940["FUN_01243940"]
    FUN_00cc0aa0_caller["FUN_00cc0aa0"]
    FUN_00cc0aa0_caller --> FUN_01243940
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_01243940
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01243940
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_01243940
    FUN_011696c0_caller["FUN_011696c0"]
    FUN_011696c0_caller --> FUN_01243940
    FUN_00cc1ec0_caller["FUN_00cc1ec0"]
    FUN_00cc1ec0_caller --> FUN_01243940
    FUN_01242b50_caller["FUN_01242b50"]
    FUN_01242b50_caller --> FUN_01243940
    FUN_01021950_caller["FUN_01021950"]
    FUN_01021950_caller --> FUN_01243940
    FUN_01242d90_caller["FUN_01242d90"]
    FUN_01242d90_caller --> FUN_01243940
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_01243940
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_01243940
    FUN_012a6a70_caller["FUN_012a6a70"]
    FUN_012a6a70_caller --> FUN_01243940
    FUN_01244c60_callee["FUN_01244c60"]
    FUN_01243940 -->|"call"| FUN_01244c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc0aa0` | `—` | `0xcc0aa0` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_011696c0` | `—` | `0x11696c0` |
| `FUN_00cc1ec0` | `—` | `0xcc1ec0` |
| `FUN_01242b50` | `—` | `0x1242b50` |
| `FUN_01021950` | `—` | `0x1021950` |
| `FUN_01242d90` | `—` | `0x1242d90` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_012a6a70` | `—` | `0x12a6a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c60` | `—` | `0x1244c60` | `0x124394e` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0ab7` | FUN_00cc0aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11696d1` | FUN_011696c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1ed7` | FUN_00cc1ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242b65` | FUN_01242b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0821` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0f4d` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021961` | FUN_01021950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242dac` | FUN_01242d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6ab5` | FUN_012a6a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242c51` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244bfd` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a96` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
