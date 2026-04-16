# Function: `thunk_FUN_015652d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4812d0` |
| **Signature** | `undefined thunk_FUN_015652d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015652d0` @ `0x15652d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4812d0\n0x15652db"]
    BB1["Block 1\n0x15652e0\n0x15652e4"]
    BB2["Block 2\n0x15652e6\n0x15652f2"]
    BB3["Block 3\n0x15652f8\n0x15652fc"]
    BB4["Block 4\n0x15652fe\n0x15652ff"]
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
| 0 | 0x4812d0 | 0x15652db | 0 | 1 |
| 1 | 0x15652e0 | 0x15652e4 | 2 | 2 |
| 2 | 0x15652e6 | 0x15652f2 | 1 | 1 |
| 3 | 0x15652f8 | 0x15652fc | 2 | 2 |
| 4 | 0x15652fe | 0x15652ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `piVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015652d0["thunk_FUN_015652d0"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_015652d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5a3` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15652d0` | FUN_015652d0 | thunk_FUN_015652d0 | — | UNCONDITIONAL_JUMP | No | Yes |
