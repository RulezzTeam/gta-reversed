# Function: `thunk_FUN_01565750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455540` |
| **Signature** | `undefined thunk_FUN_01565750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565750` @ `0x1565750` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x455540\n0x1565755"]
    BB1["Block 1\n0x1565766\n0x156576b"]
    BB2["Block 2\n0x1565757\n0x1565758"]
    BB3["Block 3\n0x1565760\n0x1565765"]
    BB4["Block 4\n0x156575a\n0x156575f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455540 | 0x1565755 | 0 | 2 |
| 1 | 0x1565766 | 0x156576b | 1 | 0 |
| 2 | 0x1565757 | 0x1565758 | 1 | 2 |
| 3 | 0x1565760 | 0x1565765 | 1 | 0 |
| 4 | 0x156575a | 0x156575f | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565750["thunk_FUN_01565750"]
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> thunk_FUN_01565750
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_01565750
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_00457410` | `—` | `0x457410` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x455b80` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455bc5` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4580f7` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458115` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565750` | FUN_01565750 | thunk_FUN_01565750 | — | UNCONDITIONAL_JUMP | No | Yes |
