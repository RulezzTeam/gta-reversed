# Function: `FUN_01089970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089970` |
| **Signature** | `undefined FUN_01089970(void)` |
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
    BB0["Block 0\n0x1089970\n0x108998e"]
    BB1["Block 1\n0x1089990\n0x10899be"]
    BB2["Block 2\n0x10899c2\n0x10899c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089970 | 0x108998e | 0 | 2 |
| 1 | 0x1089990 | 0x10899be | 1 | 1 |
| 2 | 0x10899c2 | 0x10899c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089970["FUN_01089970"]
    FUN_010899d0_caller["FUN_010899d0"]
    FUN_010899d0_caller --> FUN_01089970
    _memcmp_callee["_memcmp"]
    FUN_01089970 -->|"call"| _memcmp_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01089970 -->|"call"| FUN_0115b460_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01089970 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010899d0` | `—` | `0x10899d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcmp` | `—` | `0x115c5b0` | `0x1089984` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x108999e` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x10899b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089ab8` | FUN_010899d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
