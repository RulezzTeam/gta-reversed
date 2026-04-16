# Function: `FUN_01244700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244700` |
| **Signature** | `undefined FUN_01244700(void)` |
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
    BB0["Block 0\n0x1244700\n0x1244719"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244700 | 0x1244719 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245730, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01244700["FUN_01244700"]
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_01244700
    FUN_00cc1ef0_caller["FUN_00cc1ef0"]
    FUN_00cc1ef0_caller --> FUN_01244700
    FUN_00cc2660_caller["FUN_00cc2660"]
    FUN_00cc2660_caller --> FUN_01244700
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_01244700
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_01244700
    FUN_00cc0960_caller["FUN_00cc0960"]
    FUN_00cc0960_caller --> FUN_01244700
    FUN_01245730_callee["FUN_01245730"]
    FUN_01244700 -->|"call"| FUN_01245730_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01244700 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_00cc1ef0` | `—` | `0xcc1ef0` |
| `FUN_00cc2660` | `—` | `0xcc2660` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_00cc0960` | `—` | `0xcc0960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245730` | `—` | `0x1245730` | `0x1244707` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1244710` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc099e` | FUN_00cc0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1f2a` | FUN_00cc1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2696` | FUN_00cc2660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0790` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0896` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242bc0` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242cc6` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243a00` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b0b` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
