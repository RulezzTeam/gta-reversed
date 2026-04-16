# Function: `__CxxUnhandledExceptionFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c545` |
| **Signature** | `long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS * param_1)` |
| **Return Type** | `long` |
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
 long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | _EXCEPTION_POINTERS * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x146c545\n0x146c552"]
    BB1["Block 1\n0x146c554\n0x146c558"]
    BB2["Block 2\n0x146c55a\n0x146c562"]
    BB3["Block 3\n0x146c564\n0x146c569"]
    BB4["Block 4\n0x146c56b\n0x146c56b"]
    BB5["Block 5\n0x146c570\n0x146c582"]
    BB6["Block 6\n0x146c584\n0x146c58b"]
    BB7["Block 7\n0x146c58d\n0x146c58d"]
    BB8["Block 8\n0x146c58f\n0x146c590"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c545 | 0x146c552 | 0 | 2 |
| 1 | 0x146c554 | 0x146c558 | 1 | 2 |
| 2 | 0x146c55a | 0x146c562 | 1 | 2 |
| 3 | 0x146c564 | 0x146c569 | 1 | 2 |
| 4 | 0x146c56b | 0x146c56b | 2 | 1 |
| 5 | 0x146c570 | 0x146c582 | 4 | 2 |
| 6 | 0x146c584 | 0x146c58b | 1 | 1 |
| 7 | 0x146c58d | 0x146c58d | 1 | 1 |
| 8 | 0x146c58f | 0x146c590 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `lVar3` | local | 3 |
| `pEVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _EXCEPTION_POINTERS * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146c352, 8) |
| call_arg | callee: (ram, 0x146f037, 8) |
| call_arg | callee: (const, 0x748b5655, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __CxxUnhandledExceptionFilter["__CxxUnhandledExceptionFilter"]
    terminate_callee["terminate"]
    __CxxUnhandledExceptionFilter -->|"call"| terminate_callee
    _ValidateExecute_callee["_ValidateExecute"]
    __CxxUnhandledExceptionFilter -->|"call"| _ValidateExecute_callee
    None_callee[""]
    __CxxUnhandledExceptionFilter --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `terminate` | `—` | `0x146c352` | `0x146c56b` | No | No |  |
| `_ValidateExecute` | `—` | `0x146f037` | `0x146c57a` | No | No |  |
| `(const, 0x748b5655, 4)` | `—` | `(const, 0x748b5655, 4)` | `0x146c585` | Yes | No |  |
