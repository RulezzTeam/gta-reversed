# Function: `FUN_00702f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702f00` |
| **Signature** | `undefined FUN_00702f00(void)` |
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
    BB0["Block 0\n0x702f00\n0x702f39"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702f00 | 0x702f39 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00702f00["FUN_00702f00"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00702f00
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00702f00 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00702f00 -->|"call"| FUN_00700d70_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_00702f00 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_00702f00 -->|"call"| FUN_00700e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x702f00` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x702f05` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x702f31` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x702f39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704d48` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x700cc0` | thunk_FUN_00409aaa | FUN_00702f00 | — | UNCONDITIONAL_CALL | No | Yes |
