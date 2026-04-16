# Function: `FUN_00407ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ac0` |
| **Signature** | `undefined FUN_00407ac0(void)` |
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
    BB0["Block 0\n0x407ac0\n0x407ac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407ac0 | 0x407ac0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407ac0["FUN_00407ac0"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_00407ac0
    FUN_005b13f0_caller["FUN_005b13f0"]
    FUN_005b13f0_caller --> FUN_00407ac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_005b13f0` | `—` | `0x5b13f0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b142d` | FUN_005b13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441487` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
