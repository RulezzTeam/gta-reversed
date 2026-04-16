# Function: `FUN_005ede50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ede50` |
| **Signature** | `undefined FUN_005ede50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5ede50\n0x5ede5e"]
    BB1["Block 1\n0x5ede60\n0x5ede79"]
    BB2["Block 2\n0x5ede7f\n0x5ede93"]
    BB3["Block 3\n0x5ede7b\n0x5ede7d"]
    BB4["Block 4\n0x5ede95\n0x5edeba"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ede50 | 0x5ede5e | 0 | 2 |
| 1 | 0x5ede60 | 0x5ede79 | 1 | 2 |
| 2 | 0x5ede7f | 0x5ede93 | 1 | 1 |
| 3 | 0x5ede7b | 0x5ede7d | 2 | 1 |
| 4 | 0x5ede95 | 0x5edeba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ed750, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ede50["FUN_005ede50"]
    FUN_005ee370_caller["FUN_005ee370"]
    FUN_005ee370_caller --> FUN_005ede50
    FUN_005ed750_callee["FUN_005ed750"]
    FUN_005ede50 -->|"call"| FUN_005ed750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ee370` | `—` | `0x5ee370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ed750` | `—` | `0x5ed750` | `0x5edea3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee3ed` | FUN_005ee370 | — | UNCONDITIONAL_CALL | Yes | Yes |
