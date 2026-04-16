# Function: `_FindAndUnlinkFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468c00` |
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
    BB0["Block 0\n0x1468c00\n0x1468c0b"]
    BB1["Block 1\n0x1468c0d\n0x1468c15"]
    BB2["Block 2\n0x1468c28\n0x1468c2b"]
    BB3["Block 3\n0x1468c2d\n0x1468c2d"]
    BB4["Block 4\n0x1468c1d\n0x1468c21"]
    BB5["Block 5\n0x1468c32\n0x1468c38"]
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
| 0 | 0x1468c00 | 0x1468c0b | 0 | 2 |
| 1 | 0x1468c0d | 0x1468c15 | 1 | 0 |
| 2 | 0x1468c28 | 0x1468c2b | 2 | 2 |
| 3 | 0x1468c2d | 0x1468c2d | 1 | 0 |
| 4 | 0x1468c1d | 0x1468c21 | 1 | 2 |
| 5 | 0x1468c32 | 0x1468c38 | 1 | 0 |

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
| call_arg | callee: (ram, 0x146c37f, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000038, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FindAndUnlinkFrame["_FindAndUnlinkFrame"]
    FUN_0146bdb9_caller["FUN_0146bdb9"]
    FUN_0146bdb9_caller --> _FindAndUnlinkFrame
    _inconsistency_callee["_inconsistency"]
    _FindAndUnlinkFrame -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146bdb9` | `—` | `0x146bdb9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x146c37f` | `0x1468c2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bdc2` | FUN_0146bdb9 | — | UNCONDITIONAL_CALL | Yes | Yes |
