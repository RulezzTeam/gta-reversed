# Function: `FUN_006e2d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2d60` |
| **Signature** | `undefined FUN_006e2d60(void)` |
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
    BB0["Block 0\n0x6e2d60\n0x6e2d83"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2d60 | 0x6e2d83 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5dd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2d60["FUN_006e2d60"]
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_006e2d60
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_006e2d60
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006e2d60
    FUN_006d5dd0_callee["FUN_006d5dd0"]
    FUN_006e2d60 -->|"call"| FUN_006d5dd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f380` | `—` | `0x45f380` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5dd0` | `—` | `0x6d5dd0` | `0x6e2d7b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 0 |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2cbe` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2ab7` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2af0` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b29` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b65` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2baf` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2be8` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c21` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c5a` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c8c` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f435` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f471` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f4ad` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f4eb` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f520` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f555` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f68f` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f7cd` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f900` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fa33` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fb7a` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
