# Function: `___crtExitProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823afe` |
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
    BB0["Block 0\n0x823afe\n0x823b0b"]
    BB1["Block 1\n0x823b0d\n0x823b1b"]
    BB2["Block 2\n0x823b1d\n0x823b21"]
    BB3["Block 3\n0x823b23\n0x823b27"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823afe | 0x823b0b | 0 | 2 |
| 1 | 0x823b0d | 0x823b1b | 1 | 2 |
| 2 | 0x823b1d | 0x823b21 | 1 | 1 |
| 3 | 0x823b23 | 0x823b27 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hModule` | local | 1 |
| `pFVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x85820c, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___crtExitProcess["___crtExitProcess"]
    FUN_00823bdb_caller["FUN_00823bdb"]
    FUN_00823bdb_caller --> ___crtExitProcess
    fast_error_exit_caller["fast_error_exit"]
    fast_error_exit_caller --> ___crtExitProcess
    None_callee[""]
    ___crtExitProcess -->|"call"| None_callee
    None_callee[""]
    ___crtExitProcess -->|"call"| None_callee
    None_callee[""]
    ___crtExitProcess --->|"indirect"| None_callee
    None_callee[""]
    ___crtExitProcess -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823bdb` | `—` | `0x823bdb` |
| `fast_error_exit` | `—` | `0x8244f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858068` | `—` | `0x858068` | `0x823b03` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x823b13` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x823b21` | Yes | No |  |
| `0x85820c` | `—` | `0x85820c` | `0x823b27` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823ca6` | FUN_00823bdb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824512` | fast_error_exit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x887ff4` | — | ___crtExitProcess | — | DATA | Yes | Yes |
