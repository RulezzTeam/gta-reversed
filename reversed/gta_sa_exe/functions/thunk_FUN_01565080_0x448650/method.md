# Function: `thunk_FUN_01565080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448650` |
| **Signature** | `undefined thunk_FUN_01565080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565080` @ `0x1565080` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x448650\n0x1565085"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448650 | 0x1565085 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565080["thunk_FUN_01565080"]
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> thunk_FUN_01565080
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> thunk_FUN_01565080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_0052913d` | `—` | `0x52913d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528a6e` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529b9e` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565080` | FUN_01565080 | thunk_FUN_01565080 | — | UNCONDITIONAL_JUMP | No | Yes |
