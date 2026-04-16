# Function: `FUN_012a3840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3840` |
| **Signature** | `undefined FUN_012a3840(void)` |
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
    BB0["Block 0\n0x12a3840\n0x12a3885"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3840 | 0x12a3885 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11671c0, 8) |
| call_arg | callee: (ram, 0x1167200, 8) |
| call_arg | callee: (ram, 0x1167330, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3840["FUN_012a3840"]
    FUN_012a3ad0_caller["FUN_012a3ad0"]
    FUN_012a3ad0_caller --> FUN_012a3840
    FUN_012a3960_caller["FUN_012a3960"]
    FUN_012a3960_caller --> FUN_012a3840
    FUN_011671c0_callee["FUN_011671c0"]
    FUN_012a3840 -->|"call"| FUN_011671c0_callee
    FUN_01167200_callee["FUN_01167200"]
    FUN_012a3840 -->|"call"| FUN_01167200_callee
    FUN_01167330_callee["FUN_01167330"]
    FUN_012a3840 -->|"call"| FUN_01167330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3ad0` | `—` | `0x12a3ad0` |
| `FUN_012a3960` | `—` | `0x12a3960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011671c0` | `—` | `0x11671c0` | `0x12a384a` | No | No |  |
| `FUN_01167200` | `—` | `0x1167200` | `0x12a385e` | No | No |  |
| `FUN_01167330` | `—` | `0x1167330` | `0x12a386e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3af0` | FUN_012a3ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3975` | FUN_012a3960 | — | UNCONDITIONAL_CALL | Yes | Yes |
