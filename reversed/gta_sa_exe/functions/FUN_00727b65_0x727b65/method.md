# Function: `FUN_00727b65`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727b65` |
| **Signature** | `undefined FUN_00727b65(void)` |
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
    BB0["Block 0\n0x727b65\n0x727b88"]
    BB1["Block 1\n0x727b99\n0x727ba2"]
    BB2["Block 2\n0x727b8a\n0x727b97"]
    BB3["Block 3\n0x727ba5\n0x727bcf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727b65 | 0x727b88 | 0 | 2 |
| 1 | 0x727b99 | 0x727ba2 | 1 | 1 |
| 2 | 0x727b8a | 0x727b97 | 1 | 1 |
| 3 | 0x727ba5 | 0x727bcf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x727420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727b65["FUN_00727b65"]
    FUN_00409737_caller["FUN_00409737"]
    FUN_00409737_caller --> FUN_00727b65
    None_callee[""]
    FUN_00727b65 --->|"indirect"| None_callee
    FUN_00727420_callee["FUN_00727420"]
    FUN_00727b65 -->|"call"| FUN_00727420_callee
    None_callee[""]
    FUN_00727b65 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00727b65 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00727b65 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00727b65 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409737` | `—` | `0x409737` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727b6a` | Yes | No |  |
| `FUN_00727420` | `—` | `0x727420` | `0x727b7a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727b94` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727ba2` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x727bb1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x727bcf` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40974a` | FUN_00409737 | — | UNCONDITIONAL_CALL | Yes | Yes |
