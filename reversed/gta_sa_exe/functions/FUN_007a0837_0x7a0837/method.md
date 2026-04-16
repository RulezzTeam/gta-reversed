# Function: `FUN_007a0837`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0837` |
| **Signature** | `undefined FUN_007a0837(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0837\n0x7a084f"]
    BB1["Block 1\n0x7a084f\n0x7a084f"]
    BB2["Block 2\n0x7a0854\n0x7a085e"]
    BB3["Block 3\n0x7a0860\n0x7a0863"]
    BB4["Block 4\n0x7a0865\n0x7a0877"]
    BB5["Block 5\n0x7a0879\n0x7a087f"]
    BB6["Block 6\n0x7a0881\n0x7a0896"]
    BB7["Block 7\n0x7a089c\n0x7a08a0"]
    BB8["Block 8\n0x7a08a2\n0x7a08a6"]
    BB9["Block 9\n0x7a08ab\n0x7a08af"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0837 | 0x7a084f | 0 | 1 |
| 1 | 0x7a084f | 0x7a084f | 2 | 2 |
| 2 | 0x7a0854 | 0x7a085e | 1 | 2 |
| 3 | 0x7a0860 | 0x7a0863 | 1 | 2 |
| 4 | 0x7a0865 | 0x7a0877 | 2 | 2 |
| 5 | 0x7a0879 | 0x7a087f | 1 | 2 |
| 6 | 0x7a0881 | 0x7a0896 | 2 | 1 |
| 7 | 0x7a089c | 0x7a08a0 | 2 | 2 |
| 8 | 0x7a08a2 | 0x7a08a6 | 3 | 1 |
| 9 | 0x7a08ab | 0x7a08af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_8` | local | 7 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 * |
| parameter | param_4 | int |
| parameter | param_5 | int |
| parameter | param_2 | uint |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a0837["FUN_007a0837"]
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a0837
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a1b98` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1bbf` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1f76` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1fa5` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a271c` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a27c9` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
