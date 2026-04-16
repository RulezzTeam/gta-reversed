# Function: `___sbh_alloc_new_group`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c998` |
| **Signature** | `undefined ___sbh_alloc_new_group(void)` |
| **Return Type** | `undefined` |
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
 ___sbh_alloc_new_group

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x82c998\n0x82c9ab"]
    BB1["Block 1\n0x82c9b0\n0x82c9b2"]
    BB2["Block 2\n0x82c9ad\n0x82c9af"]
    BB3["Block 3\n0x82c9b4\n0x82c9c8"]
    BB4["Block 4\n0x82c9c9\n0x82c9d3"]
    BB5["Block 5\n0x82c9d5\n0x82c9f2"]
    BB6["Block 6\n0x82c9fc\n0x82ca07"]
    BB7["Block 7\n0x82ca09\n0x82ca13"]
    BB8["Block 8\n0x82ca14\n0x82ca47"]
    BB9["Block 9\n0x82ca4c\n0x82ca84"]
    BB10["Block 10\n0x82ca86\n0x82ca86"]
    BB11["Block 11\n0x82ca89\n0x82ca97"]
    BB12["Block 12\n0x82c9f4\n0x82c9f7"]
    BB13["Block 13\n0x82ca99\n0x82ca9d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c998 | 0x82c9ab | 0 | 1 |
| 1 | 0x82c9b0 | 0x82c9b2 | 2 | 2 |
| 2 | 0x82c9ad | 0x82c9af | 1 | 1 |
| 3 | 0x82c9b4 | 0x82c9c8 | 1 | 1 |
| 4 | 0x82c9c9 | 0x82c9d3 | 2 | 2 |
| 5 | 0x82c9d5 | 0x82c9f2 | 1 | 2 |
| 6 | 0x82c9fc | 0x82ca07 | 1 | 2 |
| 7 | 0x82ca09 | 0x82ca13 | 1 | 1 |
| 8 | 0x82ca14 | 0x82ca47 | 2 | 2 |
| 9 | 0x82ca4c | 0x82ca84 | 2 | 2 |
| 10 | 0x82ca86 | 0x82ca86 | 1 | 1 |
| 11 | 0x82ca89 | 0x82ca97 | 2 | 1 |
| 12 | 0x82c9f4 | 0x82c9f7 | 1 | 1 |
| 13 | 0x82ca99 | 0x82ca9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `iVar7` | local | 6 |
| `iVar8` | local | 5 |
| `lpAddress` | local | 1 |
| `param_1` | param | 1 |
| `piVar6` | local | 3 |
| `pvVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581a4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_alloc_new_group["___sbh_alloc_new_group"]
    ___sbh_alloc_block_caller["___sbh_alloc_block"]
    ___sbh_alloc_block_caller --> ___sbh_alloc_new_group
    None_callee[""]
    ___sbh_alloc_new_group -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x82d1c2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581a4` | `—` | `0x8581a4` | `0x82c9ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d321` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |
