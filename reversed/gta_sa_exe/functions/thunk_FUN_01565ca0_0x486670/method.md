# Function: `thunk_FUN_01565ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486670` |
| **Signature** | `undefined thunk_FUN_01565ca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565ca0` @ `0x1565ca0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x486670\n0x1565ca7"]
    BB1["Block 1\n0x1565ca9\n0x1565cb0"]
    BB2["Block 2\n0x1565d01\n0x1565d02"]
    BB3["Block 3\n0x1565cb2\n0x1565cee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486670 | 0x1565ca7 | 0 | 2 |
| 1 | 0x1565ca9 | 0x1565cb0 | 1 | 2 |
| 2 | 0x1565d01 | 0x1565d02 | 2 | 0 |
| 3 | 0x1565cb2 | 0x1565cee | 1 | 0 |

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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565ca0["thunk_FUN_01565ca0"]
    FUN_0064cea0_caller["FUN_0064cea0"]
    FUN_0064cea0_caller --> thunk_FUN_01565ca0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_01565ca0
    None_callee[""]
    thunk_FUN_01565ca0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01565ca0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064cea0` | `—` | `0x64cea0` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1565ce3` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1565ce3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64ced4` | FUN_0064cea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d186` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d775` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468aeb` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565ca0` | FUN_01565ca0 | thunk_FUN_01565ca0 | — | UNCONDITIONAL_JUMP | No | Yes |
