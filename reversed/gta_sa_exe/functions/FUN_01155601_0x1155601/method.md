# Function: `FUN_01155601`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155601` |
| **Signature** | `undefined FUN_01155601(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1155601\n0x115560d"]
    BB1["Block 1\n0x1155612\n0x1155614"]
    BB2["Block 2\n0x115560f\n0x1155611"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155601 | 0x115560d | 0 | 2 |
| 1 | 0x1155612 | 0x1155614 | 1 | 0 |
| 2 | 0x115560f | 0x1155611 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CS` | local | 1 |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01155601["FUN_01155601"]
    FUN_01155a7f_caller["FUN_01155a7f"]
    FUN_01155a7f_caller --> FUN_01155601
    FUN_011558a6_caller["FUN_011558a6"]
    FUN_011558a6_caller --> FUN_01155601
    FUN_01155749_caller["FUN_01155749"]
    FUN_01155749_caller --> FUN_01155601
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_01155601
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01155601
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155a7f` | `—` | `0x1155a7f` |
| `FUN_011558a6` | `—` | `0x11558a6` |
| `FUN_01155749` | `—` | `0x1155749` |
| `FUN_01155dd1` | `—` | `0x1155dd1` |
| `FUN_01154381` | `—` | `0x1154381` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115445a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11549ac` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154c0c` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155754` | FUN_01155749 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11558b8` | FUN_011558a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155a8a` | FUN_01155a7f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155e0e` | FUN_01155dd1 | — | COMPUTED_CALL | Yes | Yes |
| `0x14bea95` | — | — | DATA | No | Yes |
