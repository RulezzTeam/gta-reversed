# Function: `FUN_004f1d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1d40` |
| **Signature** | `undefined FUN_004f1d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1d40\n0x4f1d4b"]
    BB1["Block 1\n0x4f1d51\n0x4f1d56"]
    BB2["Block 2\n0x4f1d58\n0x4f1d6e"]
    BB3["Block 3\n0x4f1d70\n0x4f1d77"]
    BB4["Block 4\n0x4f1d7a\n0x4f1d7d"]
    BB5["Block 5\n0x4f1d7f\n0x4f1d96"]
    BB6["Block 6\n0x4f1da0\n0x4f1dd4"]
    BB7["Block 7\n0x4f1dd5\n0x4f1dd6"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1d40 | 0x4f1d4b | 0 | 2 |
| 1 | 0x4f1d51 | 0x4f1d56 | 1 | 2 |
| 2 | 0x4f1d58 | 0x4f1d6e | 1 | 2 |
| 3 | 0x4f1d70 | 0x4f1d77 | 1 | 1 |
| 4 | 0x4f1d7a | 0x4f1d7d | 2 | 2 |
| 5 | 0x4f1d7f | 0x4f1d96 | 1 | 1 |
| 6 | 0x4f1da0 | 0x4f1dd4 | 2 | 1 |
| 7 | 0x4f1dd5 | 0x4f1dd6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d7a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4eea50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1d40["FUN_004f1d40"]
    None_callee[""]
    FUN_004f1d40 --->|"indirect"| None_callee
    FUN_004d7a70_callee["FUN_004d7a70"]
    FUN_004f1d40 -->|"call"| FUN_004d7a70_callee
    FUN_004eea50_callee["FUN_004eea50"]
    FUN_004f1d40 -->|"call"| FUN_004eea50_callee
    None_callee[""]
    FUN_004f1d40 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f1d40 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_004f1d40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1d40 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1d5a` | Yes | No |  |
| `FUN_004d7a70` | `—` | `0x4d7a70` | `0x4f1d60` | No | No |  |
| `FUN_004eea50` | `—` | `0x4eea50` | `0x4f1d88` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1d93` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f1dba` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1dc1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1dd0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f404` | — | — | DATA | No | Yes |
