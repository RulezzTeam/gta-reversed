# Function: `thunk_FUN_0156aa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464d50` |
| **Signature** | `undefined thunk_FUN_0156aa10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156aa10` @ `0x156aa10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x464d50\n0x156aa17"]
    BB1["Block 1\n0x156aa19\n0x156aa20"]
    BB2["Block 2\n0x156aa25\n0x156aa27"]
    BB3["Block 3\n0x156aa22\n0x156aa24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464d50 | 0x156aa17 | 0 | 2 |
| 1 | 0x156aa19 | 0x156aa20 | 1 | 2 |
| 2 | 0x156aa25 | 0x156aa27 | 2 | 0 |
| 3 | 0x156aa22 | 0x156aa24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156aa10["thunk_FUN_0156aa10"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> thunk_FUN_0156aa10
    FUN_00610310_caller["FUN_00610310"]
    FUN_00610310_caller --> thunk_FUN_0156aa10
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> thunk_FUN_0156aa10
    FUN_005fc800_caller["FUN_005fc800"]
    FUN_005fc800_caller --> thunk_FUN_0156aa10
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> thunk_FUN_0156aa10
    FUN_00443950_caller["FUN_00443950"]
    FUN_00443950_caller --> thunk_FUN_0156aa10
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> thunk_FUN_0156aa10
    FUN_00644320_caller["FUN_00644320"]
    FUN_00644320_caller --> thunk_FUN_0156aa10
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_0156aa10
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> thunk_FUN_0156aa10
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> thunk_FUN_0156aa10
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> thunk_FUN_0156aa10
    FUN_00585bf0_caller["FUN_00585bf0"]
    FUN_00585bf0_caller --> thunk_FUN_0156aa10
    FUN_00642516_caller["FUN_00642516"]
    FUN_00642516_caller --> thunk_FUN_0156aa10
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> thunk_FUN_0156aa10
    FUN_00661bd9_caller["FUN_00661bd9"]
    FUN_00661bd9_caller --> thunk_FUN_0156aa10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00610310` | `—` | `0x610310` |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_005fc800` | `—` | `0x5fc800` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_00443950` | `—` | `0x443950` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00644320` | `—` | `0x644320` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585bf0` | `—` | `0x585bf0` |
| `FUN_00642516` | `—` | `0x642516` |
| `FUN_00571317` | `—` | `0x571317` |
| `FUN_00661bd9` | `—` | `0x661bd9` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61034d` | FUN_00610310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44395b` | FUN_00443950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454d40` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1762` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c313f` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586d81` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc888` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc8a1` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc8bf` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc8d6` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc98d` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6425c9` | FUN_00642516 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644323` | FUN_00644320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661d0e` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af7bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446ab2` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d7a` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457cf7` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457d68` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45818e` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446614` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446639` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571582` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cda8d` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585c4e` | FUN_00585bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44310a` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156aa10` | FUN_0156aa10 | thunk_FUN_0156aa10 | — | UNCONDITIONAL_JUMP | No | Yes |
