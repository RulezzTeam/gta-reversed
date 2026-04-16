# Function: `FUN_00559860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559860` |
| **Signature** | `undefined FUN_00559860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x559860\n0x5598af"]
    BB1["Block 1\n0x5598b5\n0x5598c9"]
    BB2["Block 2\n0x5598d0\n0x5598d5"]
    BB3["Block 3\n0x5598db\n0x5598dd"]
    BB4["Block 4\n0x5598e3\n0x55991d"]
    BB5["Block 5\n0x55991f\n0x55991f"]
    BB6["Block 6\n0x55991f\n0x55991f"]
    BB7["Block 7\n0x559921\n0x559928"]
    BB8["Block 8\n0x55992f\n0x55993d"]
    BB9["Block 9\n0x55993f\n0x55993f"]
    BB10["Block 10\n0x55993f\n0x55993f"]
    BB11["Block 11\n0x559941\n0x559941"]
    BB12["Block 12\n0x559943\n0x559943"]
    BB13["Block 13\n0x55992a\n0x55992d"]
    BB14["Block 14\n0x559947\n0x559959"]
    BB15["Block 15\n0x559960\n0x559968"]
    BB16["Block 16\n0x55996a\n0x559977"]
    BB17["Block 17\n0x55997a\n0x559985"]
    BB18["Block 18\n0x55998b\n0x5599a5"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559860 | 0x5598af | 0 | 2 |
| 1 | 0x5598b5 | 0x5598c9 | 1 | 1 |
| 2 | 0x5598d0 | 0x5598d5 | 2 | 2 |
| 3 | 0x5598db | 0x5598dd | 1 | 2 |
| 4 | 0x5598e3 | 0x55991d | 1 | 1 |
| 5 | 0x55991f | 0x55991f | 2 | 2 |
| 6 | 0x55991f | 0x55991f | 1 | 2 |
| 7 | 0x559921 | 0x559928 | 2 | 2 |
| 8 | 0x55992f | 0x55993d | 1 | 1 |
| 9 | 0x55993f | 0x55993f | 2 | 2 |
| 10 | 0x55993f | 0x55993f | 1 | 2 |
| 11 | 0x559941 | 0x559941 | 2 | 2 |
| 12 | 0x559943 | 0x559943 | 1 | 1 |
| 13 | 0x55992a | 0x55992d | 1 | 1 |
| 14 | 0x559947 | 0x559959 | 3 | 1 |
| 15 | 0x559960 | 0x559968 | 2 | 2 |
| 16 | 0x55996a | 0x559977 | 1 | 1 |
| 17 | 0x55997a | 0x559985 | 3 | 2 |
| 18 | 0x55998b | 0x5599a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 7 |
| `bVar6` | local | 8 |
| `cVar1` | local | 1 |
| `iStack_74` | local | 11 |
| `iStack_80` | local | 5 |
| `iVar3` | local | 6 |
| `pFStack_70` | local | 8 |
| `pcVar2` | local | 12 |
| `pcVar5` | local | 6 |
| `puVar4` | local | 4 |
| `uStack_78` | local | 10 |
| `uStack_7c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x1000013e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000152, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00559860["FUN_00559860"]
    FUN_0055c0c0_caller["FUN_0055c0c0"]
    FUN_0055c0c0_caller --> FUN_00559860
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00559860 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00559860 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_00559860 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_00559860 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_00559860 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_00559860 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c0c0` | `—` | `0x55c0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x559880` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x55988f` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5598a5` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x559902` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55997b` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x559996` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c136` | FUN_0055c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
