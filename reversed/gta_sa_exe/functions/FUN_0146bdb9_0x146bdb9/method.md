# Function: `FUN_0146bdb9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bdb9` |
| **Signature** | `undefined FUN_0146bdb9(void)` |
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
    BB0["Block 0\n0x146bdb9\n0x146bdde"]
    BB1["Block 1\n0x146bde0\n0x146bde4"]
    BB2["Block 2\n0x146bde6\n0x146bdee"]
    BB3["Block 3\n0x146bdf0\n0x146bdf5"]
    BB4["Block 4\n0x146bdf7\n0x146bdfb"]
    BB5["Block 5\n0x146bdfd\n0x146be01"]
    BB6["Block 6\n0x146be03\n0x146be0e"]
    BB7["Block 7\n0x146be10\n0x146be1d"]
    BB8["Block 8\n0x146be1e\n0x146be1e"]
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
| 0 | 0x146bdb9 | 0x146bdde | 0 | 2 |
| 1 | 0x146bde0 | 0x146bde4 | 1 | 2 |
| 2 | 0x146bde6 | 0x146bdee | 1 | 2 |
| 3 | 0x146bdf0 | 0x146bdf5 | 1 | 2 |
| 4 | 0x146bdf7 | 0x146bdfb | 2 | 2 |
| 5 | 0x146bdfd | 0x146be01 | 1 | 2 |
| 6 | 0x146be03 | 0x146be0e | 1 | 2 |
| 7 | 0x146be10 | 0x146be1d | 1 | 1 |
| 8 | 0x146be1e | 0x146be1e | 7 | 0 |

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
| call_arg | callee: (ram, 0x1468c00, 8) |
| call_arg | callee: (ram, 0x1468be5, 8) |
| call_arg | callee: (ram, 0x1468d3e, 8) |
| call_arg | callee: (ram, 0x146bc11, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146bdb9["FUN_0146bdb9"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> FUN_0146bdb9
    _FindAndUnlinkFrame_callee["_FindAndUnlinkFrame"]
    FUN_0146bdb9 -->|"call"| _FindAndUnlinkFrame_callee
    IsExceptionObjectToBeDestroyed_callee["IsExceptionObjectToBeDestroyed"]
    FUN_0146bdb9 -->|"call"| IsExceptionObjectToBeDestroyed_callee
    FUN_01468d3e_callee["FUN_01468d3e"]
    FUN_0146bdb9 -->|"call"| FUN_01468d3e_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FUN_0146bdb9 -->|"call"| ___DestructExceptionObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x146bc75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_FindAndUnlinkFrame` | `—` | `0x1468c00` | `0x146bdc2` | No | No |  |
| `IsExceptionObjectToBeDestroyed` | `—` | `0x1468be5` | `0x146be06` | No | No |  |
| `FUN_01468d3e` | `—` | `0x1468d3e` | `0x146be10` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x146bc11` | `0x146be17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bda2` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
