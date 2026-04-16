# Function: `FUN_0149007d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149007d` |
| **Signature** | `undefined FUN_0149007d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x149007d\n0x14900a2"]
    BB1["Block 1\n0x14900a4\n0x14900a8"]
    BB2["Block 2\n0x14900aa\n0x14900b2"]
    BB3["Block 3\n0x14900b4\n0x14900b9"]
    BB4["Block 4\n0x14900bb\n0x14900bf"]
    BB5["Block 5\n0x14900c1\n0x14900c5"]
    BB6["Block 6\n0x14900c7\n0x14900d2"]
    BB7["Block 7\n0x14900d4\n0x14900e1"]
    BB8["Block 8\n0x14900e2\n0x14900e2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x149007d | 0x14900a2 | 0 | 2 |
| 1 | 0x14900a4 | 0x14900a8 | 1 | 2 |
| 2 | 0x14900aa | 0x14900b2 | 1 | 2 |
| 3 | 0x14900b4 | 0x14900b9 | 1 | 2 |
| 4 | 0x14900bb | 0x14900bf | 2 | 2 |
| 5 | 0x14900c1 | 0x14900c5 | 1 | 2 |
| 6 | 0x14900c7 | 0x14900d2 | 1 | 2 |
| 7 | 0x14900d4 | 0x14900e1 | 1 | 1 |
| 8 | 0x14900e2 | 0x14900e2 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148e818, 8) |
| call_arg | callee: (ram, 0x148e7fd, 8) |
| call_arg | callee: (ram, 0x148e066, 8) |
| call_arg | callee: (ram, 0x148fed5, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0149007d["FUN_0149007d"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> FUN_0149007d
    _FindAndUnlinkFrame_callee["_FindAndUnlinkFrame"]
    FUN_0149007d -->|"call"| _FindAndUnlinkFrame_callee
    IsExceptionObjectToBeDestroyed_callee["IsExceptionObjectToBeDestroyed"]
    FUN_0149007d -->|"call"| IsExceptionObjectToBeDestroyed_callee
    FUN_0148e066_callee["FUN_0148e066"]
    FUN_0149007d -->|"call"| FUN_0148e066_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FUN_0149007d -->|"call"| ___DestructExceptionObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x148ff39` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `—` | `0x148e818` | `0x1490086` | No | No |  |
| `IsExceptionObjectToBeDestroyed` | `—` | `0x148e7fd` | `0x14900ca` | No | No |  |
| `FUN_0148e066` | `—` | `0x148e066` | `0x14900d4` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x148fed5` | `0x14900db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490066` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
