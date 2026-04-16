# Function: `FUN_005bd1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd1a0` |
| **Signature** | `undefined FUN_005bd1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd1a0\n0x5bd1e8"]
    BB1["Block 1\n0x5bd1ee\n0x5bd200"]
    BB2["Block 2\n0x5bd201\n0x5bd20f"]
    BB3["Block 3\n0x5bd20f\n0x5bd20f"]
    BB4["Block 4\n0x5bd211\n0x5bd21b"]
    BB5["Block 5\n0x5bd21d\n0x5bd220"]
    BB6["Block 6\n0x5bd222\n0x5bd222"]
    BB7["Block 7\n0x5bd22a\n0x5bd235"]
    BB8["Block 8\n0x5bd237\n0x5bd241"]
    BB9["Block 9\n0x5bd243\n0x5bd24b"]
    BB10["Block 10\n0x5bd24b\n0x5bd24b"]
    BB11["Block 11\n0x5bd250\n0x5bd259"]
    BB12["Block 12\n0x5bd25b\n0x5bd266"]
    BB13["Block 13\n0x5bd268\n0x5bd279"]
    BB14["Block 14\n0x5bd27b\n0x5bd280"]
    BB15["Block 15\n0x5bd282\n0x5bd28d"]
    BB16["Block 16\n0x5bd28f\n0x5bd291"]
    BB17["Block 17\n0x5bd293\n0x5bd2bc"]
    BB18["Block 18\n0x5bd2be\n0x5bd2d1"]
    BB19["Block 19\n0x5bd2d2\n0x5bd2d8"]
    BB20["Block 20\n0x5bd2de\n0x5bd2e0"]
    BB21["Block 21\n0x5bd2e2\n0x5bd2ec"]
    BB22["Block 22\n0x5bd2ee\n0x5bd305"]
    BB23["Block 23\n0x5bd30a\n0x5bd30a"]
    BB24["Block 24\n0x5bd30a\n0x5bd30a"]
    BB25["Block 25\n0x5bd30c\n0x5bd30c"]
    BB26["Block 26\n0x5bd30e\n0x5bd30e"]
    BB27["Block 27\n0x5bd30e\n0x5bd30e"]
    BB28["Block 28\n0x5bd311\n0x5bd323"]
    BB29["Block 29\n0x5bd327\n0x5bd343"]
    BB30["Block 30\n0x5bd34c\n0x5bd35c"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB9
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd1a0 | 0x5bd1e8 | 0 | 2 |
| 1 | 0x5bd1ee | 0x5bd200 | 1 | 1 |
| 2 | 0x5bd201 | 0x5bd20f | 2 | 1 |
| 3 | 0x5bd20f | 0x5bd20f | 2 | 2 |
| 4 | 0x5bd211 | 0x5bd21b | 1 | 2 |
| 5 | 0x5bd21d | 0x5bd220 | 1 | 2 |
| 6 | 0x5bd222 | 0x5bd222 | 2 | 1 |
| 7 | 0x5bd22a | 0x5bd235 | 2 | 1 |
| 8 | 0x5bd237 | 0x5bd241 | 1 | 1 |
| 9 | 0x5bd243 | 0x5bd24b | 2 | 1 |
| 10 | 0x5bd24b | 0x5bd24b | 2 | 2 |
| 11 | 0x5bd250 | 0x5bd259 | 1 | 2 |
| 12 | 0x5bd25b | 0x5bd266 | 1 | 1 |
| 13 | 0x5bd268 | 0x5bd279 | 2 | 2 |
| 14 | 0x5bd27b | 0x5bd280 | 1 | 2 |
| 15 | 0x5bd282 | 0x5bd28d | 2 | 2 |
| 16 | 0x5bd28f | 0x5bd291 | 1 | 2 |
| 17 | 0x5bd293 | 0x5bd2bc | 1 | 2 |
| 18 | 0x5bd2be | 0x5bd2d1 | 1 | 1 |
| 19 | 0x5bd2d2 | 0x5bd2d8 | 2 | 2 |
| 20 | 0x5bd2de | 0x5bd2e0 | 4 | 2 |
| 21 | 0x5bd2e2 | 0x5bd2ec | 1 | 2 |
| 22 | 0x5bd2ee | 0x5bd305 | 1 | 1 |
| 23 | 0x5bd30a | 0x5bd30a | 2 | 2 |
| 24 | 0x5bd30a | 0x5bd30a | 1 | 1 |
| 25 | 0x5bd30c | 0x5bd30c | 1 | 1 |
| 26 | 0x5bd30e | 0x5bd30e | 2 | 2 |
| 27 | 0x5bd30e | 0x5bd30e | 1 | 1 |
| 28 | 0x5bd311 | 0x5bd323 | 2 | 1 |
| 29 | 0x5bd327 | 0x5bd343 | 2 | 2 |
| 30 | 0x5bd34c | 0x5bd35c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `abStack_400` | local | 16 |
| `auStack_508` | local | 11 |
| `bVar1` | local | 6 |
| `cVar3` | local | 2 |
| `iStack_510` | local | 4 |
| `iVar2` | local | 1 |
| `iVar4` | local | 8 |
| `iVar5` | local | 4 |
| `iVar7` | local | 5 |
| `iVar8` | local | 4 |
| `pFStack_504` | local | 12 |
| `puStack_50c` | local | 4 |
| `puVar9` | local | 6 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538730, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538730, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| global_write | addr: (unique, 0x10000208, 4) |
| global_write | addr: (stack, 0xfffffffffffffaf4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000218, 4) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd1a0["FUN_005bd1a0"]
    FUN_00610e10_caller["FUN_00610e10"]
    FUN_00610e10_caller --> FUN_005bd1a0
    FUN_00538730_callee["FUN_00538730"]
    FUN_005bd1a0 -->|"call"| FUN_00538730_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bd1a0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538730_callee["FUN_00538730"]
    FUN_005bd1a0 -->|"call"| FUN_00538730_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005bd1a0 -->|"call"| FUN_005389b0_callee
    _strncpy_callee["_strncpy"]
    FUN_005bd1a0 -->|"call"| _strncpy_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005bd1a0 -->|"call"| FUN_004c5940_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005bd1a0 -->|"call"| FUN_005389b0_callee
    _fclose_callee["_fclose"]
    FUN_005bd1a0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00610e10` | `—` | `0x610e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538730` | `—` | `0x538730` | `0x5bd1ac` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bd1bb` | No | Yes | FUN_008232d8 |
| `FUN_00538730` | `—` | `0x538730` | `0x5bd1cb` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5bd1de` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5bd29e` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5bd2b2` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5bd339` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bd34d` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610eb0` | FUN_00610e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
