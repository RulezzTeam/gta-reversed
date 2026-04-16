# Function: `_FindAndUnlinkFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0c92` |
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
    BB0["Block 0\n0x14b0c92\n0x14b0c9d"]
    BB1["Block 1\n0x14b0c9f\n0x14b0ca7"]
    BB2["Block 2\n0x14b0cba\n0x14b0cbd"]
    BB3["Block 3\n0x14b0cbf\n0x14b0cbf"]
    BB4["Block 4\n0x14b0caf\n0x14b0cb3"]
    BB5["Block 5\n0x14b0cc4\n0x14b0cca"]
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
| 0 | 0x14b0c92 | 0x14b0c9d | 0 | 2 |
| 1 | 0x14b0c9f | 0x14b0ca7 | 1 | 0 |
| 2 | 0x14b0cba | 0x14b0cbd | 2 | 2 |
| 3 | 0x14b0cbf | 0x14b0cbf | 1 | 0 |
| 4 | 0x14b0caf | 0x14b0cb3 | 1 | 2 |
| 5 | 0x14b0cc4 | 0x14b0cca | 1 | 0 |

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
| call_arg | callee: (ram, 0x14b4094, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000038, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FindAndUnlinkFrame["_FindAndUnlinkFrame"]
    FUN_014b3ace_caller["FUN_014b3ace"]
    FUN_014b3ace_caller --> _FindAndUnlinkFrame
    _inconsistency_callee["_inconsistency"]
    _FindAndUnlinkFrame -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b3ace` | `—` | `0x14b3ace` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x14b4094` | `0x14b0cbf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3ad7` | FUN_014b3ace | — | UNCONDITIONAL_CALL | Yes | Yes |
