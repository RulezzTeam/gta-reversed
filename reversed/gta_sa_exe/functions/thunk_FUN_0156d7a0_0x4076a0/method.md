# Function: `thunk_FUN_0156d7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4076a0` |
| **Signature** | `undefined thunk_FUN_0156d7a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d7a0` @ `0x156d7a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4076a0\n0x156d7a7"]
    BB1["Block 1\n0x156d7a9\n0x156d7b0"]
    BB2["Block 2\n0x156d7b5\n0x156d7ba"]
    BB3["Block 3\n0x156d7b2\n0x156d7b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4076a0 | 0x156d7a7 | 0 | 2 |
| 1 | 0x156d7a9 | 0x156d7b0 | 1 | 2 |
| 2 | 0x156d7b5 | 0x156d7ba | 2 | 0 |
| 3 | 0x156d7b2 | 0x156d7b4 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d7a0["thunk_FUN_0156d7a0"]
    FUN_004e4f70_caller["FUN_004e4f70"]
    FUN_004e4f70_caller --> thunk_FUN_0156d7a0
    FUN_0065e7f7_caller["FUN_0065e7f7"]
    FUN_0065e7f7_caller --> thunk_FUN_0156d7a0
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> thunk_FUN_0156d7a0
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> thunk_FUN_0156d7a0
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> thunk_FUN_0156d7a0
    FUN_004e7630_caller["FUN_004e7630"]
    FUN_004e7630_caller --> thunk_FUN_0156d7a0
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> thunk_FUN_0156d7a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4f70` | `—` | `0x4e4f70` |
| `FUN_0065e7f7` | `—` | `0x65e7f7` |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_004e7630` | `—` | `0x4e7630` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e66d0` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6d49` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4fca` | FUN_004e4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e844` | FUN_0065e7f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66fe42` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e61b5` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e7d8` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d7a0` | FUN_0156d7a0 | thunk_FUN_0156d7a0 | — | UNCONDITIONAL_JUMP | No | Yes |
