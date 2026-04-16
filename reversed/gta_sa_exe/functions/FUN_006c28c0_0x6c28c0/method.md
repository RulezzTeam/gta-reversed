# Function: `FUN_006c28c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c28c0` |
| **Signature** | `undefined FUN_006c28c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c28c0\n0x6c2932"]
    BB1["Block 1\n0x6c294a\n0x6c2955"]
    BB2["Block 2\n0x6c2957\n0x6c295f"]
    BB3["Block 3\n0x6c2965\n0x6c296b"]
    BB4["Block 4\n0x6c2934\n0x6c2947"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c28c0 | 0x6c2932 | 0 | 2 |
| 1 | 0x6c294a | 0x6c2955 | 1 | 2 |
| 2 | 0x6c2957 | 0x6c295f | 1 | 1 |
| 3 | 0x6c2965 | 0x6c296b | 2 | 0 |
| 4 | 0x6c2934 | 0x6c2947 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c28c0["FUN_006c28c0"]
    FUN_006c3030_caller["FUN_006c3030"]
    FUN_006c3030_caller --> FUN_006c28c0
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c28c0 -->|"call"| FUN_0059c790_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006c28c0 -->|"call"| FUN_006eb690_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c3030` | `—` | `0x6c3030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c28e0` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6c2913` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3124` | FUN_006c3030 | — | UNCONDITIONAL_CALL | Yes | Yes |
