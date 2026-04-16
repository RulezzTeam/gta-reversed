# Function: `FUN_0108b590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108b590` |
| **Signature** | `undefined FUN_0108b590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x108b590\n0x108b5c2"]
    BB1["Block 1\n0x108b5d3\n0x108b5dc"]
    BB2["Block 2\n0x108b682\n0x108b685"]
    BB3["Block 3\n0x108b5e2\n0x108b60e"]
    BB4["Block 4\n0x108b62a\n0x108b647"]
    BB5["Block 5\n0x108b610\n0x108b628"]
    BB6["Block 6\n0x108b5c4\n0x108b67d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108b590 | 0x108b5c2 | 0 | 1 |
| 1 | 0x108b5d3 | 0x108b5dc | 2 | 2 |
| 2 | 0x108b682 | 0x108b685 | 1 | 0 |
| 3 | 0x108b5e2 | 0x108b60e | 1 | 2 |
| 4 | 0x108b62a | 0x108b647 | 1 | 1 |
| 5 | 0x108b610 | 0x108b628 | 1 | 1 |
| 6 | 0x108b5c4 | 0x108b67d | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_98` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108b100, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x108aee0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108b590["FUN_0108b590"]
    CreateIndirect_caller["CreateIndirect"]
    CreateIndirect_caller --> FUN_0108b590
    CreateIndirect_caller["CreateIndirect"]
    CreateIndirect_caller --> FUN_0108b590
    FUN_0108b100_callee["FUN_0108b100"]
    FUN_0108b590 -->|"call"| FUN_0108b100_callee
    _memset_callee["_memset"]
    FUN_0108b590 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0108b590 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_0108b590 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0108b590 -->|"call"| _memcpy_callee
    FUN_0108aee0_callee["FUN_0108aee0"]
    FUN_0108b590 -->|"call"| FUN_0108aee0_callee
    _memcpy_callee["_memcpy"]
    FUN_0108b590 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateIndirect` | `CDialog` | `0x108b6c0` |
| `CreateIndirect` | `CDialog` | `0x108b690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108b100` | `—` | `0x108b100` | `0x108b5b0` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x108b5ea` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x108b5fa` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108b620` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108b642` | No | No |  |
| `FUN_0108aee0` | `—` | `0x108aee0` | `0x108b65d` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108b675` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108b6a8` | CDialog::CreateIndirect | CDialog | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b6d8` | CDialog::CreateIndirect | CDialog | UNCONDITIONAL_CALL | Yes | Yes |
