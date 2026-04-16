# Function: `FUN_005ee370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ee370` |
| **Signature** | `undefined FUN_005ee370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ee370\n0x5ee37a"]
    BB1["Block 1\n0x5ee380\n0x5ee3b2"]
    BB2["Block 2\n0x5ee3b4\n0x5ee3d6"]
    BB3["Block 3\n0x5ee3d9\n0x5ee3f5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ee370 | 0x5ee37a | 0 | 2 |
| 1 | 0x5ee380 | 0x5ee3b2 | 1 | 2 |
| 2 | 0x5ee3b4 | 0x5ee3d6 | 1 | 0 |
| 3 | 0x5ee3d9 | 0x5ee3f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb340, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5ede50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ee370["FUN_005ee370"]
    FUN_005ef420_caller["FUN_005ef420"]
    FUN_005ef420_caller --> FUN_005ee370
    FUN_005eb340_callee["FUN_005eb340"]
    FUN_005ee370 -->|"call"| FUN_005eb340_callee
    FUN_005ede50_callee["FUN_005ede50"]
    FUN_005ee370 -->|"call"| FUN_005ede50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ef420` | `—` | `0x5ef420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb340` | `—` | `0x5eb340` | `0x5ee3c5` | No | No |  |
| `FUN_005ede50` | `—` | `0x5ede50` | `0x5ee3ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ef545` | FUN_005ef420 | — | UNCONDITIONAL_CALL | Yes | Yes |
