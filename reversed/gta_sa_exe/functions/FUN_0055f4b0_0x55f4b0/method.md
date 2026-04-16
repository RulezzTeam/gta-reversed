# Function: `FUN_0055f4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f4b0` |
| **Signature** | `undefined FUN_0055f4b0(void)` |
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
    BB0["Block 0\n0x55f4b0\n0x55f4c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f4b0 | 0x55f4c4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4058b7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055f4b0["FUN_0055f4b0"]
    FUN_005603d0_caller["FUN_005603d0"]
    FUN_005603d0_caller --> FUN_0055f4b0
    FUN_004058b7_callee["FUN_004058b7"]
    FUN_0055f4b0 -->|"call"| FUN_004058b7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005603d0` | `—` | `0x5603d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004058b7` | `—` | `0x4058b7` | `0x55f4c4` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x560613` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56061e` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560633` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560641` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5606ce` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5606fd` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560747` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560776` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607af` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607de` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560803` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560832` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560fb7` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561028` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56103b` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561176` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
