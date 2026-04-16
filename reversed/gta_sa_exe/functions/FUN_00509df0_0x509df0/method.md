# Function: `FUN_00509df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509df0` |
| **Signature** | `undefined FUN_00509df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x509df0\n0x509e04"]
    BB1["Block 1\n0x509e06\n0x509e24"]
    BB2["Block 2\n0x509e2a\n0x509e30"]
    BB3["Block 3\n0x509e32\n0x509e50"]
    BB4["Block 4\n0x509e56\n0x509e5c"]
    BB5["Block 5\n0x509e5e\n0x509e7c"]
    BB6["Block 6\n0x509e82\n0x509e84"]
    BB7["Block 7\n0x509e86\n0x509e94"]
    BB8["Block 8\n0x509e9c\n0x509e9e"]
    BB9["Block 9\n0x509ea0\n0x509eae"]
    BB10["Block 10\n0x509eb4\n0x509eba"]
    BB11["Block 11\n0x509ebc\n0x509ec7"]
    BB12["Block 12\n0x509ecf\n0x509ed6"]
    BB13["Block 13\n0x509ed8\n0x509f23"]
    BB14["Block 14\n0x509f28\n0x50a08e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509df0 | 0x509e04 | 0 | 2 |
| 1 | 0x509e06 | 0x509e24 | 1 | 1 |
| 2 | 0x509e2a | 0x509e30 | 2 | 2 |
| 3 | 0x509e32 | 0x509e50 | 1 | 1 |
| 4 | 0x509e56 | 0x509e5c | 2 | 2 |
| 5 | 0x509e5e | 0x509e7c | 1 | 1 |
| 6 | 0x509e82 | 0x509e84 | 2 | 2 |
| 7 | 0x509e86 | 0x509e94 | 1 | 1 |
| 8 | 0x509e9c | 0x509e9e | 2 | 2 |
| 9 | 0x509ea0 | 0x509eae | 1 | 1 |
| 10 | 0x509eb4 | 0x509eba | 2 | 2 |
| 11 | 0x509ebc | 0x509ec7 | 1 | 1 |
| 12 | 0x509ecf | 0x509ed6 | 2 | 2 |
| 13 | 0x509ed8 | 0x509f23 | 1 | 1 |
| 14 | 0x509f28 | 0x50a08e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `fVar1` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_5 | float * |
| parameter | param_6 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x509be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x509be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00509df0["FUN_00509df0"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00509df0
    FUN_00527d0d_caller["FUN_00527d0d"]
    FUN_00527d0d_caller --> FUN_00509df0
    FUN_00509be0_callee["FUN_00509be0"]
    FUN_00509df0 -->|"call"| FUN_00509be0_callee
    FUN_00509be0_callee["FUN_00509be0"]
    FUN_00509df0 -->|"call"| FUN_00509be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00527d0d` | `—` | `0x527d0d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00509be0` | `—` | `0x509be0` | `0x50a002` | No | No |  |
| `FUN_00509be0` | `—` | `0x509be0` | `0x50a019` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52c3cf` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527daf` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6ff8c` | — | FUN_00509df0 | — | READ | Yes | Yes |
