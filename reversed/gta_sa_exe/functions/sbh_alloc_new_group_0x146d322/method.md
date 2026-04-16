# Function: `___sbh_alloc_new_group`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146d322` |
| **Signature** | `undefined ___sbh_alloc_new_group(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x146d322\n0x146d335"]
    BB1["Block 1\n0x146d33a\n0x146d33c"]
    BB2["Block 2\n0x146d337\n0x146d339"]
    BB3["Block 3\n0x146d33e\n0x146d352"]
    BB4["Block 4\n0x146d353\n0x146d35d"]
    BB5["Block 5\n0x146d35f\n0x146d37c"]
    BB6["Block 6\n0x146d386\n0x146d391"]
    BB7["Block 7\n0x146d393\n0x146d39d"]
    BB8["Block 8\n0x146d39e\n0x146d3d1"]
    BB9["Block 9\n0x146d3d6\n0x146d40e"]
    BB10["Block 10\n0x146d410\n0x146d410"]
    BB11["Block 11\n0x146d413\n0x146d421"]
    BB12["Block 12\n0x146d37e\n0x146d381"]
    BB13["Block 13\n0x146d423\n0x146d427"]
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
| 0 | 0x146d322 | 0x146d335 | 0 | 1 |
| 1 | 0x146d33a | 0x146d33c | 2 | 2 |
| 2 | 0x146d337 | 0x146d339 | 1 | 1 |
| 3 | 0x146d33e | 0x146d352 | 1 | 1 |
| 4 | 0x146d353 | 0x146d35d | 2 | 2 |
| 5 | 0x146d35f | 0x146d37c | 1 | 2 |
| 6 | 0x146d386 | 0x146d391 | 1 | 2 |
| 7 | 0x146d393 | 0x146d39d | 1 | 1 |
| 8 | 0x146d39e | 0x146d3d1 | 2 | 2 |
| 9 | 0x146d3d6 | 0x146d40e | 2 | 2 |
| 10 | 0x146d410 | 0x146d410 | 1 | 1 |
| 11 | 0x146d413 | 0x146d421 | 2 | 1 |
| 12 | 0x146d37e | 0x146d381 | 1 | 1 |
| 13 | 0x146d423 | 0x146d427 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `iVar6` | local | 7 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `piVar5` | local | 3 |
| `uVar8` | local | 1 |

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
| call_arg | callee: (const, 0x6a006a14, 4) |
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
    ___sbh_alloc_new_group --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x146d707` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x6a006a14, 4)` | `—` | `(const, 0x6a006a14, 4)` | `0x146d374` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146d866` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |
