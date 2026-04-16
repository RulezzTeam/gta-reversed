# Function: `FUN_004d8340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8340` |
| **Signature** | `undefined FUN_004d8340(void)` |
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
    BB0["Block 0\n0x4d8340\n0x4d8349"]
    BB1["Block 1\n0x4d8357\n0x4d835e"]
    BB2["Block 2\n0x4d834b\n0x4d8352"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8340 | 0x4d8349 | 0 | 2 |
| 1 | 0x4d8357 | 0x4d835e | 1 | 0 |
| 2 | 0x4d834b | 0x4d8352 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8340["FUN_004d8340"]
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_004d8340
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004d8340 -->|"call"| FUN_004d80b0_callee
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004d8340 -->|"call"| FUN_004d80b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00503cf0` | `—` | `0x503cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4d8352` | No | No |  |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4d835e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x503f39` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50430d` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
