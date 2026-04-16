# Function: `FUN_010b6dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10b6dd0` |
| **Signature** | `undefined FUN_010b6dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x10b6dd0\n0x10b6ddf"]
    BB1["Block 1\n0x10b6e3d\n0x10b6e4f"]
    BB2["Block 2\n0x10b6de1\n0x10b6e3c"]
    BB3["Block 3\n0x10b6e57\n0x10b6e6a"]
    BB4["Block 4\n0x10b6e6c\n0x10b6e8b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10b6dd0 | 0x10b6ddf | 0 | 2 |
| 1 | 0x10b6e3d | 0x10b6e4f | 1 | 1 |
| 2 | 0x10b6de1 | 0x10b6e3c | 1 | 1 |
| 3 | 0x10b6e57 | 0x10b6e6a | 3 | 2 |
| 4 | 0x10b6e6c | 0x10b6e8b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `in_AC` | local | 2 |
| `in_ID` | local | 2 |
| `in_SS` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `pcVar2` | local | 2 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_BP` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10b6de8, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x175bc6b8, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010b6dd0["FUN_010b6dd0"]
    None_callee[""]
    FUN_010b6dd0 -->|"call"| None_callee
    None_callee[""]
    FUN_010b6dd0 -->|"call"| None_callee
    None_callee[""]
    FUN_010b6dd0 -->|"call"| None_callee
    None_callee[""]
    FUN_010b6dd0 -->|"call"| None_callee
    None_callee[""]
    FUN_010b6dd0 -->|"call"| None_callee
    None_callee[""]
    FUN_010b6dd0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10b6de8` | `—` | `0x10b6de8` | `0x10b6dda` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x10b6dfc` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x10b6dfc` | No | No |  |
| `0x175bc6b8` | `—` | `0x175bc6b8` | `0x10b6e16` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x10b6e80` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x10b6e80` | No | No |  |
