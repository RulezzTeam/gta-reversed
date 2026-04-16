# Function: `FUN_0049cce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cce0` |
| **Signature** | `undefined FUN_0049cce0(void)` |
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
    BB0["Block 0\n0x49cce0\n0x49cceb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cce0 | 0x49cceb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4063f1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049cce0["FUN_0049cce0"]
    FUN_00565b70_caller["FUN_00565b70"]
    FUN_00565b70_caller --> FUN_0049cce0
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_0049cce0
    FUN_0060c0c0_caller["FUN_0060c0c0"]
    FUN_0060c0c0_caller --> FUN_0049cce0
    FUN_00534310_caller["FUN_00534310"]
    FUN_00534310_caller --> FUN_0049cce0
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0049cce0
    FUN_0060cc50_caller["FUN_0060cc50"]
    FUN_0060cc50_caller --> FUN_0049cce0
    FUN_004063f1_callee["FUN_004063f1"]
    FUN_0049cce0 -->|"call"| FUN_004063f1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00565b70` | `—` | `0x565b70` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_0060c0c0` | `—` | `0x60c0c0` |
| `FUN_00534310` | `—` | `0x534310` |
| `FUN_0060dc50` | `—` | `0x60dc50` |
| `FUN_0060cc50` | `—` | `0x60cc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004063f1` | `—` | `0x4063f1` | `0x49cceb` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533dc1` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534325` | FUN_00534310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c181` | FUN_0060c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cccc` | FUN_0060cc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ded5` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565bdb` | FUN_00565b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
