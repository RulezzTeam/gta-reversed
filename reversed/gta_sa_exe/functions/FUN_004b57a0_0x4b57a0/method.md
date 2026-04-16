# Function: `FUN_004b57a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b57a0` |
| **Signature** | `undefined FUN_004b57a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4b57a0\n0x4b57ac"]
    BB1["Block 1\n0x4b57b2\n0x4b57cf"]
    BB2["Block 2\n0x4b57d1\n0x4b57da"]
    BB3["Block 3\n0x4b57dc\n0x4b57dc"]
    BB4["Block 4\n0x4b57de\n0x4b57e3"]
    BB5["Block 5\n0x4b57e3\n0x4b57e3"]
    BB6["Block 6\n0x4b57e5\n0x4b57e8"]
    BB7["Block 7\n0x4b57fb\n0x4b584c"]
    BB8["Block 8\n0x4b57ea\n0x4b57f7"]
    BB9["Block 9\n0x4b57ff\n0x4b584a"]
    BB10["Block 10\n0x4b5852\n0x4b5859"]
    BB11["Block 11\n0x4b585b\n0x4b5864"]
    BB12["Block 12\n0x4b5866\n0x4b5876"]
    BB13["Block 13\n0x4b5878\n0x4b58c8"]
    BB14["Block 14\n0x4b58ce\n0x4b58d2"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b57a0 | 0x4b57ac | 0 | 2 |
| 1 | 0x4b57b2 | 0x4b57cf | 1 | 2 |
| 2 | 0x4b57d1 | 0x4b57da | 1 | 2 |
| 3 | 0x4b57dc | 0x4b57dc | 1 | 1 |
| 4 | 0x4b57de | 0x4b57e3 | 3 | 1 |
| 5 | 0x4b57e3 | 0x4b57e3 | 2 | 2 |
| 6 | 0x4b57e5 | 0x4b57e8 | 1 | 2 |
| 7 | 0x4b57fb | 0x4b584c | 1 | 1 |
| 8 | 0x4b57ea | 0x4b57f7 | 1 | 1 |
| 9 | 0x4b57ff | 0x4b584a | 1 | 1 |
| 10 | 0x4b5852 | 0x4b5859 | 2 | 2 |
| 11 | 0x4b585b | 0x4b5864 | 1 | 2 |
| 12 | 0x4b5866 | 0x4b5876 | 1 | 2 |
| 13 | 0x4b5878 | 0x4b58c8 | 1 | 1 |
| 14 | 0x4b58ce | 0x4b58d2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar4` | local | 7 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `uStack_4` | local | 5 |
| `uVar10` | local | 4 |
| `uVar11` | local | 4 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar2` | local | 2 |
| `uVar3` | local | 2 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar8` | local | 2 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x4abac0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x606f80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x4abac0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x606f80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b57a0["FUN_004b57a0"]
    FUN_004b7cd0_caller["FUN_004b7cd0"]
    FUN_004b7cd0_caller --> FUN_004b57a0
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_004b57a0
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_004b57a0
    FUN_005f7470_caller["FUN_005f7470"]
    FUN_005f7470_caller --> FUN_004b57a0
    None_callee[""]
    FUN_004b57a0 --->|"indirect"| None_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b57a0 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b57a0 -->|"call"| FUN_005df8f0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_004b57a0 -->|"call"| FUN_005f69b0_callee
    FUN_004abac0_callee["FUN_004abac0"]
    FUN_004b57a0 -->|"call"| FUN_004abac0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_004b57a0 -->|"call"| FUN_004684f0_callee
    FUN_00606f80_callee["FUN_00606f80"]
    FUN_004b57a0 -->|"call"| FUN_00606f80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b57a0 -->|"call"| FUN_005f69a0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b57a0 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b57a0 -->|"call"| FUN_005df8f0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b57a0 -->|"call"| FUN_005f69a0_callee
    FUN_004abac0_callee["FUN_004abac0"]
    FUN_004b57a0 -->|"call"| FUN_004abac0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_004b57a0 -->|"call"| FUN_004684f0_callee
    FUN_00606f80_callee["FUN_00606f80"]
    FUN_004b57a0 -->|"call"| FUN_00606f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b7cd0` | `—` | `0x4b7cd0` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_005f7470` | `—` | `0x5f7470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b57b6` | Yes | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b57c6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b57d3` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x4b57ed` | No | No |  |
| `FUN_004abac0` | `—` | `0x4abac0` | `0x4b5801` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x4b583a` | No | No |  |
| `FUN_00606f80` | `—` | `0x606f80` | `0x4b5841` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b585d` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b5868` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b586f` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b587a` | No | No |  |
| `FUN_004abac0` | `—` | `0x4abac0` | `0x4b5883` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x4b58bc` | No | No |  |
| `FUN_00606f80` | `—` | `0x606f80` | `0x4b58c3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b7d5d` | FUN_004b7cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f74e2` | FUN_005f7470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cf30` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a2ab` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49253f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
