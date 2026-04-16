# Function: `FUN_00593db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593db0` |
| **Signature** | `undefined FUN_00593db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x593db0\n0x593dc8"]
    BB1["Block 1\n0x593dca\n0x593dcc"]
    BB2["Block 2\n0x593dce\n0x593dd0"]
    BB3["Block 3\n0x593ddd\n0x593def"]
    BB4["Block 4\n0x593df3\n0x593df3"]
    BB5["Block 5\n0x593df5\n0x593f0c"]
    BB6["Block 6\n0x593df3\n0x593df3"]
    BB7["Block 7\n0x593dd2\n0x593dda"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593db0 | 0x593dc8 | 0 | 2 |
| 1 | 0x593dca | 0x593dcc | 1 | 2 |
| 2 | 0x593dce | 0x593dd0 | 1 | 2 |
| 3 | 0x593ddd | 0x593def | 3 | 1 |
| 4 | 0x593df3 | 0x593df3 | 2 | 2 |
| 5 | 0x593df5 | 0x593f0c | 1 | 0 |
| 6 | 0x593df3 | 0x593df3 | 1 | 1 |
| 7 | 0x593dd2 | 0x593dda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar4` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 8 |
| `puVar5` | local | 4 |
| `puVar6` | local | 5 |
| `uStack_e1c` | local | 6 |
| `uStack_e20` | local | 6 |
| `uStack_e24` | local | 6 |
| `uStack_e28` | local | 6 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5922c0, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| call_arg | callee: (ram, 0x591bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00593db0["FUN_00593db0"]
    FUN_00598090_caller["FUN_00598090"]
    FUN_00598090_caller --> FUN_00593db0
    FUN_005922c0_callee["FUN_005922c0"]
    FUN_00593db0 -->|"call"| FUN_005922c0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00593db0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00593db0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00593db0 -->|"call"| FUN_00591bd0_callee
    FUN_00591bd0_callee["FUN_00591bd0"]
    FUN_00593db0 -->|"call"| FUN_00591bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598090` | `—` | `0x598090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005922c0` | `—` | `0x5922c0` | `0x593e31` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x593e6c` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x593e9d` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x593ece` | No | No |  |
| `FUN_00591bd0` | `—` | `0x591bd0` | `0x593eff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5980da` | FUN_00598090 | — | UNCONDITIONAL_CALL | Yes | Yes |
