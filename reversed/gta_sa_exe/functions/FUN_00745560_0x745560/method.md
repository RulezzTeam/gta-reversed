# Function: `FUN_00745560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745560` |
| **Signature** | `undefined FUN_00745560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x745560\n0x7455de"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745560 | 0x7455de | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `tStack_10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef HINSTANCE HINSTANCE__ * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582e4, 8) |
| call_arg | callee: (ram, 0x8582e8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00745560["FUN_00745560"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00745560
    None_callee[""]
    FUN_00745560 -->|"call"| None_callee
    None_callee[""]
    FUN_00745560 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582e4` | `—` | `0x8582e4` | `0x745592` | No | No |  |
| `0x8582e8` | `—` | `0x8582e8` | `0x7455d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7487a8` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
