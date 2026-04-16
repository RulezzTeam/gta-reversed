# Function: `FUN_007305e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7305e0` |
| **Signature** | `undefined FUN_007305e0(void)` |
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
    BB0["Block 0\n0x7305e0\n0x7305ea"]
    BB1["Block 1\n0x730654\n0x730656"]
    BB2["Block 2\n0x7305ed\n0x7305ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7305e0 | 0x7305ea | 0 | 2 |
| 1 | 0x730654 | 0x730656 | 1 | 0 |
| 2 | 0x7305ed | 0x7305ed | 1 | 0 |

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
| call_arg | callee: (ram, 0x40a16b, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007305e0["FUN_007305e0"]
    FUN_0057b440_caller["FUN_0057b440"]
    FUN_0057b440_caller --> FUN_007305e0
    FUN_0053c500_caller["FUN_0053c500"]
    FUN_0053c500_caller --> FUN_007305e0
    FUN_0053c810_caller["FUN_0053c810"]
    FUN_0053c810_caller --> FUN_007305e0
    FUN_0040a16b_callee["FUN_0040a16b"]
    FUN_007305e0 -->|"call"| FUN_0040a16b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b440` | `—` | `0x57b440` |
| `FUN_0053c500` | `—` | `0x53c500` |
| `FUN_0053c810` | `—` | `0x53c810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a16b` | `—` | `0x40a16b` | `0x7305ed` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c812` | FUN_0053c810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c518` | FUN_0053c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b46c` | FUN_0057b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
