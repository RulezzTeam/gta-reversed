# Function: `_FindAndUnlinkFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e818` |
| **Signature** | `void _FindAndUnlinkFrame(FrameInfo * param_1)` |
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
 void __cdecl _FindAndUnlinkFrame(struct FrameInfo *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | FrameInfo * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x148e818\n0x148e823"]
    BB1["Block 1\n0x148e825\n0x148e82d"]
    BB2["Block 2\n0x148e840\n0x148e843"]
    BB3["Block 3\n0x148e845\n0x148e845"]
    BB4["Block 4\n0x148e835\n0x148e839"]
    BB5["Block 5\n0x148e84a\n0x148e850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148e818 | 0x148e823 | 0 | 2 |
| 1 | 0x148e825 | 0x148e82d | 1 | 0 |
| 2 | 0x148e840 | 0x148e843 | 2 | 2 |
| 3 | 0x148e845 | 0x148e845 | 1 | 0 |
| 4 | 0x148e835 | 0x148e839 | 1 | 2 |
| 5 | 0x148e84a | 0x148e850 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pFVar1` | local | 5 |
| `pFVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | FrameInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x148f9df, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000038, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FindAndUnlinkFrame["_FindAndUnlinkFrame"]
    FUN_0149007d_caller["FUN_0149007d"]
    FUN_0149007d_caller --> _FindAndUnlinkFrame
    FUN_0148f9df_callee["FUN_0148f9df"]
    _FindAndUnlinkFrame -->|"call"| FUN_0148f9df_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0149007d` | `—` | `0x149007d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f9df` | `—` | `0x148f9df` | `0x148e845` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490086` | FUN_0149007d | — | UNCONDITIONAL_CALL | Yes | Yes |
