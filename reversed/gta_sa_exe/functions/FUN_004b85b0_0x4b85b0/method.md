# Function: `FUN_004b85b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b85b0` |
| **Signature** | `undefined FUN_004b85b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4b85b0\n0x4b85b5"]
    BB1["Block 1\n0x4b85b7\n0x4b85bc"]
    BB2["Block 2\n0x4b85be\n0x4b85be"]
    BB3["Block 3\n0x4b85c1\n0x4b85c1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b85b0 | 0x4b85b5 | 0 | 2 |
| 1 | 0x4b85b7 | 0x4b85bc | 1 | 2 |
| 2 | 0x4b85be | 0x4b85be | 1 | 1 |
| 3 | 0x4b85c1 | 0x4b85c1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b85b0["FUN_004b85b0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_004b85b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686b13` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
