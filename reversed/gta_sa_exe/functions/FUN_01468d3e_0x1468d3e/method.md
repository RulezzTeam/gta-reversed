# Function: `FUN_01468d3e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468d3e` |
| **Signature** | `undefined FUN_01468d3e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1468d3e\n0x1468d4e"]
    BB1["Block 1\n0x1468d50\n0x1468d59"]
    BB2["Block 2\n0x1468d5b\n0x1468d5b"]
    BB3["Block 3\n0x1468d60\n0x1468d60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468d3e | 0x1468d4e | 0 | 2 |
| 1 | 0x1468d50 | 0x1468d59 | 1 | 2 |
| 2 | 0x1468d5b | 0x1468d5b | 1 | 1 |
| 3 | 0x1468d60 | 0x1468d60 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01468d3e["FUN_01468d3e"]
    FUN_0146bdb9_caller["FUN_0146bdb9"]
    FUN_0146bdb9_caller --> FUN_01468d3e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146bdb9` | `—` | `0x146bdb9` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146be10` | FUN_0146bdb9 | — | UNCONDITIONAL_CALL | Yes | Yes |
