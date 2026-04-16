# Function: `FUN_00588b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588b50` |
| **Signature** | `undefined FUN_00588b50(void)` |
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
    BB0["Block 0\n0x588b50\n0x588b5a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588b50 | 0x588b5a | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00588b50["FUN_00588b50"]
    FUN_0055b980_caller["FUN_0055b980"]
    FUN_0055b980_caller --> FUN_00588b50
    FUN_00559760_caller["FUN_00559760"]
    FUN_00559760_caller --> FUN_00588b50
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00588b50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055b980` | `—` | `0x55b980` |
| `FUN_00559760` | `—` | `0x559760` |
| `FUN_00457410` | `—` | `0x457410` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55979f` | FUN_00559760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b9b4` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476323` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458165` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaa474` | — | FUN_00588b50 | — | READ | Yes | Yes |
