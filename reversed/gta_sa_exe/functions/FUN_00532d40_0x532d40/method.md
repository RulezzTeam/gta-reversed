# Function: `FUN_00532d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532d40` |
| **Signature** | `undefined FUN_00532d40(void)` |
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
    BB0["Block 0\n0x532d40\n0x532d57"]
    BB1["Block 1\n0x532d59\n0x532d5d"]
    BB2["Block 2\n0x532d62\n0x532d6d"]
    BB3["Block 3\n0x532d5f\n0x532d61"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532d40 | 0x532d57 | 0 | 2 |
| 1 | 0x532d59 | 0x532d5d | 1 | 2 |
| 2 | 0x532d62 | 0x532d6d | 1 | 0 |
| 3 | 0x532d5f | 0x532d61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00532d40["FUN_00532d40"]
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_00532d40
    FUN_0041a820_caller["FUN_0041a820"]
    FUN_0041a820_caller --> FUN_00532d40
    FUN_00546670_caller["FUN_00546670"]
    FUN_00546670_caller --> FUN_00532d40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0041a820` | `—` | `0x41a820` |
| `FUN_00546670` | `—` | `0x546670` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41a8c1` | FUN_0041a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54bca5` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5468c8` | FUN_00546670 | — | UNCONDITIONAL_CALL | Yes | Yes |
