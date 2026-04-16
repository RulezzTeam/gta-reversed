# Function: `FUN_0056ef90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ef90` |
| **Signature** | `undefined FUN_0056ef90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x56ef90\n0x56ef99"]
    BB1["Block 1\n0x56ef9f\n0x56f005"]
    BB2["Block 2\n0x56f018\n0x56f01f"]
    BB3["Block 3\n0x56f007\n0x56f016"]
    BB4["Block 4\n0x56f027\n0x56f038"]
    BB5["Block 5\n0x56f040\n0x56f06c"]
    BB6["Block 6\n0x56f06e\n0x56f095"]
    BB7["Block 7\n0x56f0a0\n0x56f0de"]
    BB8["Block 8\n0x56f0e0\n0x56f0fa"]
    BB9["Block 9\n0x56f100\n0x56f19b"]
    BB10["Block 10\n0x56f1a1\n0x56f1ad"]
    BB11["Block 11\n0x56f1b3\n0x56f1cd"]
    BB12["Block 12\n0x56f1d3\n0x56f1f1"]
    BB13["Block 13\n0x56f1f2\n0x56f1f6"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ef90 | 0x56ef99 | 0 | 2 |
| 1 | 0x56ef9f | 0x56f005 | 1 | 2 |
| 2 | 0x56f018 | 0x56f01f | 1 | 1 |
| 3 | 0x56f007 | 0x56f016 | 1 | 1 |
| 4 | 0x56f027 | 0x56f038 | 2 | 1 |
| 5 | 0x56f040 | 0x56f06c | 2 | 2 |
| 6 | 0x56f06e | 0x56f095 | 1 | 1 |
| 7 | 0x56f0a0 | 0x56f0de | 2 | 1 |
| 8 | 0x56f0e0 | 0x56f0fa | 2 | 1 |
| 9 | 0x56f100 | 0x56f19b | 2 | 2 |
| 10 | 0x56f1a1 | 0x56f1ad | 1 | 2 |
| 11 | 0x56f1b3 | 0x56f1cd | 1 | 2 |
| 12 | 0x56f1d3 | 0x56f1f1 | 1 | 1 |
| 13 | 0x56f1f2 | 0x56f1f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar2` | local | 1 |
| `fVar9` | local | 3 |
| `iStack_18` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar4` | local | 6 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `puVar6` | local | 3 |
| `uVar3` | local | 1 |
| `uVar7` | local | 5 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000016d, 4) |
| global_write | addr: (unique, 0x10000179, 4) |
| global_write | addr: (unique, 0x1000017d, 4) |
| global_write | addr: (unique, 0x10000189, 4) |
| global_write | addr: (unique, 0x10000191, 4) |
| global_write | addr: (unique, 0x10000195, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x70d490, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ef90["FUN_0056ef90"]
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_0056ef90
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 -->|"call"| None_callee
    None_callee[""]
    FUN_0056ef90 -->|"call"| None_callee
    None_callee[""]
    FUN_0056ef90 -->|"call"| None_callee
    FUN_0070d490_callee["FUN_0070d490"]
    FUN_0056ef90 -->|"call"| FUN_0070d490_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0056ef90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742cf0` | `—` | `0x742cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56efab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56efb8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56efc5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56efd1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56efde` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56eff9` | Yes | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x56f0cc` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x56f134` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x56f164` | No | No |  |
| `FUN_0070d490` | `—` | `0x70d490` | `0x56f18b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56f1dc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56f1e9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x743c03` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
