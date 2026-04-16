# Function: `FUN_005e0460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0460` |
| **Signature** | `undefined FUN_005e0460(void)` |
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
    BB0["Block 0\n0x5e0460\n0x5e0478"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0460 | 0x5e0478 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0460["FUN_005e0460"]
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_005e0460
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0460 -->|"call"| FUN_00681740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e046e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x660140` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6628f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6632d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663e51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
