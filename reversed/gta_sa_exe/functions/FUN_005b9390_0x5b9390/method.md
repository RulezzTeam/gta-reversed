# Function: `FUN_005b9390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9390` |
| **Signature** | `undefined FUN_005b9390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9390\n0x5b93bc"]
    BB1["Block 1\n0x5b93be\n0x5b93be"]
    BB2["Block 2\n0x5b93c0\n0x5b93ea"]
    BB3["Block 3\n0x5b93f0\n0x5b940a"]
    BB4["Block 4\n0x5b940f\n0x5b940f"]
    BB5["Block 5\n0x5b9411\n0x5b9418"]
    BB6["Block 6\n0x5b941d\n0x5b941d"]
    BB7["Block 7\n0x5b941f\n0x5b9426"]
    BB8["Block 8\n0x5b942b\n0x5b942b"]
    BB9["Block 9\n0x5b942d\n0x5b9442"]
    BB10["Block 10\n0x5b9445\n0x5b9456"]
    BB11["Block 11\n0x5b9458\n0x5b948d"]
    BB12["Block 12\n0x5b9493\n0x5b94c0"]
    BB13["Block 13\n0x5b94c5\n0x5b94d3"]
    BB14["Block 14\n0x5b94d5\n0x5b9546"]
    BB15["Block 15\n0x5b954b\n0x5b954b"]
    BB16["Block 16\n0x5b954d\n0x5b962b"]
    BB17["Block 17\n0x5b954b\n0x5b954b"]
    BB18["Block 18\n0x5b942b\n0x5b942b"]
    BB19["Block 19\n0x5b941d\n0x5b941d"]
    BB20["Block 20\n0x5b940f\n0x5b940f"]
    BB21["Block 21\n0x5b93be\n0x5b93be"]
    BB0 -->|"fallthrough"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9390 | 0x5b93bc | 0 | 1 |
| 1 | 0x5b93be | 0x5b93be | 2 | 2 |
| 2 | 0x5b93c0 | 0x5b93ea | 1 | 1 |
| 3 | 0x5b93f0 | 0x5b940a | 2 | 1 |
| 4 | 0x5b940f | 0x5b940f | 2 | 2 |
| 5 | 0x5b9411 | 0x5b9418 | 1 | 1 |
| 6 | 0x5b941d | 0x5b941d | 2 | 2 |
| 7 | 0x5b941f | 0x5b9426 | 1 | 1 |
| 8 | 0x5b942b | 0x5b942b | 2 | 2 |
| 9 | 0x5b942d | 0x5b9442 | 1 | 1 |
| 10 | 0x5b9445 | 0x5b9456 | 2 | 2 |
| 11 | 0x5b9458 | 0x5b948d | 1 | 2 |
| 12 | 0x5b9493 | 0x5b94c0 | 1 | 1 |
| 13 | 0x5b94c5 | 0x5b94d3 | 2 | 2 |
| 14 | 0x5b94d5 | 0x5b9546 | 1 | 1 |
| 15 | 0x5b954b | 0x5b954b | 2 | 2 |
| 16 | 0x5b954d | 0x5b962b | 1 | 0 |
| 17 | 0x5b954b | 0x5b954b | 1 | 1 |
| 18 | 0x5b942b | 0x5b942b | 1 | 1 |
| 19 | 0x5b941d | 0x5b941d | 1 | 1 |
| 20 | 0x5b940f | 0x5b940f | 1 | 1 |
| 21 | 0x5b93be | 0x5b93be | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puStack_4` | local | 3 |
| `puStack_8` | local | 3 |
| `puStack_c` | local | 3 |
| `puVar2` | local | 13 |
| `puVar3` | local | 3 |
| `puVar5` | local | 12 |
| `puVar6` | local | 9 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000114, 4) |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558f90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000130, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xfffffffffffffffc, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9390["FUN_005b9390"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b9390
    FUN_00558f90_callee["FUN_00558f90"]
    FUN_005b9390 -->|"call"| FUN_00558f90_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_005b9390 -->|"call"| FUN_004d9c10_callee
    FUN_004f3330_callee["FUN_004f3330"]
    FUN_005b9390 -->|"call"| FUN_004f3330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558f90` | `—` | `0x558f90` | `0x5b93af` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x5b9497` | No | No |  |
| `FUN_004f3330` | `—` | `0x4f3330` | `0x5b9617` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9ccd` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
