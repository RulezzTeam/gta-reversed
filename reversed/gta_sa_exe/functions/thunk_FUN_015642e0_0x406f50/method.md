# Function: `thunk_FUN_015642e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406f50` |
| **Signature** | `undefined thunk_FUN_015642e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015642e0` @ `0x15642e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x406f50\n0x15642f2"]
    BB1["Block 1\n0x15642f4\n0x15642fb"]
    BB2["Block 2\n0x1564301\n0x1564306"]
    BB3["Block 3\n0x1564315\n0x1564319"]
    BB4["Block 4\n0x1564308\n0x156430e"]
    BB5["Block 5\n0x1564310\n0x1564314"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406f50 | 0x15642f2 | 0 | 2 |
| 1 | 0x15642f4 | 0x15642fb | 1 | 1 |
| 2 | 0x1564301 | 0x1564306 | 2 | 2 |
| 3 | 0x1564315 | 0x1564319 | 1 | 0 |
| 4 | 0x1564308 | 0x156430e | 1 | 2 |
| 5 | 0x1564310 | 0x1564314 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015642e0["thunk_FUN_015642e0"]
    FUN_015704a0_caller["FUN_015704a0"]
    FUN_015704a0_caller --> thunk_FUN_015642e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015704a0` | `—` | `0x15704a0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15704bf` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15704d9` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15704f3` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x157050d` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570527` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570541` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570583` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15705b4` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15642e0` | FUN_015642e0 | thunk_FUN_015642e0 | — | UNCONDITIONAL_JUMP | No | Yes |
