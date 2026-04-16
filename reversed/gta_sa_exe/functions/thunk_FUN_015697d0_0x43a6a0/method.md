# Function: `thunk_FUN_015697d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a6a0` |
| **Signature** | `undefined thunk_FUN_015697d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015697d0` @ `0x15697d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43a6a0\n0x15697d7"]
    BB1["Block 1\n0x15697d9\n0x15697dc"]
    BB2["Block 2\n0x15697e1\n0x15697e6"]
    BB3["Block 3\n0x15697de\n0x15697e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a6a0 | 0x15697d7 | 0 | 2 |
| 1 | 0x15697d9 | 0x15697dc | 1 | 2 |
| 2 | 0x15697e1 | 0x15697e6 | 2 | 0 |
| 3 | 0x15697de | 0x15697e0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
    thunk_FUN_015697d0["thunk_FUN_015697d0"]
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> thunk_FUN_015697d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48467c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43be26` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bea4` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bf28` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15697d0` | FUN_015697d0 | thunk_FUN_015697d0 | — | UNCONDITIONAL_JUMP | No | Yes |
