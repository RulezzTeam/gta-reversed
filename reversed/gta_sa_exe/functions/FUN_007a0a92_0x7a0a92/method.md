# Function: `FUN_007a0a92`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0a92` |
| **Signature** | `undefined FUN_007a0a92(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0a92\n0x7a0a98"]
    BB1["Block 1\n0x7a0a9b\n0x7a0aa7"]
    BB2["Block 2\n0x7a0aa9\n0x7a0abe"]
    BB3["Block 3\n0x7a0ac1\n0x7a0ac5"]
    BB4["Block 4\n0x7a0ac8\n0x7a0acb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0a92 | 0x7a0a98 | 0 | 2 |
| 1 | 0x7a0a9b | 0x7a0aa7 | 2 | 2 |
| 2 | 0x7a0aa9 | 0x7a0abe | 1 | 1 |
| 3 | 0x7a0ac1 | 0x7a0ac5 | 2 | 2 |
| 4 | 0x7a0ac8 | 0x7a0acb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a0a92["FUN_007a0a92"]
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a0a92
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a1c5a` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2754` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
