# Function: `thunk_FUN_01564650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454a70` |
| **Signature** | `undefined thunk_FUN_01564650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564650` @ `0x1564650` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x454a70\n0x156465e"]
    BB1["Block 1\n0x1564660\n0x1564673"]
    BB2["Block 2\n0x1564675\n0x156467d"]
    BB3["Block 3\n0x1564682\n0x1564682"]
    BB4["Block 4\n0x1564684\n0x1564693"]
    BB5["Block 5\n0x1564682\n0x1564682"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454a70 | 0x156465e | 0 | 1 |
| 1 | 0x1564660 | 0x1564673 | 2 | 2 |
| 2 | 0x1564675 | 0x156467d | 1 | 1 |
| 3 | 0x1564682 | 0x1564682 | 2 | 2 |
| 4 | 0x1564684 | 0x1564693 | 1 | 0 |
| 5 | 0x1564682 | 0x1564682 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000002d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564650["thunk_FUN_01564650"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_01564650
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf97d` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564650` | FUN_01564650 | thunk_FUN_01564650 | — | UNCONDITIONAL_JUMP | No | Yes |
