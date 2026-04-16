# Function: `thunk_FUN_0156a3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423880` |
| **Signature** | `undefined thunk_FUN_0156a3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a3a0` @ `0x156a3a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x423880\n0x156a3b6"]
    BB1["Block 1\n0x156a3c4\n0x156a3c4"]
    BB2["Block 2\n0x156a3b8\n0x156a3c2"]
    BB3["Block 3\n0x156a3ce\n0x156a3d9"]
    BB4["Block 4\n0x156a3e6\n0x156a3f0"]
    BB5["Block 5\n0x156a3db\n0x156a3e5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423880 | 0x156a3b6 | 0 | 2 |
| 1 | 0x156a3c4 | 0x156a3c4 | 1 | 1 |
| 2 | 0x156a3b8 | 0x156a3c2 | 1 | 1 |
| 3 | 0x156a3ce | 0x156a3d9 | 2 | 2 |
| 4 | 0x156a3e6 | 0x156a3f0 | 1 | 0 |
| 5 | 0x156a3db | 0x156a3e5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a3a0["thunk_FUN_0156a3a0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> thunk_FUN_0156a3a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4378ae` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a3a0` | FUN_0156a3a0 | thunk_FUN_0156a3a0 | — | UNCONDITIONAL_JUMP | No | Yes |
