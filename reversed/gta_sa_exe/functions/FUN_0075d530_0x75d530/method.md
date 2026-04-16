# Function: `FUN_0075d530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75d530` |
| **Signature** | `undefined FUN_0075d530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x75d530\n0x75d55a"]
    BB1["Block 1\n0x75d6ed\n0x75d720"]
    BB2["Block 2\n0x75d560\n0x75d567"]
    BB3["Block 3\n0x75d569\n0x75d569"]
    BB4["Block 4\n0x75d56b\n0x75d57c"]
    BB5["Block 5\n0x75d57e\n0x75d59d"]
    BB6["Block 6\n0x75d59f\n0x75d5a8"]
    BB7["Block 7\n0x75d5aa\n0x75d5b2"]
    BB8["Block 8\n0x75d5b4\n0x75d5b6"]
    BB9["Block 9\n0x75d5b7\n0x75d5ba"]
    BB10["Block 10\n0x75d5bc\n0x75d5d9"]
    BB11["Block 11\n0x75d61a\n0x75d664"]
    BB12["Block 12\n0x75d667\n0x75d670"]
    BB13["Block 13\n0x75d672\n0x75d687"]
    BB14["Block 14\n0x75d68b\n0x75d6c4"]
    BB15["Block 15\n0x75d6c6\n0x75d6ec"]
    BB16["Block 16\n0x75d5db\n0x75d619"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75d530 | 0x75d55a | 0 | 2 |
| 1 | 0x75d6ed | 0x75d720 | 1 | 0 |
| 2 | 0x75d560 | 0x75d567 | 1 | 2 |
| 3 | 0x75d569 | 0x75d569 | 1 | 1 |
| 4 | 0x75d56b | 0x75d57c | 2 | 2 |
| 5 | 0x75d57e | 0x75d59d | 2 | 2 |
| 6 | 0x75d59f | 0x75d5a8 | 1 | 2 |
| 7 | 0x75d5aa | 0x75d5b2 | 2 | 2 |
| 8 | 0x75d5b4 | 0x75d5b6 | 1 | 1 |
| 9 | 0x75d5b7 | 0x75d5ba | 2 | 2 |
| 10 | 0x75d5bc | 0x75d5d9 | 3 | 2 |
| 11 | 0x75d61a | 0x75d664 | 1 | 1 |
| 12 | 0x75d667 | 0x75d670 | 2 | 2 |
| 13 | 0x75d672 | 0x75d687 | 1 | 1 |
| 14 | 0x75d68b | 0x75d6c4 | 2 | 2 |
| 15 | 0x75d6c6 | 0x75d6ec | 1 | 0 |
| 16 | 0x75d5db | 0x75d619 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar10` | local | 7 |
| `iVar8` | local | 8 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |
| `puVar5` | local | 1 |
| `puVar6` | local | 4 |
| `puVar7` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |
| `uVar11` | local | 3 |
| `uVar2` | local | 2 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8247e0, 8) |
| call_arg | callee: (ram, 0x758920, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000194, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001bc, 4) |
| global_write | addr: (unique, 0x100001c4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001e0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x758d30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0075d530["FUN_0075d530"]
    FUN_0075d970_caller["FUN_0075d970"]
    FUN_0075d970_caller --> FUN_0075d530
    None_callee[""]
    FUN_0075d530 --->|"indirect"| None_callee
    FUN_008247e0_callee["FUN_008247e0"]
    FUN_0075d530 -->|"call"| FUN_008247e0_callee
    FUN_00758920_callee["FUN_00758920"]
    FUN_0075d530 -->|"call"| FUN_00758920_callee
    None_callee[""]
    FUN_0075d530 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0075d530 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0075d530 -->|"call"| FUN_00808820_callee
    FUN_00758d30_callee["FUN_00758d30"]
    FUN_0075d530 -->|"call"| FUN_00758d30_callee
    None_callee[""]
    FUN_0075d530 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0075d530 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0075d530 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075d970` | `—` | `0x75d970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75d54d` | Yes | No |  |
| `FUN_008247e0` | `—` | `0x8247e0` | `0x75d58a` | No | No |  |
| `FUN_00758920` | `—` | `0x758920` | `0x75d5cb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75d5e2` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x75d5fa` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x75d608` | No | No |  |
| `FUN_00758d30` | `—` | `0x758d30` | `0x75d6ce` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75d6da` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x75d701` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x75d70f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75d9af` | FUN_0075d970 | — | COMPUTED_CALL | Yes | No |
| `0x75d9a6` | FUN_0075d970 | — | DATA | No | Yes |
