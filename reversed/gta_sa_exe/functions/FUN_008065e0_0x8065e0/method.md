# Function: `FUN_008065e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8065e0` |
| **Signature** | `undefined FUN_008065e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x8065e0\n0x8065f1"]
    BB1["Block 1\n0x8065f7\n0x8065ff"]
    BB2["Block 2\n0x8066e7\n0x8066ef"]
    BB3["Block 3\n0x806605\n0x806608"]
    BB4["Block 4\n0x80660b\n0x806615"]
    BB5["Block 5\n0x80661a\n0x80661a"]
    BB6["Block 6\n0x80661a\n0x80661a"]
    BB7["Block 7\n0x80661c\n0x806643"]
    BB8["Block 8\n0x806645\n0x80666b"]
    BB9["Block 9\n0x8066ab\n0x8066e6"]
    BB10["Block 10\n0x80666d\n0x80667c"]
    BB11["Block 11\n0x806680\n0x806680"]
    BB12["Block 12\n0x806680\n0x806680"]
    BB13["Block 13\n0x806682\n0x806688"]
    BB14["Block 14\n0x80668b\n0x80668b"]
    BB15["Block 15\n0x80668b\n0x80668b"]
    BB16["Block 16\n0x80668f\n0x80669d"]
    BB17["Block 17\n0x8066a3\n0x8066a9"]
    BB18["Block 18\n0x8066f3\n0x806713"]
    BB19["Block 19\n0x806715\n0x806723"]
    BB20["Block 20\n0x806727\n0x806737"]
    BB21["Block 21\n0x806739\n0x806745"]
    BB22["Block 22\n0x806749\n0x806749"]
    BB23["Block 23\n0x806749\n0x806749"]
    BB24["Block 24\n0x80674d\n0x80675f"]
    BB25["Block 25\n0x806765\n0x806780"]
    BB26["Block 26\n0x806782\n0x806782"]
    BB27["Block 27\n0x806784\n0x80679f"]
    BB28["Block 28\n0x8067a1\n0x8067ad"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB18
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB20
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8065e0 | 0x8065f1 | 0 | 2 |
| 1 | 0x8065f7 | 0x8065ff | 1 | 2 |
| 2 | 0x8066e7 | 0x8066ef | 1 | 1 |
| 3 | 0x806605 | 0x806608 | 1 | 1 |
| 4 | 0x80660b | 0x806615 | 2 | 1 |
| 5 | 0x80661a | 0x80661a | 2 | 2 |
| 6 | 0x80661a | 0x80661a | 1 | 1 |
| 7 | 0x80661c | 0x806643 | 1 | 2 |
| 8 | 0x806645 | 0x80666b | 1 | 2 |
| 9 | 0x8066ab | 0x8066e6 | 1 | 0 |
| 10 | 0x80666d | 0x80667c | 1 | 1 |
| 11 | 0x806680 | 0x806680 | 2 | 2 |
| 12 | 0x806680 | 0x806680 | 1 | 1 |
| 13 | 0x806682 | 0x806688 | 1 | 1 |
| 14 | 0x80668b | 0x80668b | 2 | 2 |
| 15 | 0x80668b | 0x80668b | 1 | 1 |
| 16 | 0x80668f | 0x80669d | 2 | 2 |
| 17 | 0x8066a3 | 0x8066a9 | 1 | 1 |
| 18 | 0x8066f3 | 0x806713 | 3 | 2 |
| 19 | 0x806715 | 0x806723 | 1 | 1 |
| 20 | 0x806727 | 0x806737 | 2 | 2 |
| 21 | 0x806739 | 0x806745 | 1 | 1 |
| 22 | 0x806749 | 0x806749 | 2 | 2 |
| 23 | 0x806749 | 0x806749 | 1 | 1 |
| 24 | 0x80674d | 0x80675f | 2 | 2 |
| 25 | 0x806765 | 0x806780 | 2 | 2 |
| 26 | 0x806782 | 0x806782 | 1 | 1 |
| 27 | 0x806784 | 0x80679f | 2 | 2 |
| 28 | 0x8067a1 | 0x8067ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar10` | local | 7 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 10 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `puVar11` | local | 12 |
| `puVar5` | local | 17 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar3` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001b4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008065e0["FUN_008065e0"]
    FUN_00805f40_caller["FUN_00805f40"]
    FUN_00805f40_caller --> FUN_008065e0
    FUN_00806990_caller["FUN_00806990"]
    FUN_00806990_caller --> FUN_008065e0
    None_callee[""]
    FUN_008065e0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008065e0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008065e0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00805f40` | `—` | `0x805f40` |
| `FUN_00806990` | `—` | `0x806990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806651` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8066c7` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8066d5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x806431` | FUN_00805f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8069de` | FUN_00806990 | — | UNCONDITIONAL_CALL | Yes | Yes |
