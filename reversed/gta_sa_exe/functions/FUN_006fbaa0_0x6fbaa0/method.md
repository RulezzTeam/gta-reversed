# Function: `FUN_006fbaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbaa0` |
| **Signature** | `undefined FUN_006fbaa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbaa0\n0x6fbac3"]
    BB1["Block 1\n0x6fbac9\n0x6fbae0"]
    BB2["Block 2\n0x6fbae2\n0x6fbae2"]
    BB3["Block 3\n0x6fbae4\n0x6fbb29"]
    BB4["Block 4\n0x6fbb2f\n0x6fbd30"]
    BB5["Block 5\n0x6fbd37\n0x6fbd37"]
    BB6["Block 6\n0x6fbd32\n0x6fbd35"]
    BB7["Block 7\n0x6fbd3c\n0x6fbf10"]
    BB8["Block 8\n0x6fbf14\n0x6fc05f"]
    BB9["Block 9\n0x6fc065\n0x6fc0f8"]
    BB10["Block 10\n0x6fc0fa\n0x6fc110"]
    BB11["Block 11\n0x6fc115\n0x6fc168"]
    BB12["Block 12\n0x6fc16e\n0x6fc175"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbaa0 | 0x6fbac3 | 0 | 2 |
| 1 | 0x6fbac9 | 0x6fbae0 | 1 | 2 |
| 2 | 0x6fbae2 | 0x6fbae2 | 1 | 1 |
| 3 | 0x6fbae4 | 0x6fbb29 | 2 | 2 |
| 4 | 0x6fbb2f | 0x6fbd30 | 1 | 2 |
| 5 | 0x6fbd37 | 0x6fbd37 | 1 | 1 |
| 6 | 0x6fbd32 | 0x6fbd35 | 1 | 1 |
| 7 | 0x6fbd3c | 0x6fbf10 | 2 | 1 |
| 8 | 0x6fbf14 | 0x6fc05f | 2 | 2 |
| 9 | 0x6fc065 | 0x6fc0f8 | 1 | 2 |
| 10 | 0x6fc0fa | 0x6fc110 | 1 | 1 |
| 11 | 0x6fc115 | 0x6fc168 | 2 | 1 |
| 12 | 0x6fc16e | 0x6fc175 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 1 |
| `bVar8` | local | 1 |
| `bVar9` | local | 1 |
| `fVar1` | local | 4 |
| `fVar12` | local | 1 |
| `fVar15` | local | 2 |
| `fVar16` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 2 |
| `fVar6` | local | 3 |
| `fVar7` | local | 1 |
| `iStack_58` | local | 3 |
| `iVar13` | local | 5 |
| `pfVar11` | local | 6 |
| `sVar14` | local | 1 |
| `uStack_5c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fba20, 8) |
| call_arg | callee: (ram, 0x6fba20, 8) |
| call_arg | callee: (ram, 0x6fba20, 8) |
| call_arg | callee: (ram, 0x6fba20, 8) |
| call_arg | callee: (ram, 0x6fba20, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006fbaa0["FUN_006fbaa0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_006fbaa0
    thunk_FUN_004064a7_callee["thunk_FUN_004064a7"]
    FUN_006fbaa0 -->|"call"| thunk_FUN_004064a7_callee
    thunk_FUN_004064a7_callee["thunk_FUN_004064a7"]
    FUN_006fbaa0 -->|"call"| thunk_FUN_004064a7_callee
    thunk_FUN_004064a7_callee["thunk_FUN_004064a7"]
    FUN_006fbaa0 -->|"call"| thunk_FUN_004064a7_callee
    thunk_FUN_004064a7_callee["thunk_FUN_004064a7"]
    FUN_006fbaa0 -->|"call"| thunk_FUN_004064a7_callee
    thunk_FUN_004064a7_callee["thunk_FUN_004064a7"]
    FUN_006fbaa0 -->|"call"| thunk_FUN_004064a7_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fbaa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fbaa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fbaa0 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006fbaa0 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_006fbaa0 -->|"call"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fbaa0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004064a7` | `—` | `0x6fba20` | `0x6fbbc5` | No | Yes | FUN_004064a7 |
| `thunk_FUN_004064a7` | `—` | `0x6fba20` | `0x6fbbf3` | No | Yes | FUN_004064a7 |
| `thunk_FUN_004064a7` | `—` | `0x6fba20` | `0x6fbc21` | No | Yes | FUN_004064a7 |
| `thunk_FUN_004064a7` | `—` | `0x6fba20` | `0x6fbc4f` | No | Yes | FUN_004064a7 |
| `thunk_FUN_004064a7` | `—` | `0x6fba20` | `0x6fbc7d` | No | Yes | FUN_004064a7 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fbca9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fbcca` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fbced` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6fbd81` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6fbf5c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc07b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc088` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc094` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc0a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc0ad` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc0ba` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc0c6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc0d9` | Yes | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6fc0ee` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6fc108` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6fc110` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc11e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc12b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc138` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc144` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc150` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fc15c` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3e010` | `0xc3e010` | .data | 1820 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e12b` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb79fd0` | — | FUN_006fbaa0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
