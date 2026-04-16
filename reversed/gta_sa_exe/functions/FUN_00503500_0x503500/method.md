# Function: `FUN_00503500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x503500` |
| **Signature** | `undefined FUN_00503500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x503500\n0x503566"]
    BB1["Block 1\n0x50359b\n0x5035aa"]
    BB2["Block 2\n0x5035be\n0x5035c6"]
    BB3["Block 3\n0x5035ac\n0x5035bc"]
    BB4["Block 4\n0x5035ce\n0x50367c"]
    BB5["Block 5\n0x503568\n0x503574"]
    BB6["Block 6\n0x503681\n0x503688"]
    BB7["Block 7\n0x50357a\n0x503596"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x503500 | 0x503566 | 0 | 2 |
| 1 | 0x50359b | 0x5035aa | 1 | 2 |
| 2 | 0x5035be | 0x5035c6 | 1 | 1 |
| 3 | 0x5035ac | 0x5035bc | 1 | 1 |
| 4 | 0x5035ce | 0x50367c | 2 | 1 |
| 5 | 0x503568 | 0x503574 | 1 | 2 |
| 6 | 0x503681 | 0x503688 | 2 | 0 |
| 7 | 0x50357a | 0x503596 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `cVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `uStack_20` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |
| `unaff_EBX` | local | 3 |
| `unaff_ESI` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00503500["FUN_00503500"]
    FUN_00504f80_caller["FUN_00504f80"]
    FUN_00504f80_caller --> FUN_00503500
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00503500 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_00503500 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_00503500 -->|"call"| FUN_004d88a0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_00503500 -->|"call"| FUN_004d9c80_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503500 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503500 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_00503500 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_00503500 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50355f` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x50356d` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x503596` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x5035a0` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x50361e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50362f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x50366b` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x50367c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50523a` | FUN_00504f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
