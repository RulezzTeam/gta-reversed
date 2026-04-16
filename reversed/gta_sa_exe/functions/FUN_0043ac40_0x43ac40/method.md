# Function: `FUN_0043ac40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ac40` |
| **Signature** | `undefined FUN_0043ac40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x43ac40\n0x43ac52"]
    BB1["Block 1\n0x43ac54\n0x43ac54"]
    BB2["Block 2\n0x43ac57\n0x43ac99"]
    BB3["Block 3\n0x43ac9b\n0x43aca2"]
    BB4["Block 4\n0x43aca5\n0x43acdb"]
    BB5["Block 5\n0x43ac9b\n0x43aca2"]
    BB6["Block 6\n0x43acdd\n0x43ad0b"]
    BB7["Block 7\n0x43ac9b\n0x43aca2"]
    BB8["Block 8\n0x43ad0d\n0x43ad22"]
    BB9["Block 9\n0x43ad24\n0x43ad37"]
    BB10["Block 10\n0x43ac9b\n0x43aca2"]
    BB11["Block 11\n0x43ad3d\n0x43ad44"]
    BB12["Block 12\n0x43ad46\n0x43ad6d"]
    BB13["Block 13\n0x43ad6f\n0x43ad77"]
    BB14["Block 14\n0x43ad7a\n0x43ad8e"]
    BB15["Block 15\n0x43ad90\n0x43ada4"]
    BB16["Block 16\n0x43ad6f\n0x43ad77"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ac40 | 0x43ac52 | 0 | 2 |
| 1 | 0x43ac54 | 0x43ac54 | 1 | 1 |
| 2 | 0x43ac57 | 0x43ac99 | 2 | 2 |
| 3 | 0x43ac9b | 0x43aca2 | 1 | 0 |
| 4 | 0x43aca5 | 0x43acdb | 1 | 2 |
| 5 | 0x43ac9b | 0x43aca2 | 1 | 0 |
| 6 | 0x43acdd | 0x43ad0b | 1 | 2 |
| 7 | 0x43ac9b | 0x43aca2 | 1 | 0 |
| 8 | 0x43ad0d | 0x43ad22 | 1 | 2 |
| 9 | 0x43ad24 | 0x43ad37 | 1 | 2 |
| 10 | 0x43ac9b | 0x43aca2 | 1 | 0 |
| 11 | 0x43ad3d | 0x43ad44 | 2 | 2 |
| 12 | 0x43ad46 | 0x43ad6d | 1 | 2 |
| 13 | 0x43ad6f | 0x43ad77 | 1 | 0 |
| 14 | 0x43ad7a | 0x43ad8e | 2 | 2 |
| 15 | 0x43ad90 | 0x43ada4 | 1 | 0 |
| 16 | 0x43ad6f | 0x43ad77 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 3 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x43aba0, 8) |
| call_arg | callee: (ram, 0x43aba0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043ac40["FUN_0043ac40"]
    FUN_01563250_caller["FUN_01563250"]
    FUN_01563250_caller --> FUN_0043ac40
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_0043ac40
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0043ac40 -->|"call"| FUN_0056e010_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043ac40 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043ac40 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043ac40 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043ac40 -->|"call"| FUN_0056e210_callee
    FUN_005f6aa0_callee["FUN_005f6aa0"]
    FUN_0043ac40 -->|"call"| FUN_005f6aa0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043ac40 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156cae0_callee["thunk_FUN_0156cae0"]
    FUN_0043ac40 -->|"call"| thunk_FUN_0156cae0_callee
    thunk_FUN_0156cae0_callee["thunk_FUN_0156cae0"]
    FUN_0043ac40 -->|"call"| thunk_FUN_0156cae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01563250` | `—` | `0x1563250` |
| `FUN_015668b0` | `—` | `0x15668b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x43ac5e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43acad` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43acdf` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43ad12` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43ad48` | No | No |  |
| `FUN_005f6aa0` | `—` | `0x5f6aa0` | `0x43ad65` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43ad7d` | No | No |  |
| `thunk_FUN_0156cae0` | `—` | `0x43aba0` | `0x43ad87` | No | Yes | FUN_0156cae0 |
| `thunk_FUN_0156cae0` | `—` | `0x43aba0` | `0x43ad94` | No | Yes | FUN_0156cae0 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1563276` | FUN_01563250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156328a` | FUN_01563250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15668db` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
