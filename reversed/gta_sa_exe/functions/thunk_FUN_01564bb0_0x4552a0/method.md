# Function: `thunk_FUN_01564bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4552a0` |
| **Signature** | `undefined thunk_FUN_01564bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564bb0` @ `0x1564bb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4552a0\n0x1564bb7"]
    BB1["Block 1\n0x1564bb9\n0x1564bcf"]
    BB2["Block 2\n0x1564bd1\n0x1564bd1"]
    BB3["Block 3\n0x1564bd4\n0x1564bd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4552a0 | 0x1564bb7 | 0 | 2 |
| 1 | 0x1564bb9 | 0x1564bcf | 1 | 2 |
| 2 | 0x1564bd1 | 0x1564bd1 | 2 | 1 |
| 3 | 0x1564bd4 | 0x1564bd4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564bb0["thunk_FUN_01564bb0"]
    FUN_00585bf0_caller["FUN_00585bf0"]
    FUN_00585bf0_caller --> thunk_FUN_01564bb0
    FUN_00587000_caller["FUN_00587000"]
    FUN_00587000_caller --> thunk_FUN_01564bb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00585bf0` | `—` | `0x585bf0` |
| `FUN_00587000` | `—` | `0x587000` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5870fd` | FUN_00587000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ce68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cf4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4854c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aafb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4946f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4805bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b1ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585ef2` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564bb0` | FUN_01564bb0 | thunk_FUN_01564bb0 | — | UNCONDITIONAL_JUMP | No | Yes |
