# Function: `FUN_01094f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094f40` |
| **Signature** | `undefined FUN_01094f40(void)` |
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
    BB0["Block 0\n0x1094f40\n0x1094f4f"]
    BB1["Block 1\n0x1094f55\n0x1094f55"]
    BB2["Block 2\n0x1094f51\n0x1094f53"]
    BB3["Block 3\n0x1094f58\n0x1094f5b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094f40 | 0x1094f4f | 0 | 2 |
| 1 | 0x1094f55 | 0x1094f55 | 1 | 1 |
| 2 | 0x1094f51 | 0x1094f53 | 1 | 1 |
| 3 | 0x1094f58 | 0x1094f5b | 2 | 0 |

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
    FUN_01094f40["FUN_01094f40"]
    FUN_01095a40_caller["FUN_01095a40"]
    FUN_01095a40_caller --> FUN_01094f40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095a40` | `—` | `0x1095a40` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1095a4d` | FUN_01095a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
