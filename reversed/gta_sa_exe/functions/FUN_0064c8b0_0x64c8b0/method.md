# Function: `FUN_0064c8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64c8b0` |
| **Signature** | `undefined FUN_0064c8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x64c8b0\n0x64c8c1"]
    BB1["Block 1\n0x64c8c3\n0x64c8cb"]
    BB2["Block 2\n0x64c91d\n0x64c921"]
    BB3["Block 3\n0x64c8cd\n0x64c8fd"]
    BB4["Block 4\n0x64c90e\n0x64c91a"]
    BB5["Block 5\n0x64c8ff\n0x64c90b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64c8b0 | 0x64c8c1 | 0 | 2 |
| 1 | 0x64c8c3 | 0x64c8cb | 1 | 2 |
| 2 | 0x64c91d | 0x64c921 | 2 | 0 |
| 3 | 0x64c8cd | 0x64c8fd | 1 | 2 |
| 4 | 0x64c90e | 0x64c91a | 1 | 0 |
| 5 | 0x64c8ff | 0x64c90b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6485a0, 8) |
| call_arg | callee: (ram, 0x439a80, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| call_arg | callee: (ram, 0x648520, 8) |
| call_arg | callee: (ram, 0x64c6a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64c6a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064c8b0["FUN_0064c8b0"]
    FUN_006485a0_callee["FUN_006485a0"]
    FUN_0064c8b0 -->|"call"| FUN_006485a0_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_0064c8b0 -->|"call"| FUN_00439a80_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0064c8b0 -->|"call"| FUN_005e4500_callee
    FUN_00648520_callee["FUN_00648520"]
    FUN_0064c8b0 -->|"call"| FUN_00648520_callee
    thunk_FUN_0040375d_callee["thunk_FUN_0040375d"]
    FUN_0064c8b0 -->|"call"| thunk_FUN_0040375d_callee
    thunk_FUN_0040375d_callee["thunk_FUN_0040375d"]
    FUN_0064c8b0 -->|"call"| thunk_FUN_0040375d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006485a0` | `—` | `0x6485a0` | `0x64c8ce` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x64c8e0` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x64c8e9` | No | No |  |
| `FUN_00648520` | `—` | `0x648520` | `0x64c8f1` | No | No |  |
| `thunk_FUN_0040375d` | `—` | `0x64c6a0` | `0x64c904` | No | Yes | FUN_0040375d |
| `thunk_FUN_0040375d` | `—` | `0x64c6a0` | `0x64c913` | No | Yes | FUN_0040375d |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ef78` | — | — | DATA | No | Yes |
