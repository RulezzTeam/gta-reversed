# Function: `FUN_00821e8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821e8d` |
| **Signature** | `undefined FUN_00821e8d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x821e8d\n0x821e92"]
    BB1["Block 1\n0x821e94\n0x821e9a"]
    BB2["Block 2\n0x821e9c\n0x821e9c"]
    BB3["Block 3\n0x821ea1\n0x821ea6"]
    BB4["Block 4\n0x821ea8\n0x821eb4"]
    BB5["Block 5\n0x821ed3\n0x821ed3"]
    BB6["Block 6\n0x821ed5\n0x821ee4"]
    BB7["Block 7\n0x821eb6\n0x821ebd"]
    BB8["Block 8\n0x821ec3\n0x821ece"]
    BB9["Block 9\n0x821ebd\n0x821ebd"]
    BB10["Block 10\n0x821f01\n0x821f06"]
    BB11["Block 11\n0x821f08\n0x821f0d"]
    BB12["Block 12\n0x821efa\n0x821eff"]
    BB13["Block 13\n0x821f1c\n0x821f23"]
    BB14["Block 14\n0x821f29\n0x821f3a"]
    BB15["Block 15\n0x821f23\n0x821f23"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821e8d | 0x821e92 | 0 | 2 |
| 1 | 0x821e94 | 0x821e9a | 1 | 2 |
| 2 | 0x821e9c | 0x821e9c | 1 | 1 |
| 3 | 0x821ea1 | 0x821ea6 | 2 | 2 |
| 4 | 0x821ea8 | 0x821eb4 | 1 | 1 |
| 5 | 0x821ed3 | 0x821ed3 | 1 | 2 |
| 6 | 0x821ed5 | 0x821ee4 | 1 | 2 |
| 7 | 0x821eb6 | 0x821ebd | 2 | 2 |
| 8 | 0x821ec3 | 0x821ece | 1 | 0 |
| 9 | 0x821ebd | 0x821ebd | 1 | 0 |
| 10 | 0x821f01 | 0x821f06 | 1 | 2 |
| 11 | 0x821f08 | 0x821f0d | 1 | 2 |
| 12 | 0x821efa | 0x821eff | 2 | 1 |
| 13 | 0x821f1c | 0x821f23 | 4 | 2 |
| 14 | 0x821f29 | 0x821f3a | 1 | 0 |
| 15 | 0x821f23 | 0x821f23 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `in_EAX` | local | 3 |
| `in_FPUControlWord` | local | 1 |
| `in_ST0` | local | 3 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828f05, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828f9b, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828f1c, 8) |
| call_arg | callee: (ram, 0x828f8e, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x828ea7, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00821e8d["FUN_00821e8d"]
    FUN_00821e70_caller["FUN_00821e70"]
    FUN_00821e70_caller --> FUN_00821e8d
    FUN_00828f05_callee["FUN_00828f05"]
    FUN_00821e8d -->|"call"| FUN_00828f05_callee
    None_callee[""]
    FUN_00821e8d -->|"call"| None_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_00821e8d -->|"call"| FUN_00828f8e_callee
    __math_exit_callee["__math_exit"]
    FUN_00821e8d -->|"call"| __math_exit_callee
    FUN_00828f1c_callee["FUN_00828f1c"]
    FUN_00821e8d -->|"call"| FUN_00828f1c_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_00821e8d -->|"call"| FUN_00828f8e_callee
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    FUN_00821e8d -->|"call"| __startOneArgErrorHandling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821e70` | `—` | `0x821e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00828f05` | `—` | `0x828f05` | `0x821e9c` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x821eb4` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x821ebd` | No | No |  |
| `__math_exit` | `—` | `0x828f9b` | `0x821ece` | No | No |  |
| `FUN_00828f1c` | `—` | `0x828f1c` | `0x821efa` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x821f23` | No | No |  |
| `__startOneArgErrorHandling` | `—` | `0x828ea7` | `0x821f34` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821e7b` | FUN_00821e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
