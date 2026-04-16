# Function: `thunk_FUN_01562930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c9a0` |
| **Signature** | `undefined thunk_FUN_01562930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562930` @ `0x1562930` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49c9a0\n0x1562937"]
    BB1["Block 1\n0x156293c\n0x156295c"]
    BB2["Block 2\n0x156295f\n0x156295f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c9a0 | 0x1562937 | 0 | 2 |
| 1 | 0x156293c | 0x156295c | 2 | 2 |
| 2 | 0x156295f | 0x156295f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562930["thunk_FUN_01562930"]
    FUN_0156e3b0_caller["FUN_0156e3b0"]
    FUN_0156e3b0_caller --> thunk_FUN_01562930
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156e3b0` | `—` | `0x156e3b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156e3b6` | FUN_0156e3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562930` | FUN_01562930 | thunk_FUN_01562930 | — | UNCONDITIONAL_JUMP | No | Yes |
