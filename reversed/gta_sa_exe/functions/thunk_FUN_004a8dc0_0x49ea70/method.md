# Function: `thunk_FUN_004a8dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ea70` |
| **Signature** | `undefined thunk_FUN_004a8dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004a8dc0` @ `0x4a8dc0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49ea70\n0x4a8dc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ea70 | 0x4a8dc0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004a8dc0["thunk_FUN_004a8dc0"]
    FUN_004a1280_caller["FUN_004a1280"]
    FUN_004a1280_caller --> thunk_FUN_004a8dc0
    FUN_004a12d0_caller["FUN_004a12d0"]
    FUN_004a12d0_caller --> thunk_FUN_004a8dc0
    FUN_004a11c0_caller["FUN_004a11c0"]
    FUN_004a11c0_caller --> thunk_FUN_004a8dc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1280` | `—` | `0x4a1280` |
| `FUN_004a12d0` | `—` | `0x4a12d0` |
| `FUN_004a11c0` | `—` | `0x4a11c0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a12ab` | FUN_004a1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a12fb` | FUN_004a12d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a11c3` | FUN_004a11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4a8dc0` | FUN_004a8dc0 | thunk_FUN_004a8dc0 | — | UNCONDITIONAL_JUMP | No | Yes |
