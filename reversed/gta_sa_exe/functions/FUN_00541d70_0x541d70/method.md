# Function: `FUN_00541d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541d70` |
| **Signature** | `undefined FUN_00541d70(void)` |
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
    BB0["Block 0\n0x541d70\n0x541d70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541d70 | 0x541d70 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541d70["FUN_00541d70"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00541d70
    FUN_004076c0_caller["FUN_004076c0"]
    FUN_004076c0_caller --> FUN_00541d70
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_00541d70
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_00541d70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_004076c0` | `—` | `0x4076c0` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |
| `FUN_005744d0` | `—` | `0x5744d0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748df2` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4076c1` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e8a4` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5745d0` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
