# Function: `thunk_FUN_0156dff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a7b0` |
| **Signature** | `undefined thunk_FUN_0156dff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156dff0` @ `0x156dff0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43a7b0\n0x156dffa"]
    BB1["Block 1\n0x156dffc\n0x156e012"]
    BB2["Block 2\n0x156e014\n0x156e019"]
    BB3["Block 3\n0x156e01b\n0x156e036"]
    BB4["Block 4\n0x156e038\n0x156e044"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a7b0 | 0x156dffa | 0 | 1 |
| 1 | 0x156dffc | 0x156e012 | 2 | 2 |
| 2 | 0x156e014 | 0x156e019 | 1 | 1 |
| 3 | 0x156e01b | 0x156e036 | 2 | 2 |
| 4 | 0x156e038 | 0x156e044 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000038, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156dff0["thunk_FUN_0156dff0"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_0156dff0
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_0156dff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c5f8` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8db` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156dff0` | FUN_0156dff0 | thunk_FUN_0156dff0 | — | UNCONDITIONAL_JUMP | No | Yes |
