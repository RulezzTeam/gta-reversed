# Function: `FUN_006544f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6544f0` |
| **Signature** | `undefined FUN_006544f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6544f0\n0x654506"]
    BB1["Block 1\n0x65450d\n0x65450d"]
    BB2["Block 2\n0x654508\n0x65450b"]
    BB3["Block 3\n0x654510\n0x65452a"]
    BB4["Block 4\n0x654531\n0x654531"]
    BB5["Block 5\n0x65452c\n0x65452f"]
    BB6["Block 6\n0x654534\n0x65455b"]
    BB7["Block 7\n0x654592\n0x654592"]
    BB8["Block 8\n0x65455d\n0x654562"]
    BB9["Block 9\n0x654569\n0x654569"]
    BB10["Block 10\n0x654564\n0x654567"]
    BB11["Block 11\n0x65456c\n0x654590"]
    BB12["Block 12\n0x65459a\n0x65459e"]
    BB13["Block 13\n0x6545a4\n0x6545ae"]
    BB14["Block 14\n0x6545b0\n0x6545d7"]
    BB15["Block 15\n0x6545dd\n0x654605"]
    BB16["Block 16\n0x65466c\n0x65466d"]
    BB17["Block 17\n0x654607\n0x65462f"]
    BB18["Block 18\n0x65466f\n0x654672"]
    BB19["Block 19\n0x654631\n0x654659"]
    BB20["Block 20\n0x654674\n0x654674"]
    BB21["Block 21\n0x65465b\n0x654664"]
    BB22["Block 22\n0x654677\n0x65467a"]
    BB23["Block 23\n0x65467c\n0x65468c"]
    BB24["Block 24\n0x65468e\n0x6546cc"]
    BB25["Block 25\n0x6546d0\n0x65470f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB14
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6544f0 | 0x654506 | 0 | 2 |
| 1 | 0x65450d | 0x65450d | 1 | 1 |
| 2 | 0x654508 | 0x65450b | 1 | 1 |
| 3 | 0x654510 | 0x65452a | 2 | 2 |
| 4 | 0x654531 | 0x654531 | 1 | 1 |
| 5 | 0x65452c | 0x65452f | 1 | 1 |
| 6 | 0x654534 | 0x65455b | 2 | 2 |
| 7 | 0x654592 | 0x654592 | 1 | 1 |
| 8 | 0x65455d | 0x654562 | 1 | 2 |
| 9 | 0x654569 | 0x654569 | 1 | 1 |
| 10 | 0x654564 | 0x654567 | 1 | 1 |
| 11 | 0x65456c | 0x654590 | 2 | 1 |
| 12 | 0x65459a | 0x65459e | 2 | 2 |
| 13 | 0x6545a4 | 0x6545ae | 1 | 1 |
| 14 | 0x6545b0 | 0x6545d7 | 2 | 2 |
| 15 | 0x6545dd | 0x654605 | 1 | 2 |
| 16 | 0x65466c | 0x65466d | 1 | 1 |
| 17 | 0x654607 | 0x65462f | 1 | 2 |
| 18 | 0x65466f | 0x654672 | 1 | 1 |
| 19 | 0x654631 | 0x654659 | 1 | 2 |
| 20 | 0x654674 | 0x654674 | 1 | 1 |
| 21 | 0x65465b | 0x654664 | 1 | 2 |
| 22 | 0x654677 | 0x65467a | 5 | 2 |
| 23 | 0x65467c | 0x65468c | 1 | 2 |
| 24 | 0x65468e | 0x6546cc | 1 | 1 |
| 25 | 0x6546d0 | 0x65470f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_80` | local | 13 |
| `cVar4` | local | 1 |
| `fStack_84` | local | 3 |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `iVar5` | local | 15 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3650, 8) |
| call_arg | callee: (ram, 0x5f3660, 8) |
| call_arg | callee: (ram, 0x5f3bc0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5f3ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f6110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_006544f0["FUN_006544f0"]
    FUN_00656bb0_caller["FUN_00656bb0"]
    FUN_00656bb0_caller --> FUN_006544f0
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_006544f0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f3660_callee["FUN_005f3660"]
    FUN_006544f0 -->|"call"| FUN_005f3660_callee
    FUN_005f3bc0_callee["FUN_005f3bc0"]
    FUN_006544f0 -->|"call"| FUN_005f3bc0_callee
    FUN_005f3ac0_callee["FUN_005f3ac0"]
    FUN_006544f0 -->|"call"| FUN_005f3ac0_callee
    FUN_005f6110_callee["FUN_005f6110"]
    FUN_006544f0 -->|"call"| FUN_005f6110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00656bb0` | `—` | `0x656bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f3650` | `0x65451d` | No | Yes | FUN_00403aa0 |
| `FUN_005f3660` | `—` | `0x5f3660` | `0x654546` | No | No |  |
| `FUN_005f3bc0` | `—` | `0x5f3bc0` | `0x654550` | No | No |  |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` | `0x654681` | No | No |  |
| `FUN_005f6110` | `—` | `0x5f6110` | `0x6546ea` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x658241` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656d10` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
