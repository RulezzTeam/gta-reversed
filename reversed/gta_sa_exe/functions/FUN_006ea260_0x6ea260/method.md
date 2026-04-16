# Function: `FUN_006ea260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea260` |
| **Signature** | `undefined FUN_006ea260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea260\n0x6ea2a2"]
    BB1["Block 1\n0x6ea2a6\n0x6ea2ac"]
    BB2["Block 2\n0x6ea2ae\n0x6ea2b3"]
    BB3["Block 3\n0x6ea2b5\n0x6ea2b7"]
    BB4["Block 4\n0x6ea2b9\n0x6ea2d8"]
    BB5["Block 5\n0x6ea2da\n0x6ea2f0"]
    BB6["Block 6\n0x6ea2f5\n0x6ea2fc"]
    BB7["Block 7\n0x6ea301\n0x6ea4f2"]
    BB8["Block 8\n0x6ea4f4\n0x6ea4f8"]
    BB9["Block 9\n0x6ea4fe\n0x6ea509"]
    BB10["Block 10\n0x6ea50b\n0x6ea50d"]
    BB11["Block 11\n0x6ea511\n0x6ea51c"]
    BB12["Block 12\n0x6ea51e\n0x6ea520"]
    BB13["Block 13\n0x6ea524\n0x6ea543"]
    BB14["Block 14\n0x6ea545\n0x6ea549"]
    BB15["Block 15\n0x6ea54f\n0x6ea55a"]
    BB16["Block 16\n0x6ea55c\n0x6ea55e"]
    BB17["Block 17\n0x6ea562\n0x6ea56d"]
    BB18["Block 18\n0x6ea56f\n0x6ea571"]
    BB19["Block 19\n0x6ea575\n0x6ea88b"]
    BB20["Block 20\n0x6ea891\n0x6ea897"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea260 | 0x6ea2a2 | 0 | 1 |
| 1 | 0x6ea2a6 | 0x6ea2ac | 2 | 2 |
| 2 | 0x6ea2ae | 0x6ea2b3 | 1 | 2 |
| 3 | 0x6ea2b5 | 0x6ea2b7 | 2 | 2 |
| 4 | 0x6ea2b9 | 0x6ea2d8 | 1 | 2 |
| 5 | 0x6ea2da | 0x6ea2f0 | 1 | 1 |
| 6 | 0x6ea2f5 | 0x6ea2fc | 3 | 1 |
| 7 | 0x6ea301 | 0x6ea4f2 | 2 | 2 |
| 8 | 0x6ea4f4 | 0x6ea4f8 | 1 | 1 |
| 9 | 0x6ea4fe | 0x6ea509 | 2 | 2 |
| 10 | 0x6ea50b | 0x6ea50d | 1 | 1 |
| 11 | 0x6ea511 | 0x6ea51c | 2 | 2 |
| 12 | 0x6ea51e | 0x6ea520 | 1 | 1 |
| 13 | 0x6ea524 | 0x6ea543 | 2 | 2 |
| 14 | 0x6ea545 | 0x6ea549 | 1 | 1 |
| 15 | 0x6ea54f | 0x6ea55a | 2 | 2 |
| 16 | 0x6ea55c | 0x6ea55e | 1 | 1 |
| 17 | 0x6ea562 | 0x6ea56d | 2 | 2 |
| 18 | 0x6ea56f | 0x6ea571 | 1 | 1 |
| 19 | 0x6ea575 | 0x6ea88b | 2 | 2 |
| 20 | 0x6ea891 | 0x6ea897 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 19 |
| `fVar10` | local | 1 |
| `fVar11` | local | 9 |
| `fVar12` | local | 2 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar20` | local | 1 |
| `fVar23` | local | 10 |
| `fVar24` | local | 8 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 3 |
| `fVar6` | local | 1 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_2c` | local | 3 |
| `iVar21` | local | 6 |
| `iVar22` | local | 4 |
| `in_stack_00000024` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006ea260["FUN_006ea260"]
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> FUN_006ea260
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_006ea260 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006ea260 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_006ea260 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006ea260 -->|"call"| FUN_007ef520_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ea260 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ea260 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ea260 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ea260 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
    None_callee[""]
    FUN_006ea260 -->|"call"| None_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
    None_callee[""]
    FUN_006ea260 -->|"call"| None_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006ea260 -->|"call"| FUN_008219f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x6ea2b9` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6ea2ce` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6ea2e8` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6ea2f0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6ea313` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6ea336` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6ea358` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6ea37b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea52a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea57b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea60c` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea630` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6ea65a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea69b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea6bf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6ea6e9` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea72a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea74e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6ea778` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea7b9` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6ea7dd` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6ea80d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6edcf2` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
