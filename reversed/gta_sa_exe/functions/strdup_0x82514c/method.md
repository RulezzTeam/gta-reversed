# Function: `__strdup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82514c` |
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
    BB0["Block 0\n0x82514c\n0x825153"]
    BB1["Block 1\n0x825155\n0x825166"]
    BB2["Block 2\n0x825173\n0x825176"]
    BB3["Block 3\n0x825168\n0x825172"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82514c | 0x825153 | 0 | 2 |
| 1 | 0x825155 | 0x825166 | 1 | 2 |
| 2 | 0x825173 | 0x825176 | 2 | 0 |
| 3 | 0x825168 | 0x825172 | 1 | 0 |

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
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strdup["__strdup"]
    copy_environ_caller["copy_environ"]
    copy_environ_caller --> __strdup
    FUN_0076b89b_caller["FUN_0076b89b"]
    FUN_0076b89b_caller --> __strdup
    _strlen_callee["_strlen"]
    __strdup -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    __strdup -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    __strdup -->|"call"| FUN_00826590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `copy_environ` | `—` | `0x834f61` |
| `FUN_0076b89b` | `—` | `0x76b89b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x825156` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82515d` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82516a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x834fa5` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b8eb` | FUN_0076b89b | — | UNCONDITIONAL_CALL | Yes | Yes |
