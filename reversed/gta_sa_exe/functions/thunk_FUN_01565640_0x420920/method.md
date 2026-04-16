# Function: `thunk_FUN_01565640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420920` |
| **Signature** | `undefined thunk_FUN_01565640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565640` @ `0x1565640` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x420920\n0x156564a"]
    BB1["Block 1\n0x156564c\n0x1565654"]
    BB2["Block 2\n0x156565e\n0x1565660"]
    BB3["Block 3\n0x1565656\n0x156565b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420920 | 0x156564a | 0 | 2 |
| 1 | 0x156564c | 0x1565654 | 1 | 2 |
| 2 | 0x156565e | 0x1565660 | 2 | 0 |
| 3 | 0x1565656 | 0x156565b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565640["thunk_FUN_01565640"]
    FUN_00674560_caller["FUN_00674560"]
    FUN_00674560_caller --> thunk_FUN_01565640
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> thunk_FUN_01565640
    FUN_0049d641_caller["FUN_0049d641"]
    FUN_0049d641_caller --> thunk_FUN_01565640
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_01565640
    FUN_0042fc40_caller["FUN_0042fc40"]
    FUN_0042fc40_caller --> thunk_FUN_01565640
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674560` | `—` | `0x674560` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_0049d641` | `—` | `0x49d641` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0042fc40` | `—` | `0x42fc40` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6745ef` | FUN_00674560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d69d` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d813` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d996` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fcf2` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd1f` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd39` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd49` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd5d` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd6d` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd81` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fd95` | FUN_0042fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435b22` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430603` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565640` | FUN_01565640 | thunk_FUN_01565640 | — | UNCONDITIONAL_JUMP | No | Yes |
