# Function: `thunk_FUN_01567ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422590` |
| **Signature** | `undefined thunk_FUN_01567ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567ad0` @ `0x1567ad0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x422590\n0x1567ae4"]
    BB1["Block 1\n0x1567ae6\n0x1567af5"]
    BB2["Block 2\n0x1567af7\n0x1567b01"]
    BB3["Block 3\n0x1567b03\n0x1567b12"]
    BB4["Block 4\n0x1567b14\n0x1567b1b"]
    BB5["Block 5\n0x1567b1d\n0x1567b2d"]
    BB6["Block 6\n0x1567b2f\n0x1567b36"]
    BB7["Block 7\n0x1567b38\n0x1567b48"]
    BB8["Block 8\n0x1567b4e\n0x1567b58"]
    BB9["Block 9\n0x1567b4a\n0x1567b4d"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422590 | 0x1567ae4 | 0 | 2 |
| 1 | 0x1567ae6 | 0x1567af5 | 1 | 2 |
| 2 | 0x1567af7 | 0x1567b01 | 1 | 2 |
| 3 | 0x1567b03 | 0x1567b12 | 1 | 2 |
| 4 | 0x1567b14 | 0x1567b1b | 1 | 2 |
| 5 | 0x1567b1d | 0x1567b2d | 1 | 2 |
| 6 | 0x1567b2f | 0x1567b36 | 1 | 2 |
| 7 | 0x1567b38 | 0x1567b48 | 1 | 2 |
| 8 | 0x1567b4e | 0x1567b58 | 8 | 0 |
| 9 | 0x1567b4a | 0x1567b4d | 1 | 0 |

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
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567ad0["thunk_FUN_01567ad0"]
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> thunk_FUN_01567ad0
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> thunk_FUN_01567ad0
    FUN_00436540_caller["FUN_00436540"]
    FUN_00436540_caller --> thunk_FUN_01567ad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_00436540` | `—` | `0x436540` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43654a` | FUN_00436540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43490a` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435841` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567ad0` | FUN_01567ad0 | thunk_FUN_01567ad0 | — | UNCONDITIONAL_JUMP | No | Yes |
