# Function: `FUN_00cc2ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2ae0` |
| **Signature** | `undefined FUN_00cc2ae0(void)` |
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
    BB0["Block 0\n0xcc2ae0\n0xcc2ae3"]
    BB1["Block 1\n0xcc2aed\n0xcc2afe"]
    BB2["Block 2\n0xcc2b0f\n0xcc2b10"]
    BB3["Block 3\n0xcc2ae5\n0xcc2b0d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2ae0 | 0xcc2ae3 | 0 | 1 |
| 1 | 0xcc2aed | 0xcc2afe | 2 | 2 |
| 2 | 0xcc2b0f | 0xcc2b10 | 1 | 0 |
| 3 | 0xcc2ae5 | 0xcc2b0d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_3` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc27f0, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2ae0["FUN_00cc2ae0"]
    FUN_00cc2a50_caller["FUN_00cc2a50"]
    FUN_00cc2a50_caller --> FUN_00cc2ae0
    FUN_00cc27f0_callee["FUN_00cc27f0"]
    FUN_00cc2ae0 -->|"call"| FUN_00cc27f0_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_00cc2ae0 -->|"call"| const_iterator__operator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2a50` | `—` | `0xcc2a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc27f0` | `—` | `0xcc27f0` | `0xcc2ae8` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0xcc2af4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2a73` | FUN_00cc2a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
