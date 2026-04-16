# Function: `__fsopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f7d8` |
| **Signature** | `FILE * __fsopen(char * _Filename, char * _Mode, int _ShFlag)` |
| **Return Type** | `FILE *` |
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
 __fsopen

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _Mode | char * | stack[8] |
| 2 | _ShFlag | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x148f7d8\n0x148f7df"]
    BB1["Block 1\n0x148f7ec\n0x148f801"]
    BB2["Block 2\n0x148f7e1\n0x148f7eb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f7d8 | 0x148f7df | 0 | 2 |
| 1 | 0x148f7ec | 0x148f801 | 1 | 0 |
| 2 | 0x148f7e1 | 0x148f7eb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Filename` | param | 1 |
| `_Mode` | param | 1 |
| `_ShFlag` | param | 1 |
| `pFVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _Mode | char * |
| parameter | _ShFlag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14924a9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1492341, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fsopen["__fsopen"]
    FUN_0148f802_caller["FUN_0148f802"]
    FUN_0148f802_caller --> __fsopen
    __getstream_callee["__getstream"]
    __fsopen -->|"call"| __getstream_callee
    __openfile_callee["__openfile"]
    __fsopen -->|"call"| __openfile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148f802` | `—` | `0x148f802` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getstream` | `—` | `0x14924a9` | `0x148f7d8` | No | No |  |
| `__openfile` | `—` | `0x1492341` | `0x148f7f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f80c` | FUN_0148f802 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14924a9` | __getstream | __fsopen | — | UNCONDITIONAL_CALL | No | Yes |
