# Function: `FUN_012a91b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a91b0` |
| **Signature** | `undefined FUN_012a91b0(void)` |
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
    BB0["Block 0\n0x12a91b0\n0x12a91d7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a91b0 | 0x12a91d7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a91e0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a91b0["FUN_012a91b0"]
    FUN_012aa110_caller["FUN_012aa110"]
    FUN_012aa110_caller --> FUN_012a91b0
    FUN_012a9150_caller["FUN_012a9150"]
    FUN_012a9150_caller --> FUN_012a91b0
    FUN_012a91e0_callee["FUN_012a91e0"]
    FUN_012a91b0 -->|"call"| FUN_012a91e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa110` | `—` | `0x12aa110` |
| `FUN_012a9150` | `—` | `0x12a9150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a91e0` | `—` | `0x12a91e0` | `0x12a91c4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9192` | FUN_012a9150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa156` | FUN_012aa110 | — | UNCONDITIONAL_CALL | Yes | Yes |
