# Function: `thunk_FUN_0156a180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451350` |
| **Signature** | `undefined thunk_FUN_0156a180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a180` @ `0x156a180` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x451350\n0x156a18e"]
    BB1["Block 1\n0x156a19c\n0x156a1ae"]
    BB2["Block 2\n0x156a1be\n0x156a1e5"]
    BB3["Block 3\n0x156a1e8\n0x156a1eb"]
    BB4["Block 4\n0x156a1ed\n0x156a1f1"]
    BB5["Block 5\n0x156a1f9\n0x156a210"]
    BB6["Block 6\n0x156a1f3\n0x156a1f7"]
    BB7["Block 7\n0x156a1b0\n0x156a1bb"]
    BB8["Block 8\n0x156a190\n0x156a199"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451350 | 0x156a18e | 0 | 2 |
| 1 | 0x156a19c | 0x156a1ae | 1 | 2 |
| 2 | 0x156a1be | 0x156a1e5 | 1 | 1 |
| 3 | 0x156a1e8 | 0x156a1eb | 2 | 2 |
| 4 | 0x156a1ed | 0x156a1f1 | 1 | 2 |
| 5 | 0x156a1f9 | 0x156a210 | 1 | 0 |
| 6 | 0x156a1f3 | 0x156a1f7 | 2 | 1 |
| 7 | 0x156a1b0 | 0x156a1bb | 1 | 0 |
| 8 | 0x156a190 | 0x156a199 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar1` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | undefined2 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a180["thunk_FUN_0156a180"]
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> thunk_FUN_0156a180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00435830` | `—` | `0x435830` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x435d3b` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a180` | FUN_0156a180 | thunk_FUN_0156a180 | — | UNCONDITIONAL_JUMP | No | Yes |
