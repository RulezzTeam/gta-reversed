# Function: `FUN_0082af0d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82af0d` |
| **Signature** | `undefined FUN_0082af0d(void)` |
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
    BB0["Block 0\n0x82af0d\n0x82af17"]
    BB1["Block 1\n0x82af19\n0x82af1b"]
    BB2["Block 2\n0x82af36\n0x82af37"]
    BB3["Block 3\n0x82af1d\n0x82af20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82af0d | 0x82af17 | 0 | 2 |
| 1 | 0x82af19 | 0x82af1b | 1 | 2 |
| 2 | 0x82af36 | 0x82af37 | 2 | 0 |
| 3 | 0x82af1d | 0x82af20 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082af0d["FUN_0082af0d"]
    FUN_0082313f_caller["FUN_0082313f"]
    FUN_0082313f_caller --> FUN_0082af0d
    _free_callee["_free"]
    FUN_0082af0d -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082313f` | `—` | `0x82313f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x82af20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823157` | FUN_0082313f | — | UNCONDITIONAL_CALL | Yes | Yes |
