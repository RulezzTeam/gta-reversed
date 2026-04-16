# Function: `thunk_FUN_015619f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4633e0` |
| **Signature** | `undefined thunk_FUN_015619f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015619f0` @ `0x15619f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4633e0\n0x15619f5"]
    BB1["Block 1\n0x15619f7\n0x15619fc"]
    BB2["Block 2\n0x1561a01\n0x1561a06"]
    BB3["Block 3\n0x15619fe\n0x1561a00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4633e0 | 0x15619f5 | 0 | 2 |
| 1 | 0x15619f7 | 0x15619fc | 1 | 2 |
| 2 | 0x1561a01 | 0x1561a06 | 2 | 0 |
| 3 | 0x15619fe | 0x1561a00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015619f0["thunk_FUN_015619f0"]
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> thunk_FUN_015619f0
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> thunk_FUN_015619f0
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> thunk_FUN_015619f0
    FUN_0156e810_caller["FUN_0156e810"]
    FUN_0156e810_caller --> thunk_FUN_015619f0
    FUN_01569d40_caller["FUN_01569d40"]
    FUN_01569d40_caller --> thunk_FUN_015619f0
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> thunk_FUN_015619f0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> thunk_FUN_015619f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0156e810` | `—` | `0x156e810` |
| `FUN_01569d40` | `—` | `0x1569d40` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00604500` | `—` | `0x604500` |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569de2` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569ec3` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c03e` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c300` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c4fb` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0f89` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1011` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a106b` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bc2f` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bc5a` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e8b9` | FUN_0156e810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604f87` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60500b` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0045` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d851` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4779c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec6f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f281` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73660f` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73663a` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15619f0` | FUN_015619f0 | thunk_FUN_015619f0 | — | UNCONDITIONAL_JUMP | No | Yes |
