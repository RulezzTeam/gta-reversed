# Function: `thunk_FUN_0156e900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cc60` |
| **Signature** | `undefined thunk_FUN_0156e900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e900` @ `0x156e900` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49cc60\n0x156e909"]
    BB1["Block 1\n0x156e909\n0x156e909"]
    BB2["Block 2\n0x156e910\n0x156e918"]
    BB3["Block 3\n0x156e91a\n0x156e920"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cc60 | 0x156e909 | 0 | 1 |
| 1 | 0x156e909 | 0x156e909 | 2 | 2 |
| 2 | 0x156e910 | 0x156e918 | 1 | 1 |
| 3 | 0x156e91a | 0x156e920 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e900["thunk_FUN_0156e900"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> thunk_FUN_0156e900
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
| `0x53c657` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e900` | FUN_0156e900 | thunk_FUN_0156e900 | — | UNCONDITIONAL_JUMP | No | Yes |
