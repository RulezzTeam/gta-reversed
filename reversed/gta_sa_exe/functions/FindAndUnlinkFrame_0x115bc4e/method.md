# Function: `_FindAndUnlinkFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bc4e` |
| **Signature** | `void _FindAndUnlinkFrame(FrameInfo * param_1)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x115bc4e\n0x115bc59"]
    BB1["Block 1\n0x115bc5b\n0x115bc63"]
    BB2["Block 2\n0x115bc76\n0x115bc79"]
    BB3["Block 3\n0x115bc7b\n0x115bc7b"]
    BB4["Block 4\n0x115bc6b\n0x115bc6f"]
    BB5["Block 5\n0x115bc80\n0x115bc86"]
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
| 0 | 0x115bc4e | 0x115bc59 | 0 | 2 |
| 1 | 0x115bc5b | 0x115bc63 | 1 | 0 |
| 2 | 0x115bc76 | 0x115bc79 | 2 | 2 |
| 3 | 0x115bc7b | 0x115bc7b | 1 | 0 |
| 4 | 0x115bc6b | 0x115bc6f | 1 | 2 |
| 5 | 0x115bc80 | 0x115bc86 | 1 | 0 |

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
| call_arg | callee: (ram, 0x115fb00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000038, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FindAndUnlinkFrame["_FindAndUnlinkFrame"]
    FUN_0115f53a_caller["FUN_0115f53a"]
    FUN_0115f53a_caller --> _FindAndUnlinkFrame
    _inconsistency_callee["_inconsistency"]
    _FindAndUnlinkFrame -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115f53a` | `—` | `0x115f53a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x115fb00` | `0x115bc7b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f543` | FUN_0115f53a | — | UNCONDITIONAL_CALL | Yes | Yes |
