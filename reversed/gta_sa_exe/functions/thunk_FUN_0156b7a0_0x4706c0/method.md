# Function: `thunk_FUN_0156b7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4706c0` |
| **Signature** | `undefined thunk_FUN_0156b7a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b7a0` @ `0x156b7a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4706c0\n0x156b7af"]
    BB1["Block 1\n0x156b7b3\n0x156b7bb"]
    BB2["Block 2\n0x156b7bd\n0x156b7cd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4706c0 | 0x156b7af | 0 | 1 |
| 1 | 0x156b7b3 | 0x156b7bb | 2 | 2 |
| 2 | 0x156b7bd | 0x156b7cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b7a0["thunk_FUN_0156b7a0"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> thunk_FUN_0156b7a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b6419` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b7a0` | FUN_0156b7a0 | thunk_FUN_0156b7a0 | — | UNCONDITIONAL_JUMP | No | Yes |
