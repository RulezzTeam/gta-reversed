# Function: `thunk_FUN_01563a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448b30` |
| **Signature** | `undefined thunk_FUN_01563a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563a10` @ `0x1563a10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x448b30\n0x1563a18"]
    BB1["Block 1\n0x1563a1a\n0x1563a23"]
    BB2["Block 2\n0x1563a24\n0x1563a28"]
    BB3["Block 3\n0x1563a2a\n0x1563a2f"]
    BB4["Block 4\n0x1563a31\n0x1563a37"]
    BB5["Block 5\n0x1563a3a\n0x1563a3a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448b30 | 0x1563a18 | 0 | 2 |
| 1 | 0x1563a1a | 0x1563a23 | 1 | 1 |
| 2 | 0x1563a24 | 0x1563a28 | 2 | 2 |
| 3 | 0x1563a2a | 0x1563a2f | 1 | 1 |
| 4 | 0x1563a31 | 0x1563a37 | 2 | 2 |
| 5 | 0x1563a3a | 0x1563a3a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563a10["thunk_FUN_01563a10"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_01563a10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468620` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563a10` | FUN_01563a10 | thunk_FUN_01563a10 | — | UNCONDITIONAL_JUMP | No | Yes |
