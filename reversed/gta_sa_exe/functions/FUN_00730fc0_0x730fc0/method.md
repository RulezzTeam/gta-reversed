# Function: `FUN_00730fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730fc0` |
| **Signature** | `undefined FUN_00730fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x730fc0\n0x730fdf"]
    BB1["Block 1\n0x730fe1\n0x730ffa"]
    BB2["Block 2\n0x731003\n0x73100d"]
    BB3["Block 3\n0x731015\n0x731015"]
    BB4["Block 4\n0x731044\n0x73104b"]
    BB5["Block 5\n0x731020\n0x731030"]
    BB6["Block 6\n0x73104c\n0x73105f"]
    BB7["Block 7\n0x731032\n0x731042"]
    BB8["Block 8\n0x731062\n0x731069"]
    BB9["Block 9\n0x730ffc\n0x731002"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730fc0 | 0x730fdf | 0 | 2 |
| 1 | 0x730fe1 | 0x730ffa | 1 | 2 |
| 2 | 0x731003 | 0x73100d | 1 | 2 |
| 3 | 0x731015 | 0x731015 | 2 | 2 |
| 4 | 0x731044 | 0x73104b | 1 | 0 |
| 5 | 0x731020 | 0x731030 | 1 | 2 |
| 6 | 0x73104c | 0x73105f | 1 | 1 |
| 7 | 0x731032 | 0x731042 | 1 | 1 |
| 8 | 0x731062 | 0x731069 | 2 | 0 |
| 9 | 0x730ffc | 0x731002 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_c` | local | 10 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3600, 8) |
| call_arg | callee: (ram, 0x730e60, 8) |
| call_arg | callee: (ram, 0x7f3980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3730, 8) |
| call_arg | callee: (ram, 0x7f36a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00730fc0["FUN_00730fc0"]
    FUN_005b3860_caller["FUN_005b3860"]
    FUN_005b3860_caller --> FUN_00730fc0
    FUN_00731dd0_caller["FUN_00731dd0"]
    FUN_00731dd0_caller --> FUN_00730fc0
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00730fc0 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00730fc0 -->|"call"| FUN_007ec9d0_callee
    FUN_007f3600_callee["FUN_007f3600"]
    FUN_00730fc0 -->|"call"| FUN_007f3600_callee
    FUN_00730e60_callee["FUN_00730e60"]
    FUN_00730fc0 -->|"call"| FUN_00730e60_callee
    FUN_007f3980_callee["FUN_007f3980"]
    FUN_00730fc0 -->|"call"| FUN_007f3980_callee
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_00730fc0 -->|"call"| FUN_007f3730_callee
    FUN_007f36a0_callee["FUN_007f36a0"]
    FUN_00730fc0 -->|"call"| FUN_007f36a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b3860` | `—` | `0x5b3860` |
| `FUN_00731dd0` | `—` | `0x731dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x730fd5` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x730fec` | No | No |  |
| `FUN_007f3600` | `—` | `0x7f3600` | `0x731004` | No | No |  |
| `FUN_00730e60` | `—` | `0x730e60` | `0x731026` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x731034` | No | No |  |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x731054` | No | No |  |
| `FUN_007f36a0` | `—` | `0x7f36a0` | `0x73105a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731e09` | FUN_00731dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b388d` | FUN_005b3860 | — | UNCONDITIONAL_CALL | Yes | Yes |
