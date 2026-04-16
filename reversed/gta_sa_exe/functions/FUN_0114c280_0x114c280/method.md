# Function: `FUN_0114c280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c280` |
| **Signature** | `undefined FUN_0114c280(void)` |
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
    BB0["Block 0\n0x114c280\n0x114c290"]
    BB1["Block 1\n0x114c29b\n0x114c2af"]
    BB2["Block 2\n0x114c292\n0x114c299"]
    BB3["Block 3\n0x114c2b2\n0x114c2b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c280 | 0x114c290 | 0 | 2 |
| 1 | 0x114c29b | 0x114c2af | 1 | 1 |
| 2 | 0x114c292 | 0x114c299 | 1 | 1 |
| 3 | 0x114c2b2 | 0x114c2b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c280["FUN_0114c280"]
    FUN_0114c210_caller["FUN_0114c210"]
    FUN_0114c210_caller --> FUN_0114c280
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_0114c280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c210` | `—` | `0x114c210` |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c227` | FUN_0114c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c407` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
