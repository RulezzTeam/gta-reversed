# Function: `FUN_004dfc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfc70` |
| **Signature** | `undefined FUN_004dfc70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfc70\n0x4dfc90"]
    BB1["Block 1\n0x4dfc9d\n0x4dfcac"]
    BB2["Block 2\n0x4dfcc4\n0x4dfcf6"]
    BB3["Block 3\n0x4dfd18\n0x4dfd31"]
    BB4["Block 4\n0x4dfd37\n0x4dfd3b"]
    BB5["Block 5\n0x4dfd40\n0x4dfd6f"]
    BB6["Block 6\n0x4dfd71\n0x4dfd76"]
    BB7["Block 7\n0x4dfd78\n0x4dfd7e"]
    BB8["Block 8\n0x4dfd80\n0x4dfd86"]
    BB9["Block 9\n0x4dfd88\n0x4dfd8a"]
    BB10["Block 10\n0x4dfd8d\n0x4dfd8d"]
    BB11["Block 11\n0x4dfd8f\n0x4dfd91"]
    BB12["Block 12\n0x4dfd94\n0x4dfd94"]
    BB13["Block 13\n0x4dfd96\n0x4dfdbd"]
    BB14["Block 14\n0x4dfdbf\n0x4dfdc3"]
    BB15["Block 15\n0x4dfd94\n0x4dfd94"]
    BB16["Block 16\n0x4dfd8d\n0x4dfd8d"]
    BB17["Block 17\n0x4dfcf8\n0x4dfcfc"]
    BB18["Block 18\n0x4dfcae\n0x4dfcc3"]
    BB19["Block 19\n0x4dfc92\n0x4dfc9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB19
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB5
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfc70 | 0x4dfc90 | 0 | 2 |
| 1 | 0x4dfc9d | 0x4dfcac | 1 | 2 |
| 2 | 0x4dfcc4 | 0x4dfcf6 | 1 | 2 |
| 3 | 0x4dfd18 | 0x4dfd31 | 1 | 2 |
| 4 | 0x4dfd37 | 0x4dfd3b | 1 | 1 |
| 5 | 0x4dfd40 | 0x4dfd6f | 2 | 1 |
| 6 | 0x4dfd71 | 0x4dfd76 | 2 | 2 |
| 7 | 0x4dfd78 | 0x4dfd7e | 1 | 1 |
| 8 | 0x4dfd80 | 0x4dfd86 | 2 | 2 |
| 9 | 0x4dfd88 | 0x4dfd8a | 1 | 1 |
| 10 | 0x4dfd8d | 0x4dfd8d | 2 | 2 |
| 11 | 0x4dfd8f | 0x4dfd91 | 1 | 1 |
| 12 | 0x4dfd94 | 0x4dfd94 | 2 | 2 |
| 13 | 0x4dfd96 | 0x4dfdbd | 1 | 2 |
| 14 | 0x4dfdbf | 0x4dfdc3 | 2 | 0 |
| 15 | 0x4dfd94 | 0x4dfd94 | 1 | 1 |
| 16 | 0x4dfd8d | 0x4dfd8d | 1 | 1 |
| 17 | 0x4dfcf8 | 0x4dfcfc | 1 | 0 |
| 18 | 0x4dfcae | 0x4dfcc3 | 1 | 0 |
| 19 | 0x4dfc92 | 0x4dfc9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `acStack_80` | local | 15 |
| `cVar1` | local | 1 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `pcVar10` | local | 7 |
| `pcVar11` | local | 9 |
| `pcVar5` | local | 1 |
| `pcVar6` | local | 3 |
| `pvVar3` | local | 2 |
| `sVar8` | local | 1 |
| `uStack_84` | local | 13 |
| `uVar2` | local | 8 |
| `uVar4` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5389e0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x1000019e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4067b0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dfc70["FUN_004dfc70"]
    FUN_004e08f0_caller["FUN_004e08f0"]
    FUN_004e08f0_caller --> FUN_004dfc70
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004dfc70 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389e0_callee["FUN_005389e0"]
    FUN_004dfc70 -->|"call"| FUN_005389e0_callee
    _fclose_callee["_fclose"]
    FUN_004dfc70 -->|"call"| _fclose_callee
    operator_new_callee["operator_new"]
    FUN_004dfc70 -->|"call"| operator_new_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004dfc70 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_004dfc70 -->|"call"| _fclose_callee
    _free_callee["_free"]
    FUN_004dfc70 -->|"call"| _free_callee
    operator_new_callee["operator_new"]
    FUN_004dfc70 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_004dfc70 -->|"call"| None_callee
    None_callee[""]
    FUN_004dfc70 -->|"call"| None_callee
    None_callee[""]
    FUN_004dfc70 -->|"call"| None_callee
    None_callee[""]
    FUN_004dfc70 -->|"call"| None_callee
    thunk_FUN_01564a90_callee["thunk_FUN_01564a90"]
    FUN_004dfc70 -->|"call"| thunk_FUN_01564a90_callee
    _free_callee["_free"]
    FUN_004dfc70 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e08f0` | `—` | `0x4e08f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4dfc84` | No | Yes | FUN_008232d8 |
| `FUN_005389e0` | `—` | `0x5389e0` | `0x4dfca0` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4dfcaf` | No | Yes | _fclose |
| `operator_new` | `—` | `0x82119a` | `0x4dfcd9` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x4dfce4` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4dfcec` | No | Yes | _fclose |
| `_free` | `—` | `0x8214bd` | `0x4dfcfc` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x4dfd20` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4dfd52` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x4dfd52` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4dfd62` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x4dfd62` | No | No |  |
| `thunk_FUN_01564a90` | `—` | `0x4067b0` | `0x4dfd9d` | No | Yes | FUN_01564a90 |
| `_free` | `—` | `0x8214bd` | `0x4dfdc3` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e090e` | FUN_004e08f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
