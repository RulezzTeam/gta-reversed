# Function: `__ltoa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835bae` |
| **Signature** | `char * __ltoa(long _Value, char * _Dest, int _Radix)` |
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
 __ltoa

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Value | long | stack[4] |
| 1 | _Dest | char * | stack[8] |
| 2 | _Radix | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x835bae\n0x835bb7"]
    BB1["Block 1\n0x835bb9\n0x835bbc"]
    BB2["Block 2\n0x835bbe\n0x835bbe"]
    BB3["Block 3\n0x835bbf\n0x835bd4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835bae | 0x835bb7 | 0 | 2 |
| 1 | 0x835bb9 | 0x835bbc | 1 | 2 |
| 2 | 0x835bbe | 0x835bbe | 1 | 1 |
| 3 | 0x835bbf | 0x835bd4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | param | 1 |
| `_Radix` | param | 1 |
| `_Value` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Radix | int |
| parameter | _Value | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835b46, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ltoa["__ltoa"]
    FUN_00835b46_callee["FUN_00835b46"]
    __ltoa -->|"call"| FUN_00835b46_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00835b46` | `—` | `0x835b46` | `0x835bc9` | No | No |  |
