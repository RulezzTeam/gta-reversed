# Function: `FUN_00590240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590240` |
| **Signature** | `undefined FUN_00590240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x590240\n0x590246"]
    BB1["Block 1\n0x590258\n0x590258"]
    BB2["Block 2\n0x590248\n0x590256"]
    BB3["Block 3\n0x59025f\n0x590265"]
    BB4["Block 4\n0x590278\n0x59027f"]
    BB5["Block 5\n0x590267\n0x590273"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590240 | 0x590246 | 0 | 2 |
| 1 | 0x590258 | 0x590258 | 1 | 1 |
| 2 | 0x590248 | 0x590256 | 1 | 1 |
| 3 | 0x59025f | 0x590265 | 2 | 2 |
| 4 | 0x590278 | 0x59027f | 1 | 0 |
| 5 | 0x590267 | 0x590273 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x718600, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590240["FUN_00590240"]
    FUN_0053ded0_caller["FUN_0053ded0"]
    FUN_0053ded0_caller --> FUN_00590240
    FUN_00718600_callee["FUN_00718600"]
    FUN_00590240 -->|"call"| FUN_00718600_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00590240 -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053ded0` | `—` | `0x53ded0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00718600` | `—` | `0x718600` | `0x59024e` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x590273` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dede` | FUN_0053ded0 | — | UNCONDITIONAL_CALL | Yes | Yes |
