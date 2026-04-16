# Function: `thunk_FUN_0156ddb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ca50` |
| **Signature** | `undefined thunk_FUN_0156ddb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ddb0` @ `0x156ddb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49ca50\n0x156dddd"]
    BB1["Block 1\n0x156ddf2\n0x156ddf2"]
    BB2["Block 2\n0x156dddf\n0x156ddf0"]
    BB3["Block 3\n0x156ddf4\n0x156de0e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ca50 | 0x156dddd | 0 | 2 |
| 1 | 0x156ddf2 | 0x156ddf2 | 1 | 1 |
| 2 | 0x156dddf | 0x156ddf0 | 1 | 1 |
| 3 | 0x156ddf4 | 0x156de0e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x49c8f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ddb0["thunk_FUN_0156ddb0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_0156ddb0
    operator_new_callee["operator_new"]
    thunk_FUN_0156ddb0 -->|"call"| operator_new_callee
    thunk_FUN_0156fa80_callee["thunk_FUN_0156fa80"]
    thunk_FUN_0156ddb0 -->|"call"| thunk_FUN_0156fa80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x156ddc8` | No | No |  |
| `thunk_FUN_0156fa80` | `—` | `0x49c8f0` | `0x156ddeb` | No | Yes | FUN_0156fa80 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf932` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ddb0` | FUN_0156ddb0 | thunk_FUN_0156ddb0 | — | UNCONDITIONAL_JUMP | No | Yes |
