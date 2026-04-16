# Function: `FUN_005a2cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a2cb0` |
| **Signature** | `undefined FUN_005a2cb0(void)` |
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
    BB0["Block 0\n0x5a2cb0\n0x5a2ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a2cb0 | 0x5a2ccc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404cac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a2cb0["FUN_005a2cb0"]
    FUN_005a2d00_caller["FUN_005a2d00"]
    FUN_005a2d00_caller --> FUN_005a2cb0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_005a2cb0
    FUN_00404cac_callee["FUN_00404cac"]
    FUN_005a2cb0 -->|"call"| FUN_00404cac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2d00` | `—` | `0x5a2d00` |
| `FUN_006a8588` | `—` | `0x6a8588` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404cac` | `—` | `0x404cac` | `0x5a2ccc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a2e05` | FUN_005a2d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8690` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a86b2` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a86d4` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8730` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
