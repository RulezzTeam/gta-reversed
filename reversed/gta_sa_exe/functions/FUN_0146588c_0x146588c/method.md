# Function: `FUN_0146588c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146588c` |
| **Signature** | `undefined FUN_0146588c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x146588c\n0x14658ab"]
    BB1["Block 1\n0x14658ad\n0x14658ad"]
    BB2["Block 2\n0x14658b1\n0x14658c1"]
    BB3["Block 3\n0x1465956\n0x1465966"]
    BB4["Block 4\n0x14658c7\n0x14658f3"]
    BB5["Block 5\n0x14658f5\n0x1465904"]
    BB6["Block 6\n0x146590c\n0x1465912"]
    BB7["Block 7\n0x1465935\n0x1465951"]
    BB8["Block 8\n0x1465914\n0x1465933"]
    BB9["Block 9\n0x1465969\n0x1465972"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146588c | 0x14658ab | 0 | 2 |
| 1 | 0x14658ad | 0x14658ad | 1 | 1 |
| 2 | 0x14658b1 | 0x14658c1 | 2 | 2 |
| 3 | 0x1465956 | 0x1465966 | 1 | 1 |
| 4 | 0x14658c7 | 0x14658f3 | 1 | 2 |
| 5 | 0x14658f5 | 0x1465904 | 1 | 1 |
| 6 | 0x146590c | 0x1465912 | 2 | 2 |
| 7 | 0x1465935 | 0x1465951 | 1 | 1 |
| 8 | 0x1465914 | 0x1465933 | 1 | 1 |
| 9 | 0x1465969 | 0x1465972 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_5` | local | 13 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `sVar2` | local | 2 |
| `uStack_110` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146464c, 8) |
| call_arg | callee: (ram, 0x146859c, 8) |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146588c["FUN_0146588c"]
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0146588c
    FUN_0146464c_callee["FUN_0146464c"]
    FUN_0146588c -->|"call"| FUN_0146464c_callee
    FUN_0146859c_callee["FUN_0146859c"]
    FUN_0146588c -->|"call"| FUN_0146859c_callee
    None_callee[""]
    FUN_0146588c --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_0146588c -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0146588c -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_0146588c -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_0146588c -->|"call"| _sprintf_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_0146588c -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146464c` | `—` | `0x146464c` | `0x14658a1` | No | No |  |
| `FUN_0146859c` | `—` | `0x146859c` | `0x14658b7` | No | No |  |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x14658d3` | Yes | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14658e0` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14658fc` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x146592b` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x146594c` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1465961` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459272` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459304` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
