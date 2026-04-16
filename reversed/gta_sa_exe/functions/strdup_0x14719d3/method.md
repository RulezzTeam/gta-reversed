# Function: `__strdup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14719d3` |
| **Signature** | `char * __strdup(char * _Src)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __strdup

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Src | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14719d3\n0x14719da"]
    BB1["Block 1\n0x14719dc\n0x14719ed"]
    BB2["Block 2\n0x14719fa\n0x14719fd"]
    BB3["Block 3\n0x14719ef\n0x14719f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14719d3 | 0x14719da | 0 | 2 |
| 1 | 0x14719dc | 0x14719ed | 1 | 2 |
| 2 | 0x14719fa | 0x14719fd | 2 | 0 |
| 3 | 0x14719ef | 0x14719f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Src` | param | 1 |
| `pcVar3` | local | 1 |
| `pvVar2` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Src | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strdup["__strdup"]
    copy_environ_caller["copy_environ"]
    copy_environ_caller --> __strdup
    _strlen_callee["_strlen"]
    __strdup -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    __strdup -->|"call"| _malloc_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    __strdup -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `copy_environ` | `—` | `0x147179d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x1467d0c` | `0x14719dd` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x14719e4` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14719f1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14717e1` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
