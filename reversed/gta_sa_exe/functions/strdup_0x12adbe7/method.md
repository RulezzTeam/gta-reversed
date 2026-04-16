# Function: `__strdup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12adbe7` |
| **Signature** | `char * __strdup(char * _Src)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x12adbe7\n0x12adbee"]
    BB1["Block 1\n0x12adbf0\n0x12adc01"]
    BB2["Block 2\n0x12adc0e\n0x12adc11"]
    BB3["Block 3\n0x12adc03\n0x12adc0d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12adbe7 | 0x12adbee | 0 | 2 |
| 1 | 0x12adbf0 | 0x12adc01 | 1 | 2 |
| 2 | 0x12adc0e | 0x12adc11 | 2 | 0 |
| 3 | 0x12adc03 | 0x12adc0d | 1 | 0 |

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
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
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
    FUN_0115b460_callee["FUN_0115b460"]
    __strdup -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `copy_environ` | `—` | `0x12ad9b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x12adbf1` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12adbf8` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12adc05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad9f5` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
