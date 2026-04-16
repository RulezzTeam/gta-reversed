# Function: `FUN_0145dcfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145dcfc` |
| **Signature** | `undefined FUN_0145dcfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145dcfc\n0x145dd02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145dcfc | 0x145dd02 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145dcfc["FUN_0145dcfc"]
    FUN_0145d87c_caller["FUN_0145d87c"]
    FUN_0145d87c_caller --> FUN_0145dcfc
    FUN_0145e05c_caller["FUN_0145e05c"]
    FUN_0145e05c_caller --> FUN_0145dcfc
    _Rotate___caller["_Rotate<>"]
    _Rotate___caller --> FUN_0145dcfc
    FUN_0145ddac_caller["FUN_0145ddac"]
    FUN_0145ddac_caller --> FUN_0145dcfc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d87c` | `—` | `0x145d87c` |
| `FUN_0145e05c` | `—` | `0x145e05c` |
| `_Rotate<>` | `—` | `0x145e10c` |
| `FUN_0145ddac` | `—` | `0x145ddac` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d894` | FUN_0145d87c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d8a1` | FUN_0145d87c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ddc4` | FUN_0145ddac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e092` | FUN_0145e05c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e113` | _Rotate<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e120` | _Rotate<> | — | UNCONDITIONAL_CALL | Yes | Yes |
