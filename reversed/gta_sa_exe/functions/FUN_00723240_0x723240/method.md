# Function: `FUN_00723240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723240` |
| **Signature** | `undefined FUN_00723240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x723240\n0x72324e"]
    BB1["Block 1\n0x723250\n0x723255"]
    BB2["Block 2\n0x72325b\n0x72325d"]
    BB3["Block 3\n0x72325f\n0x7232b7"]
    BB4["Block 4\n0x7232b9\n0x72333b"]
    BB5["Block 5\n0x72333e\n0x723347"]
    BB6["Block 6\n0x72334d\n0x723353"]
    BB7["Block 7\n0x723355\n0x723389"]
    BB8["Block 8\n0x72338c\n0x72338f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723240 | 0x72324e | 0 | 1 |
| 1 | 0x723250 | 0x723255 | 2 | 2 |
| 2 | 0x72325b | 0x72325d | 1 | 2 |
| 3 | 0x72325f | 0x7232b7 | 1 | 1 |
| 4 | 0x7232b9 | 0x72333b | 2 | 1 |
| 5 | 0x72333e | 0x723347 | 2 | 2 |
| 6 | 0x72334d | 0x723353 | 1 | 2 |
| 7 | 0x723355 | 0x723389 | 1 | 1 |
| 8 | 0x72338c | 0x72338f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `fStack_4` | local | 17 |
| `fVar5` | local | 1 |
| `iVar3` | local | 1 |
| `puVar4` | local | 3 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 17 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x7f10b0, 8) |
| call_arg | callee: (ram, 0x7f0e30, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749b20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00723240["FUN_00723240"]
    FUN_00725040_caller["FUN_00725040"]
    FUN_00725040_caller --> FUN_00723240
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 -->|"call"| None_callee
    FUN_007f10b0_callee["FUN_007f10b0"]
    FUN_00723240 -->|"call"| FUN_007f10b0_callee
    FUN_007f0e30_callee["FUN_007f0e30"]
    FUN_00723240 -->|"call"| FUN_007f0e30_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00723240 -->|"call"| FUN_00749b70_callee
    FUN_00749b20_callee["FUN_00749b20"]
    FUN_00723240 -->|"call"| FUN_00749b20_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723240 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725040` | `—` | `0x725040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72326b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72327b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72328b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723297` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7232a4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7232b1` | Yes | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x7232d2` | No | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x7232f5` | No | No |  |
| `FUN_007f0e30` | `—` | `0x7f0e30` | `0x723302` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x723330` | No | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x723336` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723363` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723375` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723386` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x725067` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |
