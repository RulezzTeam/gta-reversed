# Function: `thunk_FUN_0156cf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441390` |
| **Signature** | `undefined thunk_FUN_0156cf30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156cf30` @ `0x156cf30` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x441390\n0x156cf37"]
    BB1["Block 1\n0x156cf39\n0x156cf40"]
    BB2["Block 2\n0x156cf48\n0x156cf4a"]
    BB3["Block 3\n0x156cf42\n0x156cf47"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441390 | 0x156cf37 | 0 | 2 |
| 1 | 0x156cf39 | 0x156cf40 | 1 | 2 |
| 2 | 0x156cf48 | 0x156cf4a | 2 | 0 |
| 3 | 0x156cf42 | 0x156cf47 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156cf30["thunk_FUN_0156cf30"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> thunk_FUN_0156cf30
    FUN_0056e610_caller["FUN_0056e610"]
    FUN_0056e610_caller --> thunk_FUN_0156cf30
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> thunk_FUN_0156cf30
    FUN_006d1c80_caller["FUN_006d1c80"]
    FUN_006d1c80_caller --> thunk_FUN_0156cf30
    FUN_0058c250_caller["FUN_0058c250"]
    FUN_0058c250_caller --> thunk_FUN_0156cf30
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> thunk_FUN_0156cf30
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> thunk_FUN_0156cf30
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> thunk_FUN_0156cf30
    FUN_0056eb30_caller["FUN_0056eb30"]
    FUN_0056eb30_caller --> thunk_FUN_0156cf30
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> thunk_FUN_0156cf30
    FUN_0050c360_caller["FUN_0050c360"]
    FUN_0050c360_caller --> thunk_FUN_0156cf30
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> thunk_FUN_0156cf30
    FUN_0056f330_caller["FUN_0056f330"]
    FUN_0056f330_caller --> thunk_FUN_0156cf30
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> thunk_FUN_0156cf30
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> thunk_FUN_0156cf30
    FUN_0043d3b0_caller["FUN_0043d3b0"]
    FUN_0043d3b0_caller --> thunk_FUN_0156cf30
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> thunk_FUN_0156cf30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_006d1c80` | `—` | `0x6d1c80` |
| `FUN_0058c250` | `—` | `0x58c250` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_0056eb30` | `—` | `0x56eb30` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_0050c360` | `—` | `0x50c360` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0056f330` | `—` | `0x56f330` |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_00621960` | `—` | `0x621960` |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_006d2250` | `—` | `0x6d2250` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_0055ceb0` | `—` | `0x55ceb0` |
| `FUN_00609590` | `—` | `0x609590` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_00661bd9` | `—` | `0x661bd9` |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c44c` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5281c3` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d6f` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f4ad` | FUN_0056f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524544` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454e4b` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737583` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55cee5` | FUN_0055ceb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56eb33` | FUN_0056eb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d978` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60db1e` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644a1a` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d17` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686994` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e3d8` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e850` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1ca8` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1d15` | FUN_006d1c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621ab6` | FUN_00621960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d3cc` | FUN_0043d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60959c` | FUN_00609590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473303` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2260` | FUN_006d2250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d22a5` | FUN_006d2250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440d49` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44666e` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c8cd` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5701b7` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e679` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c269` | FUN_0058c250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c9f` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7435c1` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156cf30` | FUN_0156cf30 | thunk_FUN_0156cf30 | — | UNCONDITIONAL_JUMP | No | Yes |
