# Function: `FUN_00803fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803fe0` |
| **Signature** | `undefined FUN_00803fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x803fe0\n0x804036"]
    BB1["Block 1\n0x80403a\n0x804115"]
    BB2["Block 2\n0x80411b\n0x804124"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803fe0 | 0x804036 | 0 | 1 |
| 1 | 0x80403a | 0x804115 | 2 | 2 |
| 2 | 0x80411b | 0x804124 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_10` | local | 1 |
| `uStack_1c` | local | 3 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00803fe0["FUN_00803fe0"]
    FUN_007f2e70_caller["FUN_007f2e70"]
    FUN_007f2e70_caller --> FUN_00803fe0
    _pow_callee["_pow"]
    FUN_00803fe0 -->|"call"| _pow_callee
    _pow_callee["_pow"]
    FUN_00803fe0 -->|"call"| _pow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f2e70` | `—` | `0x7f2e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_pow` | `—` | `0x8220f0` | `0x80405a` | No | No |  |
| `_pow` | `—` | `0x8220f0` | `0x8040b9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f2eb0` | FUN_007f2e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8023e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
