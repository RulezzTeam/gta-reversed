# Function: `___InternalCxxFrameHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8279f0` |
| **Signature** | `undefined ___InternalCxxFrameHandler(void)` |
| **Return Type** | `undefined` |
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
 ___InternalCxxFrameHandler

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x8279f0\n0x827a06"]
    BB1["Block 1\n0x827a08\n0x827a08"]
    BB2["Block 2\n0x827a0d\n0x827a14"]
    BB3["Block 3\n0x827a35\n0x827a39"]
    BB4["Block 4\n0x827a3b\n0x827a41"]
    BB5["Block 5\n0x827a43\n0x827a46"]
    BB6["Block 6\n0x827a48\n0x827a50"]
    BB7["Block 7\n0x827a52\n0x827a91"]
    BB8["Block 8\n0x827a6f\n0x827a88"]
    BB9["Block 9\n0x827a16\n0x827a1a"]
    BB10["Block 10\n0x827a1c\n0x827a20"]
    BB11["Block 11\n0x827a22\n0x827a33"]
    BB12["Block 12\n0x827a8b\n0x827a91"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8279f0 | 0x827a06 | 0 | 2 |
| 1 | 0x827a08 | 0x827a08 | 1 | 1 |
| 2 | 0x827a0d | 0x827a14 | 2 | 2 |
| 3 | 0x827a35 | 0x827a39 | 1 | 2 |
| 4 | 0x827a3b | 0x827a41 | 1 | 2 |
| 5 | 0x827a43 | 0x827a46 | 1 | 2 |
| 6 | 0x827a48 | 0x827a50 | 1 | 2 |
| 7 | 0x827a52 | 0x827a91 | 1 | 0 |
| 8 | 0x827a6f | 0x827a88 | 3 | 1 |
| 9 | 0x827a16 | 0x827a1a | 1 | 2 |
| 10 | 0x827a1c | 0x827a20 | 1 | 2 |
| 11 | 0x827a22 | 0x827a33 | 1 | 1 |
| 12 | 0x827a8b | 0x827a91 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | uint |
| parameter | param_7 | undefined4 |
| parameter | param_6 | int |
| parameter | param_5 | uint * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827adf, 8) |
| call_arg | callee: (ram, 0x826f9a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82780e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___InternalCxxFrameHandler["___InternalCxxFrameHandler"]
    ___CxxFrameHandler_caller["___CxxFrameHandler"]
    ___CxxFrameHandler_caller --> ___InternalCxxFrameHandler
    FUN_00821614_caller["FUN_00821614"]
    FUN_00821614_caller --> ___InternalCxxFrameHandler
    _inconsistency_callee["_inconsistency"]
    ___InternalCxxFrameHandler -->|"call"| _inconsistency_callee
    ___FrameUnwindToState_callee["___FrameUnwindToState"]
    ___InternalCxxFrameHandler -->|"call"| ___FrameUnwindToState_callee
    None_callee[""]
    ___InternalCxxFrameHandler --->|"indirect"| None_callee
    FUN_0082780e_callee["FUN_0082780e"]
    ___InternalCxxFrameHandler -->|"call"| FUN_0082780e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___CxxFrameHandler` | `—` | `0x8215a0` |
| `FUN_00821614` | `—` | `0x821614` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x827adf` | `0x827a08` | No | No |  |
| `___FrameUnwindToState` | `—` | `0x826f9a` | `0x827a2b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x827a68` | Yes | No |  |
| `FUN_0082780e` | `—` | `0x82780e` | `0x827a83` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8215c1` | ___CxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821657` | FUN_00821614 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82160b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
