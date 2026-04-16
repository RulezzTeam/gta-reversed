# Function: `FUN_005e05b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e05b0` |
| **Signature** | `undefined FUN_005e05b0(void)` |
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
    BB0["Block 0\n0x5e05b0\n0x5e05b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e05b0 | 0x5e05b2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4040a5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e05b0["FUN_005e05b0"]
    FUN_005e0670_caller["FUN_005e0670"]
    FUN_005e0670_caller --> FUN_005e05b0
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_005e05b0
    FUN_00605165_caller["FUN_00605165"]
    FUN_00605165_caller --> FUN_005e05b0
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_005e05b0
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_005e05b0
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_005e05b0
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_005e05b0
    FUN_004040a5_callee["FUN_004040a5"]
    FUN_005e05b0 -->|"call"| FUN_004040a5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e0670` | `—` | `0x5e0670` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_00605165` | `—` | `0x605165` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_006930f7` | `—` | `0x6930f7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004040a5` | `—` | `0x4040a5` | `0x5e05b2` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69332b` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5c5c` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605285` | FUN_00605165 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e06b5` | FUN_005e0670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62462d` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ceee` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680d27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68147a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6c50` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6cfb` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f64db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6545` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ceff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d167` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
