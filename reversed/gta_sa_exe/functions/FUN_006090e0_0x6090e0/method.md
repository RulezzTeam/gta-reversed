# Function: `FUN_006090e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6090e0` |
| **Signature** | `undefined FUN_006090e0(void)` |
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
    BB0["Block 0\n0x6090e0\n0x60911b"]
    BB1["Block 1\n0x60911d\n0x60911e"]
    BB2["Block 2\n0x609123\n0x609134"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6090e0 | 0x60911b | 0 | 2 |
| 1 | 0x60911d | 0x60911e | 1 | 1 |
| 2 | 0x609123 | 0x609134 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4abfc0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006090e0["FUN_006090e0"]
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_006090e0
    FUN_006091c0_caller["FUN_006091c0"]
    FUN_006091c0_caller --> FUN_006090e0
    FUN_004abfc0_callee["FUN_004abfc0"]
    FUN_006090e0 -->|"call"| FUN_004abfc0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006090e0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_006091c0` | `—` | `0x6091c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004abfc0` | `—` | `0x4abfc0` | `0x6090fd` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x60911e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6091f9` | FUN_006091c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cc01` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
