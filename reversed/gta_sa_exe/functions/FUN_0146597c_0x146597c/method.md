# Function: `FUN_0146597c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146597c` |
| **Signature** | `undefined FUN_0146597c(void)` |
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
    BB0["Block 0\n0x146597c\n0x1465995"]
    BB1["Block 1\n0x1465a2a\n0x1465a3a"]
    BB2["Block 2\n0x146599b\n0x14659c7"]
    BB3["Block 3\n0x14659c9\n0x14659d8"]
    BB4["Block 4\n0x14659e0\n0x14659e6"]
    BB5["Block 5\n0x1465a09\n0x1465a25"]
    BB6["Block 6\n0x14659e8\n0x1465a07"]
    BB7["Block 7\n0x1465a3d\n0x1465a68"]
    BB8["Block 8\n0x1465a6a\n0x1465a7b"]
    BB9["Block 9\n0x1465a81\n0x1465a8a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146597c | 0x1465995 | 0 | 2 |
| 1 | 0x1465a2a | 0x1465a3a | 1 | 1 |
| 2 | 0x146599b | 0x14659c7 | 1 | 2 |
| 3 | 0x14659c9 | 0x14659d8 | 1 | 1 |
| 4 | 0x14659e0 | 0x14659e6 | 2 | 2 |
| 5 | 0x1465a09 | 0x1465a25 | 1 | 1 |
| 6 | 0x14659e8 | 0x1465a07 | 1 | 1 |
| 7 | 0x1465a3d | 0x1465a68 | 3 | 2 |
| 8 | 0x1465a6a | 0x1465a7b | 1 | 1 |
| 9 | 0x1465a81 | 0x1465a8a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10c` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 2 |
| `uStack_108` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146859c, 8) |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (const, 0x70890876, 4) |
| call_arg | callee: (const, 0x3ba, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146597c["FUN_0146597c"]
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> FUN_0146597c
    FUN_0146859c_callee["FUN_0146859c"]
    FUN_0146597c -->|"call"| FUN_0146859c_callee
    None_callee[""]
    FUN_0146597c --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_0146597c -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0146597c -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_0146597c -->|"call"| _sprintf_callee
    _sprintf_callee["_sprintf"]
    FUN_0146597c -->|"call"| _sprintf_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_0146597c -->|"call"| FUN_01467d9c_callee
    None_callee[""]
    FUN_0146597c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0146597c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146759c` | `—` | `0x146759c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146859c` | `—` | `0x146859c` | `0x146598b` | No | No |  |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x14659a7` | Yes | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14659b4` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14659d0` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14659ff` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1465a20` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1465a35` | No | No |  |
| `(const, 0x70890876, 4)` | `—` | `(const, 0x70890876, 4)` | `0x1465a4b` | Yes | No |  |
| `(const, 0x3ba, 4)` | `—` | `(const, 0x3ba, 4)` | `0x1465a7b` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14677e4` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467852` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
