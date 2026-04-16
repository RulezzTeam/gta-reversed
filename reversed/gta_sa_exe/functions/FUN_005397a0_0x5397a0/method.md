# Function: `FUN_005397a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5397a0` |
| **Signature** | `undefined FUN_005397a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5397a0\n0x5397a0"]
    BB1["Block 1\n0x5397a5\n0x5397ac"]
    BB2["Block 2\n0x5397ae\n0x5397ae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5397a0 | 0x5397a0 | 0 | 1 |
| 1 | 0x5397a5 | 0x5397ac | 2 | 2 |
| 2 | 0x5397ae | 0x5397ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005397a0["FUN_005397a0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_005397a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4689c1` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
