# Function: `FUN_006592a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6592a0` |
| **Signature** | `undefined FUN_006592a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6592a0\n0x6592ae"]
    BB1["Block 1\n0x6592d2\n0x6592d5"]
    BB2["Block 2\n0x6592b0\n0x6592b3"]
    BB3["Block 3\n0x6592b6\n0x6592c1"]
    BB4["Block 4\n0x6592c3\n0x6592c3"]
    BB5["Block 5\n0x6592c6\n0x6592cb"]
    BB6["Block 6\n0x6592d7\n0x6592d7"]
    BB7["Block 7\n0x6592cd\n0x6592d0"]
    BB8["Block 8\n0x6592da\n0x659300"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6592a0 | 0x6592ae | 0 | 2 |
| 1 | 0x6592d2 | 0x6592d5 | 1 | 1 |
| 2 | 0x6592b0 | 0x6592b3 | 1 | 1 |
| 3 | 0x6592b6 | 0x6592c1 | 2 | 2 |
| 4 | 0x6592c3 | 0x6592c3 | 1 | 1 |
| 5 | 0x6592c6 | 0x6592cb | 2 | 2 |
| 6 | 0x6592d7 | 0x6592d7 | 1 | 1 |
| 7 | 0x6592cd | 0x6592d0 | 1 | 1 |
| 8 | 0x6592da | 0x659300 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006592a0["FUN_006592a0"]
    FUN_0065a110_caller["FUN_0065a110"]
    FUN_0065a110_caller --> FUN_006592a0
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_006592a0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_006592a0 -->|"call"| FUN_0053cb50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a110` | `—` | `0x65a110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6592e8` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6592f6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a18c` | FUN_0065a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
