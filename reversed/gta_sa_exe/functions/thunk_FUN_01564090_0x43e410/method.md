# Function: `thunk_FUN_01564090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e410` |
| **Signature** | `undefined thunk_FUN_01564090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564090` @ `0x1564090` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x43e410\n0x156409b"]
    BB1["Block 1\n0x156409d\n0x156409d"]
    BB2["Block 2\n0x156409f\n0x15640a6"]
    BB3["Block 3\n0x15640a8\n0x15640af"]
    BB4["Block 4\n0x15640c9\n0x15640d0"]
    BB5["Block 5\n0x15640dd\n0x15640ea"]
    BB6["Block 6\n0x15640d2\n0x15640dc"]
    BB7["Block 7\n0x15640b1\n0x15640c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e410 | 0x156409b | 0 | 2 |
| 1 | 0x156409d | 0x156409d | 1 | 1 |
| 2 | 0x156409f | 0x15640a6 | 2 | 2 |
| 3 | 0x15640a8 | 0x15640af | 1 | 2 |
| 4 | 0x15640c9 | 0x15640d0 | 2 | 2 |
| 5 | 0x15640dd | 0x15640ea | 1 | 0 |
| 6 | 0x15640d2 | 0x15640dc | 1 | 0 |
| 7 | 0x15640b1 | 0x15640c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564090["thunk_FUN_01564090"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_01564090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4406e4` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47513c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564090` | FUN_01564090 | thunk_FUN_01564090 | — | UNCONDITIONAL_JUMP | No | Yes |
