# Function: `_FindAndUnlinkFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821748` |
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

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x821748\n0x821758"]
    BB1["Block 1\n0x82175a\n0x821769"]
    BB2["Block 2\n0x82176a\n0x821775"]
    BB3["Block 3\n0x821780\n0x821784"]
    BB4["Block 4\n0x821786\n0x821787"]
    BB5["Block 5\n0x821777\n0x82177c"]
    BB6["Block 6\n0x82178c\n0x821793"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821748 | 0x821758 | 0 | 2 |
| 1 | 0x82175a | 0x821769 | 1 | 0 |
| 2 | 0x82176a | 0x821775 | 1 | 1 |
| 3 | 0x821780 | 0x821784 | 2 | 2 |
| 4 | 0x821786 | 0x821787 | 1 | 0 |
| 5 | 0x821777 | 0x82177c | 1 | 2 |
| 6 | 0x82178c | 0x821793 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pFVar1` | local | 3 |
| `pFVar3` | local | 1 |
| `p_Var2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | FrameInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827adf, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000005b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _FindAndUnlinkFrame["_FindAndUnlinkFrame"]
    FUN_008273fb_caller["FUN_008273fb"]
    FUN_008273fb_caller --> _FindAndUnlinkFrame
    __getptd_callee["__getptd"]
    _FindAndUnlinkFrame -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    _FindAndUnlinkFrame -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    _FindAndUnlinkFrame -->|"call"| __getptd_callee
    _inconsistency_callee["_inconsistency"]
    _FindAndUnlinkFrame -->|"call"| _inconsistency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008273fb` | `—` | `0x8273fb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x821749` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82175a` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82176a` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x821787` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827404` | FUN_008273fb | — | UNCONDITIONAL_CALL | Yes | Yes |
