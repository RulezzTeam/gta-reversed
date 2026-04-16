# Function: `thunk_FUN_0156bb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a8c0` |
| **Signature** | `undefined thunk_FUN_0156bb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156bb70` @ `0x156bb70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46a8c0\n0x156bb7d"]
    BB1["Block 1\n0x156bb80\n0x156bba5"]
    BB2["Block 2\n0x156bba7\n0x156bba9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a8c0 | 0x156bb7d | 0 | 1 |
| 1 | 0x156bb80 | 0x156bba5 | 2 | 2 |
| 2 | 0x156bba7 | 0x156bba9 | 1 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x10000030, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003c, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156bb70["thunk_FUN_0156bb70"]
    FUN_0046b260_caller["FUN_0046b260"]
    FUN_0046b260_caller --> thunk_FUN_0156bb70
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_0156bb70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b260` | `—` | `0x46b260` |
| `FUN_00468d5d` | `—` | `0x468d5d` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468dfe` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b263` | FUN_0046b260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156bb70` | FUN_0156bb70 | thunk_FUN_0156bb70 | — | UNCONDITIONAL_JUMP | No | Yes |
