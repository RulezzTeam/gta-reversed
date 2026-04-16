# Function: `thunk_FUN_01565ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4706a0` |
| **Signature** | `undefined thunk_FUN_01565ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565ad0` @ `0x1565ad0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4706a0\n0x1565ad3"]
    BB1["Block 1\n0x1565ad8\n0x1565adf"]
    BB2["Block 2\n0x1565ae1\n0x1565ae1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4706a0 | 0x1565ad3 | 0 | 1 |
| 1 | 0x1565ad8 | 0x1565adf | 2 | 2 |
| 2 | 0x1565ae1 | 0x1565ae1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565ad0["thunk_FUN_01565ad0"]
    FUN_0156d000_caller["FUN_0156d000"]
    FUN_0156d000_caller --> thunk_FUN_01565ad0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d000` | `—` | `0x156d000` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d008` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565ad0` | FUN_01565ad0 | thunk_FUN_01565ad0 | — | UNCONDITIONAL_JUMP | No | Yes |
