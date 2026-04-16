# Function: `thunk_FUN_0156ab40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420950` |
| **Signature** | `undefined thunk_FUN_0156ab40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ab40` @ `0x156ab40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x420950\n0x156ab4a"]
    BB1["Block 1\n0x156ab4c\n0x156ab54"]
    BB2["Block 2\n0x156ab5b\n0x156ab60"]
    BB3["Block 3\n0x156ab56\n0x156ab58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420950 | 0x156ab4a | 0 | 2 |
| 1 | 0x156ab4c | 0x156ab54 | 1 | 2 |
| 2 | 0x156ab5b | 0x156ab60 | 2 | 0 |
| 3 | 0x156ab56 | 0x156ab58 | 1 | 0 |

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
    thunk_FUN_0156ab40["thunk_FUN_0156ab40"]
    FUN_0049d641_caller["FUN_0049d641"]
    FUN_0049d641_caller --> thunk_FUN_0156ab40
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_0156ab40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049d641` | `—` | `0x49d641` |
| `FUN_00430056` | `—` | `0x430056` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49d6b8` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d82e` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49d9b1` | FUN_0049d641 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4305b8` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ab40` | FUN_0156ab40 | thunk_FUN_0156ab40 | — | UNCONDITIONAL_JUMP | No | Yes |
