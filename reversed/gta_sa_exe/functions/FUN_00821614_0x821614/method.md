# Function: `FUN_00821614`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821614` |
| **Signature** | `undefined FUN_00821614(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x821614\n0x821624"]
    BB1["Block 1\n0x821635\n0x821666"]
    BB2["Block 2\n0x821668\n0x82166e"]
    BB3["Block 3\n0x821673\n0x82167c"]
    BB4["Block 4\n0x821626\n0x821684"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821614 | 0x821624 | 0 | 2 |
| 1 | 0x821635 | 0x821666 | 1 | 2 |
| 2 | 0x821668 | 0x82166e | 1 | 1 |
| 3 | 0x821673 | 0x82167c | 2 | 0 |
| 4 | 0x821626 | 0x821684 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | EHRegistrationNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000074, 4) |
| call_arg | callee: (ram, 0x8279f0, 8) |
| call_arg | callee: (ram, 0x82154e, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00821614["FUN_00821614"]
    ___InternalCxxFrameHandler_callee["___InternalCxxFrameHandler"]
    FUN_00821614 -->|"call"| ___InternalCxxFrameHandler_callee
    _UnwindNestedFrames_callee["_UnwindNestedFrames"]
    FUN_00821614 -->|"call"| _UnwindNestedFrames_callee
    None_callee[""]
    FUN_00821614 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x8279f0` | `0x821657` | No | No |  |
| `_UnwindNestedFrames` | `—` | `0x82154e` | `0x82166e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82167c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8217f0` | FUN_008217e5 | — | DATA | No | Yes |
