# Function: `FUN_0077f149`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f149` |
| **Signature** | `undefined FUN_0077f149(void)` |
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
    BB0["Block 0\n0x77f149\n0x77f156"]
    BB1["Block 1\n0x77f15f\n0x77f162"]
    BB2["Block 2\n0x77f158\n0x77f159"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f149 | 0x77f156 | 0 | 2 |
| 1 | 0x77f15f | 0x77f162 | 1 | 0 |
| 2 | 0x77f158 | 0x77f159 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f0f9, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f149["FUN_0077f149"]
    FUN_00780b47_caller["FUN_00780b47"]
    FUN_00780b47_caller --> FUN_0077f149
    FUN_0077f0f9_callee["FUN_0077f0f9"]
    FUN_0077f149 -->|"call"| FUN_0077f0f9_callee
    _free_callee["_free"]
    FUN_0077f149 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780b47` | `—` | `0x780b47` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f0f9` | `—` | `0x77f0f9` | `0x77f14c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77f159` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780b97` | FUN_00780b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ffbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
