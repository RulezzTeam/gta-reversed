# Function: `thunk_FUN_0156f0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ada0` |
| **Signature** | `undefined thunk_FUN_0156f0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f0d0` @ `0x156f0d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49ada0\n0x156f0db"]
    BB1["Block 1\n0x156f0dd\n0x156f0e1"]
    BB2["Block 2\n0x156f0e6\n0x156f0e8"]
    BB3["Block 3\n0x156f0ea\n0x156f0f0"]
    BB4["Block 4\n0x156f0f2\n0x156f0f2"]
    BB5["Block 5\n0x156f0f5\n0x156f100"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ada0 | 0x156f0db | 0 | 2 |
| 1 | 0x156f0dd | 0x156f0e1 | 1 | 1 |
| 2 | 0x156f0e6 | 0x156f0e8 | 2 | 2 |
| 3 | 0x156f0ea | 0x156f0f0 | 1 | 2 |
| 4 | 0x156f0f2 | 0x156f0f2 | 2 | 1 |
| 5 | 0x156f0f5 | 0x156f100 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f0d0["thunk_FUN_0156f0d0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_0156f0d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bc3f` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f0d0` | FUN_0156f0d0 | thunk_FUN_0156f0d0 | — | UNCONDITIONAL_JUMP | No | Yes |
