# Function: `thunk_FUN_0156d870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4551c0` |
| **Signature** | `undefined thunk_FUN_0156d870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d870` @ `0x156d870` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4551c0\n0x156d87c"]
    BB1["Block 1\n0x156d87f\n0x156d884"]
    BB2["Block 2\n0x156d886\n0x156d888"]
    BB3["Block 3\n0x156d89d\n0x156d8a6"]
    BB4["Block 4\n0x156d88a\n0x156d894"]
    BB5["Block 5\n0x156d896\n0x156d89c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4551c0 | 0x156d87c | 0 | 1 |
| 1 | 0x156d87f | 0x156d884 | 2 | 2 |
| 2 | 0x156d886 | 0x156d888 | 1 | 2 |
| 3 | 0x156d89d | 0x156d8a6 | 1 | 0 |
| 4 | 0x156d88a | 0x156d894 | 2 | 2 |
| 5 | 0x156d896 | 0x156d89c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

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
    thunk_FUN_0156d870["thunk_FUN_0156d870"]
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> thunk_FUN_0156d870
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00455720` | `—` | `0x455720` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45572c` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455b6f` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455bb4` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d870` | FUN_0156d870 | thunk_FUN_0156d870 | — | UNCONDITIONAL_JUMP | No | Yes |
