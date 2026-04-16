# Function: `FUN_00618800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618800` |
| **Signature** | `undefined FUN_00618800(void)` |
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
    BB0["Block 0\n0x618800\n0x61880d"]
    BB1["Block 1\n0x618813\n0x61881b"]
    BB2["Block 2\n0x61881d\n0x618826"]
    BB3["Block 3\n0x618828\n0x618831"]
    BB4["Block 4\n0x618833\n0x61883b"]
    BB5["Block 5\n0x61883d\n0x61884c"]
    BB6["Block 6\n0x61884e\n0x618858"]
    BB7["Block 7\n0x61885a\n0x61885a"]
    BB8["Block 8\n0x61885f\n0x618864"]
    BB9["Block 9\n0x61886b\n0x61886b"]
    BB10["Block 10\n0x618866\n0x618869"]
    BB11["Block 11\n0x61886e\n0x618893"]
    BB12["Block 12\n0x618895\n0x61889b"]
    BB13["Block 13\n0x61889e\n0x6188a4"]
    BB14["Block 14\n0x618895\n0x61889b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618800 | 0x61880d | 0 | 2 |
| 1 | 0x618813 | 0x61881b | 1 | 2 |
| 2 | 0x61881d | 0x618826 | 1 | 2 |
| 3 | 0x618828 | 0x618831 | 1 | 2 |
| 4 | 0x618833 | 0x61883b | 1 | 2 |
| 5 | 0x61883d | 0x61884c | 1 | 2 |
| 6 | 0x61884e | 0x618858 | 1 | 2 |
| 7 | 0x61885a | 0x61885a | 1 | 1 |
| 8 | 0x61885f | 0x618864 | 2 | 2 |
| 9 | 0x61886b | 0x61886b | 1 | 1 |
| 10 | 0x618866 | 0x618869 | 1 | 1 |
| 11 | 0x61886e | 0x618893 | 2 | 2 |
| 12 | 0x618895 | 0x61889b | 1 | 0 |
| 13 | 0x61889e | 0x6188a4 | 3 | 0 |
| 14 | 0x618895 | 0x61889b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fVar3` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00618800["FUN_00618800"]
    FUN_00618b66_caller["FUN_00618b66"]
    FUN_00618b66_caller --> FUN_00618800
    FUN_006188b0_caller["FUN_006188b0"]
    FUN_006188b0_caller --> FUN_00618800
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00618800 -->|"call"| FUN_005e0170_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00618800 -->|"call"| FUN_00534540_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00618800 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00618800 -->|"call"| FUN_00406da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618b66` | `—` | `0x618b66` |
| `FUN_006188b0` | `—` | `0x6188b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x61881f` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x61882a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x618875` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x61887f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6188be` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618b86` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
