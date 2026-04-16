# Function: `FUN_005b39d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b39d0` |
| **Signature** | `undefined FUN_005b39d0(void)` |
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
    BB0["Block 0\n0x5b39d0\n0x5b39f2"]
    BB1["Block 1\n0x5b39f4\n0x5b3a02"]
    BB2["Block 2\n0x5b3a04\n0x5b3a16"]
    BB3["Block 3\n0x5b3a1a\n0x5b3a26"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b39d0 | 0x5b39f2 | 0 | 2 |
| 1 | 0x5b39f4 | 0x5b3a02 | 1 | 2 |
| 2 | 0x5b3a04 | 0x5b3a16 | 1 | 1 |
| 3 | 0x5b3a1a | 0x5b3a26 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74b420, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b39d0["FUN_005b39d0"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b39d0
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_005b39d0 -->|"call"| FUN_007ecef0_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_005b39d0 -->|"call"| FUN_007ed2d0_callee
    FUN_0074b420_callee["FUN_0074b420"]
    FUN_005b39d0 -->|"call"| FUN_0074b420_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005b39d0 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005b39d0 -->|"call"| FUN_0074a310_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_005b39d0 -->|"call"| FUN_007ece20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x5b39da` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x5b39e8` | No | No |  |
| `FUN_0074b420` | `—` | `0x74b420` | `0x5b39f6` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5b3a0b` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x5b3a11` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x5b3a1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b91b0` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
