# Function: `___crtExitProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fa0c` |
| **Signature** | `void ___crtExitProcess(int param_1)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x148fa0c\n0x148fa19"]
    BB1["Block 1\n0x148fa1b\n0x148fa29"]
    BB2["Block 2\n0x148fa2b\n0x148fa2f"]
    BB3["Block 3\n0x148fa31\n0x148fa3b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fa0c | 0x148fa19 | 0 | 2 |
| 1 | 0x148fa1b | 0x148fa29 | 1 | 2 |
| 2 | 0x148fa2b | 0x148fa2f | 1 | 1 |
| 3 | 0x148fa31 | 0x148fa3b | 3 | 0 |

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
| call_arg | callee: (ram, 0x10011038, 4) |
| call_arg | callee: (ram, 0x10011134, 4) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x10011130, 4) |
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
| `doexit` | `—` | `0x148faa6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011038, 4)` | `—` | `(ram, 0x10011038, 4)` | `0x148fa11` | Yes | No |  |
| `(ram, 0x10011134, 4)` | `—` | `(ram, 0x10011134, 4)` | `0x148fa21` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x148fa2f` | Yes | No |  |
| `(ram, 0x10011130, 4)` | `—` | `(ram, 0x10011130, 4)` | `0x148fa35` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x148fa3b` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x148fa3b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148fb60` | doexit | — | UNCONDITIONAL_CALL | Yes | Yes |
