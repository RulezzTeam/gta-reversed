# Function: `FUN_005ffee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ffee0` |
| **Signature** | `undefined FUN_005ffee0(void)` |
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
    BB0["Block 0\n0x5ffee0\n0x5ffee3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ffee0 | 0x5ffee3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ffee0["FUN_005ffee0"]
    FUN_0065d780_caller["FUN_0065d780"]
    FUN_0065d780_caller --> FUN_005ffee0
    FUN_00671ef0_caller["FUN_00671ef0"]
    FUN_00671ef0_caller --> FUN_005ffee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065d780` | `—` | `0x65d780` |
| `FUN_00671ef0` | `—` | `0x671ef0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65d7d9` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64353b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671fa7` | FUN_00671ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672b4d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
