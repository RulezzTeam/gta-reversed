# Function: `FUN_012a46e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a46e0` |
| **Signature** | `undefined FUN_012a46e0(void)` |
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
    BB0["Block 0\n0x12a46e0\n0x12a46ff"]
    BB1["Block 1\n0x12a470a\n0x12a4710"]
    BB2["Block 2\n0x12a4733\n0x12a4736"]
    BB3["Block 3\n0x12a4701\n0x12a4731"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a46e0 | 0x12a46ff | 0 | 1 |
| 1 | 0x12a470a | 0x12a4710 | 2 | 2 |
| 2 | 0x12a4733 | 0x12a4736 | 1 | 0 |
| 3 | 0x12a4701 | 0x12a4731 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a46e0["FUN_012a46e0"]
    FUN_01169c50_caller["FUN_01169c50"]
    FUN_01169c50_caller --> FUN_012a46e0
    _memset_callee["_memset"]
    FUN_012a46e0 -->|"call"| _memset_callee
    _sprintf_callee["_sprintf"]
    FUN_012a46e0 -->|"call"| _sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169c50` | `—` | `0x1169c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x12a46f0` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x12a4729` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169c80` | FUN_01169c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
