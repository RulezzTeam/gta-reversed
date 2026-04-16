# Function: `__sopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x834334` |
| **Signature** | `int __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)` |
| **Return Type** | `int` |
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
 __sopen

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _OpenFlag | int | stack[8] |
| 2 | _ShareFlag | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x834334\n0x834378"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x834334 | 0x834378 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Filename` | param | 1 |
| `_OpenFlag` | param | 1 |
| `_ShareFlag` | param | 1 |
| `auStack_20` | local | 3 |
| `iVar1` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _OpenFlag | int |
| parameter | _ShareFlag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833ff8, 8) |
| call_arg | callee: (ram, 0x834379, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __sopen["__sopen"]
    __openfile_caller["__openfile"]
    __openfile_caller --> __sopen
    FUN_00833ff8_callee["FUN_00833ff8"]
    __sopen -->|"call"| FUN_00833ff8_callee
    FUN_00834379_callee["FUN_00834379"]
    __sopen -->|"call"| FUN_00834379_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__openfile` | `—` | `0x82b019` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833ff8` | `—` | `0x833ff8` | `0x83435c` | No | No |  |
| `FUN_00834379` | `—` | `0x834379` | `0x83436b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b150` | __openfile | — | UNCONDITIONAL_CALL | Yes | Yes |
