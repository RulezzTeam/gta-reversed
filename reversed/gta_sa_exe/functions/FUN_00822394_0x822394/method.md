# Function: `FUN_00822394`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822394` |
| **Signature** | `undefined FUN_00822394(void)` |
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
    BB0["Block 0\n0x822394\n0x8223a2"]
    BB1["Block 1\n0x8223a4\n0x8223aa"]
    BB2["Block 2\n0x8223ac\n0x8223ac"]
    BB3["Block 3\n0x8223b1\n0x8223b6"]
    BB4["Block 4\n0x8223b8\n0x8223c6"]
    BB5["Block 5\n0x8223e5\n0x8223e5"]
    BB6["Block 6\n0x8223e7\n0x8223f6"]
    BB7["Block 7\n0x8223c8\n0x8223cf"]
    BB8["Block 8\n0x8223d5\n0x8223e0"]
    BB9["Block 9\n0x8223cf\n0x8223cf"]
    BB10["Block 10\n0x822411\n0x822416"]
    BB11["Block 11\n0x822418\n0x82241d"]
    BB12["Block 12\n0x82240a\n0x82240f"]
    BB13["Block 13\n0x82242c\n0x822433"]
    BB14["Block 14\n0x822439\n0x82244a"]
    BB15["Block 15\n0x822433\n0x822433"]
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
| 0 | 0x822394 | 0x8223a2 | 0 | 2 |
| 1 | 0x8223a4 | 0x8223aa | 1 | 2 |
| 2 | 0x8223ac | 0x8223ac | 1 | 1 |
| 3 | 0x8223b1 | 0x8223b6 | 2 | 2 |
| 4 | 0x8223b8 | 0x8223c6 | 1 | 1 |
| 5 | 0x8223e5 | 0x8223e5 | 1 | 2 |
| 6 | 0x8223e7 | 0x8223f6 | 1 | 2 |
| 7 | 0x8223c8 | 0x8223cf | 2 | 2 |
| 8 | 0x8223d5 | 0x8223e0 | 1 | 0 |
| 9 | 0x8223cf | 0x8223cf | 1 | 0 |
| 10 | 0x822411 | 0x822416 | 1 | 2 |
| 11 | 0x822418 | 0x82241d | 1 | 2 |
| 12 | 0x82240a | 0x82240f | 2 | 1 |
| 13 | 0x82242c | 0x822433 | 4 | 2 |
| 14 | 0x822439 | 0x82244a | 1 | 0 |
| 15 | 0x822433 | 0x822433 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `fVar2` | local | 3 |
| `in_FPUControlWord` | local | 2 |
| `in_ZF` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828f35, 8) |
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
    FUN_00822394["FUN_00822394"]
    FUN_00619910_caller["FUN_00619910"]
    FUN_00619910_caller --> FUN_00822394
    FUN_0059e220_caller["FUN_0059e220"]
    FUN_0059e220_caller --> FUN_00822394
    __fload_withFB_callee["__fload_withFB"]
    FUN_00822394 -->|"call"| __fload_withFB_callee
    FUN_00828f05_callee["FUN_00828f05"]
    FUN_00822394 -->|"call"| FUN_00828f05_callee
    None_callee[""]
    FUN_00822394 -->|"call"| None_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_00822394 -->|"call"| FUN_00828f8e_callee
    __math_exit_callee["__math_exit"]
    FUN_00822394 -->|"call"| __math_exit_callee
    FUN_00828f1c_callee["FUN_00828f1c"]
    FUN_00822394 -->|"call"| FUN_00828f1c_callee
    FUN_00828f8e_callee["FUN_00828f8e"]
    FUN_00822394 -->|"call"| FUN_00828f8e_callee
    __startOneArgErrorHandling_callee["__startOneArgErrorHandling"]
    FUN_00822394 -->|"call"| __startOneArgErrorHandling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619910` | `—` | `0x619910` |
| `FUN_0059e220` | `—` | `0x59e220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__fload_withFB` | `—` | `0x828f35` | `0x822398` | No | No |  |
| `FUN_00828f05` | `—` | `0x828f05` | `0x8223ac` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x8223c6` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x8223cf` | No | No |  |
| `__math_exit` | `—` | `0x828f9b` | `0x8223e0` | No | No |  |
| `FUN_00828f1c` | `—` | `0x828f1c` | `0x82240a` | No | No |  |
| `FUN_00828f8e` | `—` | `0x828f8e` | `0x822433` | No | No |  |
| `__startOneArgErrorHandling` | `—` | `0x828ea7` | `0x822444` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e327` | FUN_0059e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619992` | FUN_00619910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619a5d` | FUN_00619910 | — | UNCONDITIONAL_CALL | Yes | Yes |
