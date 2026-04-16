# Function: `___crtExitProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ae60` |
| **Signature** | `void ___crtExitProcess(int param_1)` |
| **Return Type** | `void` |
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
 ___crtExitProcess

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x115ae60\n0x115ae6d"]
    BB1["Block 1\n0x115ae6f\n0x115ae7d"]
    BB2["Block 2\n0x115ae7f\n0x115ae83"]
    BB3["Block 3\n0x115ae85\n0x115ae8f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115ae60 | 0x115ae6d | 0 | 2 |
| 1 | 0x115ae6f | 0x115ae7d | 1 | 2 |
| 2 | 0x115ae7f | 0x115ae83 | 1 | 1 |
| 3 | 0x115ae85 | 0x115ae8f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x15577c6, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)'] |

## Call Graph

```mermaid
flowchart LR
    ___crtExitProcess["___crtExitProcess"]
    doexit_caller["doexit"]
    doexit_caller --> ___crtExitProcess
    None_callee[""]
    ___crtExitProcess --->|"indirect"| None_callee
    None_callee[""]
    ___crtExitProcess --->|"indirect"| None_callee
    None_callee[""]
    ___crtExitProcess --->|"indirect"| None_callee
    None_callee[""]
    ___crtExitProcess --->|"indirect"| None_callee
    None_callee[""]
    ___crtExitProcess -->|"call"| None_callee
    None_callee[""]
    ___crtExitProcess --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `doexit` | `—` | `0x115aefa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x115ae65` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x115ae75` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x115ae83` | Yes | No |  |
| `(ram, 0x15577c6, 4)` | `—` | `(ram, 0x15577c6, 4)` | `0x115ae89` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x115ae8f` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x115ae8f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115afb4` | doexit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15459f4` | — | ___crtExitProcess | — | DATA | Yes | Yes |
