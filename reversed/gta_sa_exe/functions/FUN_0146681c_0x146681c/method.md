# Function: `FUN_0146681c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146681c` |
| **Signature** | `undefined FUN_0146681c(void)` |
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
    BB0["Block 0\n0x146681c\n0x1466856"]
    BB1["Block 1\n0x1466873\n0x1466875"]
    BB2["Block 2\n0x1466858\n0x1466898"]
    BB3["Block 3\n0x14668c6\n0x14668c8"]
    BB4["Block 4\n0x146689a\n0x14668b8"]
    BB5["Block 5\n0x14668ba\n0x14668c0"]
    BB6["Block 6\n0x14668c4\n0x14668e8"]
    BB7["Block 7\n0x14668ea\n0x14668f0"]
    BB8["Block 8\n0x14668f3\n0x1466906"]
    BB9["Block 9\n0x146690b\n0x146690e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146681c | 0x1466856 | 0 | 2 |
| 1 | 0x1466873 | 0x1466875 | 1 | 1 |
| 2 | 0x1466858 | 0x1466898 | 1 | 2 |
| 3 | 0x14668c6 | 0x14668c8 | 1 | 1 |
| 4 | 0x146689a | 0x14668b8 | 1 | 2 |
| 5 | 0x14668ba | 0x14668c0 | 1 | 1 |
| 6 | 0x14668c4 | 0x14668e8 | 2 | 2 |
| 7 | 0x14668ea | 0x14668f0 | 1 | 1 |
| 8 | 0x14668f3 | 0x1466906 | 2 | 1 |
| 9 | 0x146690b | 0x146690e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 2 |
| `puVar3` | local | 1 |
| `sVar2` | local | 1 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1469abc, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1469abc, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146859c, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146681c["FUN_0146681c"]
    FUN_0146691c_caller["FUN_0146691c"]
    FUN_0146691c_caller --> FUN_0146681c
    _memset_callee["_memset"]
    FUN_0146681c -->|"call"| _memset_callee
    _strrchr_callee["_strrchr"]
    FUN_0146681c -->|"call"| _strrchr_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_0146681c -->|"call"| FUN_01467d9c_callee
    _strrchr_callee["_strrchr"]
    FUN_0146681c -->|"call"| _strrchr_callee
    _strlen_callee["_strlen"]
    FUN_0146681c -->|"call"| _strlen_callee
    FUN_0146859c_callee["FUN_0146859c"]
    FUN_0146681c -->|"call"| FUN_0146859c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_0146681c -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146691c` | `—` | `0x146691c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x1466833` | No | No |  |
| `_strrchr` | `—` | `0x1469abc` | `0x1466841` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466869` | No | No |  |
| `_strrchr` | `—` | `0x1469abc` | `0x1466883` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14668ad` | No | No |  |
| `FUN_0146859c` | `—` | `0x146859c` | `0x14668d3` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14668fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1466ba0` | FUN_0146691c | — | UNCONDITIONAL_CALL | Yes | Yes |
