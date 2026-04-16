# Function: `thunk_FUN_0156de10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d3b0` |
| **Signature** | `undefined thunk_FUN_0156de10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156de10` @ `0x156de10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x44d3b0\n0x156de19"]
    BB1["Block 1\n0x156de1b\n0x156de1b"]
    BB2["Block 2\n0x156de20\n0x156de26"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d3b0 | 0x156de19 | 0 | 2 |
| 1 | 0x156de1b | 0x156de1b | 1 | 1 |
| 2 | 0x156de20 | 0x156de26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156de10["thunk_FUN_0156de10"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0156de10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468678` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156de10` | FUN_0156de10 | thunk_FUN_0156de10 | — | UNCONDITIONAL_JUMP | No | Yes |
