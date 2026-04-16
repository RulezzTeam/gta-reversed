# Function: `thunk_FUN_01565130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421770` |
| **Signature** | `undefined thunk_FUN_01565130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565130` @ `0x1565130` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x421770\n0x1565137"]
    BB1["Block 1\n0x156514f\n0x1565168"]
    BB2["Block 2\n0x1565139\n0x156514e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421770 | 0x1565137 | 0 | 2 |
| 1 | 0x156514f | 0x1565168 | 1 | 0 |
| 2 | 0x1565139 | 0x156514e | 1 | 0 |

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
    thunk_FUN_01565130["thunk_FUN_01565130"]
    FUN_00443b00_caller["FUN_00443b00"]
    FUN_00443b00_caller --> thunk_FUN_01565130
    FUN_005de5a0_caller["FUN_005de5a0"]
    FUN_005de5a0_caller --> thunk_FUN_01565130
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00443b00` | `—` | `0x443b00` |
| `FUN_005de5a0` | `—` | `0x5de5a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de5f1` | FUN_005de5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443b31` | FUN_00443b00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565130` | FUN_01565130 | thunk_FUN_01565130 | — | UNCONDITIONAL_JUMP | No | Yes |
