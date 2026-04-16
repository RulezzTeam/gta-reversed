# Function: `thunk_FUN_0156f080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ade0` |
| **Signature** | `undefined thunk_FUN_0156f080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f080` @ `0x156f080` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49ade0\n0x156f08b"]
    BB1["Block 1\n0x156f08d\n0x156f091"]
    BB2["Block 2\n0x156f096\n0x156f098"]
    BB3["Block 3\n0x156f09a\n0x156f0a0"]
    BB4["Block 4\n0x156f0a2\n0x156f0a2"]
    BB5["Block 5\n0x156f0a5\n0x156f0ae"]
    BB6["Block 6\n0x156f0be\n0x156f0c8"]
    BB7["Block 7\n0x156f0b0\n0x156f0b1"]
    BB8["Block 8\n0x156f0c9\n0x156f0cb"]
    BB9["Block 9\n0x156f0b3\n0x156f0bd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ade0 | 0x156f08b | 0 | 2 |
| 1 | 0x156f08d | 0x156f091 | 1 | 1 |
| 2 | 0x156f096 | 0x156f098 | 2 | 2 |
| 3 | 0x156f09a | 0x156f0a0 | 1 | 2 |
| 4 | 0x156f0a2 | 0x156f0a2 | 2 | 1 |
| 5 | 0x156f0a5 | 0x156f0ae | 2 | 2 |
| 6 | 0x156f0be | 0x156f0c8 | 1 | 0 |
| 7 | 0x156f0b0 | 0x156f0b1 | 1 | 2 |
| 8 | 0x156f0c9 | 0x156f0cb | 1 | 0 |
| 9 | 0x156f0b3 | 0x156f0bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f080["thunk_FUN_0156f080"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_0156f080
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
| `0x46b9db` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f080` | FUN_0156f080 | thunk_FUN_0156f080 | — | UNCONDITIONAL_JUMP | No | Yes |
