# Function: `thunk_FUN_0156e2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463ca0` |
| **Signature** | `undefined thunk_FUN_0156e2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e2b0` @ `0x156e2b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x463ca0\n0x156e2bc"]
    BB1["Block 1\n0x156e2c8\n0x156e2cc"]
    BB2["Block 2\n0x156e2be\n0x156e2c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463ca0 | 0x156e2bc | 0 | 2 |
| 1 | 0x156e2c8 | 0x156e2cc | 1 | 0 |
| 2 | 0x156e2be | 0x156e2c5 | 1 | 0 |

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
    thunk_FUN_0156e2b0["thunk_FUN_0156e2b0"]
    FUN_00463d50_caller["FUN_00463d50"]
    FUN_00463d50_caller --> thunk_FUN_0156e2b0
    FUN_00464250_caller["FUN_00464250"]
    FUN_00464250_caller --> thunk_FUN_0156e2b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00463d50` | `—` | `0x463d50` |
| `FUN_00464250` | `—` | `0x464250` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4642b9` | FUN_00464250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463dd7` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464011` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e2b0` | FUN_0156e2b0 | thunk_FUN_0156e2b0 | — | UNCONDITIONAL_JUMP | No | Yes |
