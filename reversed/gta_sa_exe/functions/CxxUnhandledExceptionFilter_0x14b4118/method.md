# Function: `__CxxUnhandledExceptionFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4118` |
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
    BB0["Block 0\n0x14b4118\n0x14b4125"]
    BB1["Block 1\n0x14b4127\n0x14b412b"]
    BB2["Block 2\n0x14b412d\n0x14b4135"]
    BB3["Block 3\n0x14b4137\n0x14b413c"]
    BB4["Block 4\n0x14b413e\n0x14b413e"]
    BB5["Block 5\n0x14b4143\n0x14b4155"]
    BB6["Block 6\n0x14b4157\n0x14b415e"]
    BB7["Block 7\n0x14b4160\n0x14b4160"]
    BB8["Block 8\n0x14b4162\n0x14b4163"]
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
| 0 | 0x14b4118 | 0x14b4125 | 0 | 2 |
| 1 | 0x14b4127 | 0x14b412b | 1 | 2 |
| 2 | 0x14b412d | 0x14b4135 | 1 | 2 |
| 3 | 0x14b4137 | 0x14b413c | 1 | 2 |
| 4 | 0x14b413e | 0x14b413e | 2 | 1 |
| 5 | 0x14b4143 | 0x14b4155 | 4 | 2 |
| 6 | 0x14b4157 | 0x14b415e | 1 | 1 |
| 7 | 0x14b4160 | 0x14b4160 | 1 | 1 |
| 8 | 0x14b4162 | 0x14b4163 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14b4067, 8) |
| call_arg | callee: (ram, 0x14b55c9, 8) |
| call_arg | callee: (const, 0xe9fffe48, 4) |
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
| `terminate` | `—` | `0x14b4067` | `0x14b413e` | No | No |  |
| `_ValidateExecute` | `—` | `0x14b55c9` | `0x14b414d` | No | No |  |
| `(const, 0xe9fffe48, 4)` | `—` | `(const, 0xe9fffe48, 4)` | `0x14b4158` | Yes | No |  |
