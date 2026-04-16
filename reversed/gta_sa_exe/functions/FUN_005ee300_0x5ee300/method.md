# Function: `FUN_005ee300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ee300` |
| **Signature** | `undefined FUN_005ee300(void)` |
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
    BB0["Block 0\n0x5ee300\n0x5ee309"]
    BB1["Block 1\n0x5ee30f\n0x5ee325"]
    BB2["Block 2\n0x5ee327\n0x5ee348"]
    BB3["Block 3\n0x5ee34b\n0x5ee363"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ee300 | 0x5ee309 | 0 | 2 |
| 1 | 0x5ee30f | 0x5ee325 | 1 | 2 |
| 2 | 0x5ee327 | 0x5ee348 | 1 | 0 |
| 3 | 0x5ee34b | 0x5ee363 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5ed4b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ee300["FUN_005ee300"]
    FUN_005eeca0_caller["FUN_005eeca0"]
    FUN_005eeca0_caller --> FUN_005ee300
    FUN_005eb310_callee["FUN_005eb310"]
    FUN_005ee300 -->|"call"| FUN_005eb310_callee
    FUN_005ed4b0_callee["FUN_005ed4b0"]
    FUN_005ee300 -->|"call"| FUN_005ed4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eeca0` | `—` | `0x5eeca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb310` | `—` | `0x5eb310` | `0x5ee338` | No | No |  |
| `FUN_005ed4b0` | `—` | `0x5ed4b0` | `0x5ee35c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eedf2` | FUN_005eeca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
