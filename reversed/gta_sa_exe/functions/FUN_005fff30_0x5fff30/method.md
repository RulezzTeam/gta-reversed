# Function: `FUN_005fff30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fff30` |
| **Signature** | `undefined FUN_005fff30(void)` |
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
    BB0["Block 0\n0x5fff30\n0x5fff40"]
    BB1["Block 1\n0x5fff42\n0x5fff4b"]
    BB2["Block 2\n0x5fff4d\n0x5fff56"]
    BB3["Block 3\n0x5fff58\n0x5fff5d"]
    BB4["Block 4\n0x5fff62\n0x5fff64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fff30 | 0x5fff40 | 0 | 2 |
| 1 | 0x5fff42 | 0x5fff4b | 1 | 2 |
| 2 | 0x5fff4d | 0x5fff56 | 2 | 2 |
| 3 | 0x5fff58 | 0x5fff5d | 1 | 1 |
| 4 | 0x5fff62 | 0x5fff64 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5ffa20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fff30["FUN_005fff30"]
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_005fff30
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005fff30 -->|"call"| FUN_005e0170_callee
    FUN_005ffa20_callee["FUN_005ffa20"]
    FUN_005fff30 -->|"call"| FUN_005ffa20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00606890` | `—` | `0x606890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5fff4f` | No | No |  |
| `FUN_005ffa20` | `—` | `0x5ffa20` | `0x5fff5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606998` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
