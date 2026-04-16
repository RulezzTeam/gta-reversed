# Function: `FUN_0114cb30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cb30` |
| **Signature** | `undefined FUN_0114cb30(void)` |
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
    BB0["Block 0\n0x114cb30\n0x114cb31"]
    BB1["Block 1\n0x114cb33\n0x114cb39"]
    BB2["Block 2\n0x114cb61\n0x114cb65"]
    BB3["Block 3\n0x114cb3b\n0x114cb5f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cb30 | 0x114cb31 | 0 | 1 |
| 1 | 0x114cb33 | 0x114cb39 | 2 | 2 |
| 2 | 0x114cb61 | 0x114cb65 | 1 | 0 |
| 3 | 0x114cb3b | 0x114cb5f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114ca00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cb30["FUN_0114cb30"]
    FUN_0114c9c0_caller["FUN_0114c9c0"]
    FUN_0114c9c0_caller --> FUN_0114cb30
    FUN_0114ca00_callee["FUN_0114ca00"]
    FUN_0114cb30 -->|"call"| FUN_0114ca00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c9c0` | `—` | `0x114c9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114ca00` | `—` | `0x114ca00` | `0x114cb5a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c9e7` | FUN_0114c9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
