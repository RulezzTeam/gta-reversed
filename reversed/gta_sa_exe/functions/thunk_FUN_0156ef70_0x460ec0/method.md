# Function: `thunk_FUN_0156ef70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460ec0` |
| **Signature** | `undefined thunk_FUN_0156ef70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ef70` @ `0x156ef70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x460ec0\n0x156ef70"]
    BB1["Block 1\n0x156ef75\n0x156ef80"]
    BB2["Block 2\n0x156ef82\n0x156ef82"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460ec0 | 0x156ef70 | 0 | 1 |
| 1 | 0x156ef75 | 0x156ef80 | 2 | 2 |
| 2 | 0x156ef82 | 0x156ef82 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
    thunk_FUN_0156ef70["thunk_FUN_0156ef70"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_0156ef70
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0156ef70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48ba8b` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46863d` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ef70` | FUN_0156ef70 | thunk_FUN_0156ef70 | — | UNCONDITIONAL_JUMP | No | Yes |
