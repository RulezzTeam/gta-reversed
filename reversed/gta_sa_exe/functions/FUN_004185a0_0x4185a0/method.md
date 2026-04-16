# Function: `FUN_004185a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4185a0` |
| **Signature** | `undefined FUN_004185a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4185a0\n0x4185a9"]
    BB1["Block 1\n0x4185b4\n0x4185b4"]
    BB2["Block 2\n0x4185ab\n0x4185af"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4185a0 | 0x4185a9 | 0 | 2 |
| 1 | 0x4185b4 | 0x4185b4 | 1 | 0 |
| 2 | 0x4185ab | 0x4185af | 1 | 0 |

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
| call_arg | callee: (ram, 0x416400, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004185a0["FUN_004185a0"]
    FUN_006df3d9_caller["FUN_006df3d9"]
    FUN_006df3d9_caller --> FUN_004185a0
    FUN_00416400_callee["FUN_00416400"]
    FUN_004185a0 -->|"call"| FUN_00416400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df3d9` | `—` | `0x6df3d9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00416400` | `—` | `0x416400` | `0x4185af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df438` | FUN_006df3d9 | — | UNCONDITIONAL_CALL | Yes | Yes |
