# Function: `FUN_01135390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135390` |
| **Signature** | `undefined FUN_01135390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1135390\n0x11353a9"]
    BB1["Block 1\n0x11353b3\n0x11353b3"]
    BB2["Block 2\n0x11353ab\n0x11353b1"]
    BB3["Block 3\n0x11353b5\n0x11353b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135390 | 0x11353a9 | 0 | 2 |
| 1 | 0x11353b3 | 0x11353b3 | 1 | 1 |
| 2 | 0x11353ab | 0x11353b1 | 1 | 1 |
| 3 | 0x11353b5 | 0x11353b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01135390["FUN_01135390"]
    FUN_0114cdc0_caller["FUN_0114cdc0"]
    FUN_0114cdc0_caller --> FUN_01135390
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_01135390
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cdc0` | `—` | `0x114cdc0` |
| `FUN_01088250` | `—` | `0x1088250` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108839a` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ce59` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
