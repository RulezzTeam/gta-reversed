# Function: `thunk_FUN_0156acc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c3b0` |
| **Signature** | `undefined thunk_FUN_0156acc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156acc0` @ `0x156acc0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49c3b0\n0x156accb"]
    BB1["Block 1\n0x156acd2\n0x156acd9"]
    BB2["Block 2\n0x156accd\n0x156accf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c3b0 | 0x156accb | 0 | 2 |
| 1 | 0x156acd2 | 0x156acd9 | 1 | 0 |
| 2 | 0x156accd | 0x156accf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156acc0["thunk_FUN_0156acc0"]
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> thunk_FUN_0156acc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049c490` | `—` | `0x49c490` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c820` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156acc0` | FUN_0156acc0 | thunk_FUN_0156acc0 | — | UNCONDITIONAL_JUMP | No | Yes |
