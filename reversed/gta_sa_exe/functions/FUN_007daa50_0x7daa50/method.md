# Function: `FUN_007daa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7daa50` |
| **Signature** | `undefined FUN_007daa50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7daa50\n0x7daa58"]
    BB1["Block 1\n0x7daa5a\n0x7daa60"]
    BB2["Block 2\n0x7daa62\n0x7daa7a"]
    BB3["Block 3\n0x7daa7b\n0x7daa7d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7daa50 | 0x7daa58 | 0 | 2 |
| 1 | 0x7daa5a | 0x7daa60 | 1 | 2 |
| 2 | 0x7daa62 | 0x7daa7a | 1 | 1 |
| 3 | 0x7daa7b | 0x7daa7d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007daa50["FUN_007daa50"]
    FUN_007dcd90_caller["FUN_007dcd90"]
    FUN_007dcd90_caller --> FUN_007daa50
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007daa50 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007daa50 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dcd90` | `—` | `0x7dcd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7daa6a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7daa72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dcf91` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
