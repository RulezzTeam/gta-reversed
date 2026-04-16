# Function: `FUN_004d60e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d60e0` |
| **Signature** | `undefined FUN_004d60e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d60e0\n0x4d60e6"]
    BB1["Block 1\n0x4d60e9\n0x4d6102"]
    BB2["Block 2\n0x4d6106\n0x4d610d"]
    BB3["Block 3\n0x4d6104\n0x4d6105"]
    BB4["Block 4\n0x4d60e8\n0x4d60e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d60e0 | 0x4d60e6 | 0 | 2 |
| 1 | 0x4d60e9 | 0x4d6102 | 1 | 2 |
| 2 | 0x4d6106 | 0x4d610d | 1 | 0 |
| 3 | 0x4d6104 | 0x4d6105 | 1 | 0 |
| 4 | 0x4d60e8 | 0x4d60e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7cce40, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d60e0["FUN_004d60e0"]
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_004d60e0
    FUN_007cce40_callee["FUN_007cce40"]
    FUN_004d60e0 -->|"call"| FUN_007cce40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cce40` | `—` | `0x7cce40` | `0x4d60f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c519f` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
