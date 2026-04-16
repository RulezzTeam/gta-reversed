# Function: `FUN_0054ea10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ea10` |
| **Signature** | `undefined FUN_0054ea10(void)` |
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
    BB0["Block 0\n0x54ea10\n0x54ea1e"]
    BB1["Block 1\n0x54ea50\n0x54ea52"]
    BB2["Block 2\n0x54ea20\n0x54ea4f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ea10 | 0x54ea1e | 0 | 2 |
| 1 | 0x54ea50 | 0x54ea52 | 1 | 0 |
| 2 | 0x54ea20 | 0x54ea4f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0054ea10["FUN_0054ea10"]
    FUN_0054f4c0_caller["FUN_0054f4c0"]
    FUN_0054f4c0_caller --> FUN_0054ea10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054f4c0` | `—` | `0x54f4c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54f552` | FUN_0054f4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
