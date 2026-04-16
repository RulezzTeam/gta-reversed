# Function: `___FrameUnwindToState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fe18` |
| **Signature** | `undefined ___FrameUnwindToState(void)` |
| **Return Type** | `undefined` |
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
 ___FrameUnwindToState

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x148fe18\n0x148fe37"]
    BB1["Block 1\n0x148fe3a\n0x148fe3d"]
    BB2["Block 2\n0x148fe3f\n0x148fe42"]
    BB3["Block 3\n0x148fe44\n0x148fe47"]
    BB4["Block 4\n0x148fe49\n0x148fe49"]
    BB5["Block 5\n0x148fe4e\n0x148fe68"]
    BB6["Block 6\n0x148fe6a\n0x148fe7a"]
    BB7["Block 7\n0x148fea3\n0x148feaf"]
    BB8["Block 8\n0x148feb1\n0x148feb1"]
    BB9["Block 9\n0x148feb6\n0x148febe"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fe18 | 0x148fe37 | 0 | 1 |
| 1 | 0x148fe3a | 0x148fe3d | 3 | 2 |
| 2 | 0x148fe3f | 0x148fe42 | 1 | 2 |
| 3 | 0x148fe44 | 0x148fe47 | 1 | 2 |
| 4 | 0x148fe49 | 0x148fe49 | 2 | 1 |
| 5 | 0x148fe4e | 0x148fe68 | 2 | 2 |
| 6 | 0x148fe6a | 0x148fe7a | 1 | 1 |
| 7 | 0x148fea3 | 0x148feaf | 1 | 2 |
| 8 | 0x148feb1 | 0x148feb1 | 1 | 1 |
| 9 | 0x148feb6 | 0x148febe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f9df, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x149061c, 8) |
| call_arg | callee: (ram, 0x148fec5, 8) |
| call_arg | callee: (ram, 0x148f9df, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___FrameUnwindToState["___FrameUnwindToState"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> ___FrameUnwindToState
    CatchIt_caller["CatchIt"]
    CatchIt_caller --> ___FrameUnwindToState
    FUN_0148f9df_callee["FUN_0148f9df"]
    ___FrameUnwindToState -->|"call"| FUN_0148f9df_callee
    __CallSettingFrame_12_callee["__CallSettingFrame@12"]
    ___FrameUnwindToState -->|"call"| __CallSettingFrame_12_callee
    FUN_0148fec5_callee["FUN_0148fec5"]
    ___FrameUnwindToState -->|"call"| FUN_0148fec5_callee
    FUN_0148f9df_callee["FUN_0148f9df"]
    ___FrameUnwindToState -->|"call"| FUN_0148f9df_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x1490574` |
| `CatchIt` | `—` | `0x149025f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x148fe49` | No | No |  |
| `__CallSettingFrame@12` | `—` | `0x149061c` | `0x148fe7a` | No | No |  |
| `FUN_0148fec5` | `—` | `0x148fec5` | `0x148fea7` | No | No |  |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x148feb1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14905af` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490290` | CatchIt | — | UNCONDITIONAL_CALL | Yes | Yes |
