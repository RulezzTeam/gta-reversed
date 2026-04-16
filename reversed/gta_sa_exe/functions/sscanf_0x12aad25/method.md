# Function: `_sscanf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aad25` |
| **Signature** | `int _sscanf(char * _Src, char * _Format, ...)` |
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
 _sscanf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Src | char * | stack[4] |
| 1 | _Format | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12aad25\n0x12aad58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aad25 | 0x12aad58 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | param | 1 |
| `_Src` | param | 1 |
| `iVar1` | local | 1 |
| `pcStack_1c` | local | 3 |
| `pcStack_24` | local | 3 |
| `sStack_20` | local | 2 |
| `uStack_18` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Src | char * |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x12ac1ed, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _sscanf["_sscanf"]
    _strlen_callee["_strlen"]
    _sscanf -->|"call"| _strlen_callee
    __input_callee["__input"]
    _sscanf -->|"call"| __input_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x12aad3c` | No | No |  |
| `__input` | `—` | `0x12ac1ed` | `0x12aad4f` | No | No |  |
