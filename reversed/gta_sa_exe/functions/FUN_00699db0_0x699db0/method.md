# Function: `FUN_00699db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699db0` |
| **Signature** | `undefined FUN_00699db0(void)` |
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
    BB0["Block 0\n0x699db0\n0x699db2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699db0 | 0x699db2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699db0["FUN_00699db0"]
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_00699db0
    FUN_005f68a0_caller["FUN_005f68a0"]
    FUN_005f68a0_caller --> FUN_00699db0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00699db0
    FUN_00407e60_callee["FUN_00407e60"]
    FUN_00699db0 -->|"call"| FUN_00407e60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fab60` | `—` | `0x5fab60` |
| `FUN_005f68a0` | `—` | `0x5f68a0` |
| `FUN_0069bca0` | `—` | `0x69bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e60` | `—` | `0x407e60` | `0x699db2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f68a3` | FUN_005f68a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fab8e` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bccc` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bcd8` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c4f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
