# Function: `thunk_FUN_01565300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463c40` |
| **Signature** | `undefined thunk_FUN_01565300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565300` @ `0x1565300` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x463c40\n0x1565309"]
    BB1["Block 1\n0x156530c\n0x156530e"]
    BB2["Block 2\n0x1565310\n0x1565310"]
    BB3["Block 3\n0x1565314\n0x1565318"]
    BB4["Block 4\n0x156531a\n0x156531a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463c40 | 0x1565309 | 0 | 1 |
| 1 | 0x156530c | 0x156530e | 2 | 2 |
| 2 | 0x1565310 | 0x1565310 | 1 | 1 |
| 3 | 0x1565314 | 0x1565318 | 2 | 2 |
| 4 | 0x156531a | 0x156531a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000011, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565300["thunk_FUN_01565300"]
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> thunk_FUN_01565300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004342a0` | `—` | `0x4342a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43431f` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565300` | FUN_01565300 | thunk_FUN_01565300 | — | UNCONDITIONAL_JUMP | No | Yes |
