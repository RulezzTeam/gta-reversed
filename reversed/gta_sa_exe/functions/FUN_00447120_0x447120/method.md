# Function: `FUN_00447120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447120` |
| **Signature** | `undefined FUN_00447120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x447120\n0x447189"]
    BB1["Block 1\n0x447190\n0x447192"]
    BB2["Block 2\n0x447197\n0x4471a0"]
    BB3["Block 3\n0x4471a2\n0x4471ab"]
    BB4["Block 4\n0x4471ad\n0x4471ae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447120 | 0x447189 | 0 | 1 |
| 1 | 0x447190 | 0x447192 | 2 | 1 |
| 2 | 0x447197 | 0x4471a0 | 2 | 2 |
| 3 | 0x4471a2 | 0x4471ab | 1 | 2 |
| 4 | 0x4471ad | 0x4471ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00447120["FUN_00447120"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00447120
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf987` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
