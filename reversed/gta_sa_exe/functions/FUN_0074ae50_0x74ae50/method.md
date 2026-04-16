# Function: `FUN_0074ae50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ae50` |
| **Signature** | `undefined FUN_0074ae50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x74ae50\n0x74ae5d"]
    BB1["Block 1\n0x74ae5f\n0x74ae73"]
    BB2["Block 2\n0x74ae75\n0x74ae79"]
    BB3["Block 3\n0x74ae7b\n0x74ae8b"]
    BB4["Block 4\n0x74ae91\n0x74ae95"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ae50 | 0x74ae5d | 0 | 2 |
| 1 | 0x74ae5f | 0x74ae73 | 2 | 2 |
| 2 | 0x74ae75 | 0x74ae79 | 2 | 2 |
| 3 | 0x74ae7b | 0x74ae8b | 1 | 1 |
| 4 | 0x74ae91 | 0x74ae95 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ae50["FUN_0074ae50"]
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_0074ae50
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_0074ae50 -->|"call"| FUN_0074ccc0_callee
    None_callee[""]
    FUN_0074ae50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x74ae65` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74ae82` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b8be` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b8d0` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
