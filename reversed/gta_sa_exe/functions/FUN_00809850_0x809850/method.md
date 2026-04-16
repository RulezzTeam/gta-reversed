# Function: `FUN_00809850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809850` |
| **Signature** | `undefined FUN_00809850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x809850\n0x809857"]
    BB1["Block 1\n0x809857\n0x809857"]
    BB2["Block 2\n0x80985f\n0x809869"]
    BB3["Block 3\n0x80986b\n0x809887"]
    BB4["Block 4\n0x80988a\n0x8098a2"]
    BB5["Block 5\n0x8098a6\n0x8098a7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809850 | 0x809857 | 0 | 1 |
| 1 | 0x809857 | 0x809857 | 2 | 2 |
| 2 | 0x80985f | 0x809869 | 1 | 2 |
| 3 | 0x80986b | 0x809887 | 1 | 1 |
| 4 | 0x80988a | 0x8098a2 | 2 | 1 |
| 5 | 0x8098a6 | 0x8098a7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809850, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00809850["FUN_00809850"]
    FUN_008097d0_caller["FUN_008097d0"]
    FUN_008097d0_caller --> FUN_00809850
    FUN_00809850_caller["FUN_00809850"]
    FUN_00809850_caller --> FUN_00809850
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00809850 -->|"call"| FUN_007f18b0_callee
    FUN_00809850_callee["FUN_00809850"]
    FUN_00809850 -->|"call"| FUN_00809850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008097d0` | `—` | `0x8097d0` |
| `FUN_00809850` | `—` | `0x809850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x80987a` | No | No |  |
| `FUN_00809850` | `—` | `0x809850` | `0x809892` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x809830` | FUN_008097d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809892` | FUN_00809850 | — | UNCONDITIONAL_CALL | Yes | Yes |
