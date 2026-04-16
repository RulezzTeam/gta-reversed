# Function: `FUN_005132d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5132d0` |
| **Signature** | `undefined FUN_005132d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5132d0\n0x51334f"]
    BB1["Block 1\n0x513351\n0x513351"]
    BB2["Block 2\n0x513354\n0x513362"]
    BB3["Block 3\n0x513364\n0x513364"]
    BB4["Block 4\n0x513367\n0x5133a1"]
    BB5["Block 5\n0x5133a8\n0x5133a8"]
    BB6["Block 6\n0x5133a3\n0x5133a6"]
    BB7["Block 7\n0x5133ab\n0x5133b0"]
    BB8["Block 8\n0x5133b2\n0x5133b2"]
    BB9["Block 9\n0x5133b5\n0x51340f"]
    BB10["Block 10\n0x513416\n0x513416"]
    BB11["Block 11\n0x513411\n0x513414"]
    BB12["Block 12\n0x513419\n0x513442"]
    BB13["Block 13\n0x513449\n0x513449"]
    BB14["Block 14\n0x513444\n0x513447"]
    BB15["Block 15\n0x51344c\n0x513505"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5132d0 | 0x51334f | 0 | 2 |
| 1 | 0x513351 | 0x513351 | 1 | 1 |
| 2 | 0x513354 | 0x513362 | 2 | 2 |
| 3 | 0x513364 | 0x513364 | 1 | 1 |
| 4 | 0x513367 | 0x5133a1 | 2 | 2 |
| 5 | 0x5133a8 | 0x5133a8 | 1 | 1 |
| 6 | 0x5133a3 | 0x5133a6 | 1 | 1 |
| 7 | 0x5133ab | 0x5133b0 | 2 | 2 |
| 8 | 0x5133b2 | 0x5133b2 | 1 | 1 |
| 9 | 0x5133b5 | 0x51340f | 2 | 2 |
| 10 | 0x513416 | 0x513416 | 1 | 1 |
| 11 | 0x513411 | 0x513414 | 1 | 1 |
| 12 | 0x513419 | 0x513442 | 2 | 2 |
| 13 | 0x513449 | 0x513449 | 1 | 1 |
| 14 | 0x513444 | 0x513447 | 1 | 1 |
| 15 | 0x51344c | 0x513505 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar9` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar10` | local | 9 |
| `pfVar11` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005132d0["FUN_005132d0"]
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_005132d0
    None_callee[""]
    FUN_005132d0 -->|"call"| None_callee
    None_callee[""]
    FUN_005132d0 -->|"call"| None_callee
    None_callee[""]
    FUN_005132d0 -->|"call"| None_callee
    None_callee[""]
    FUN_005132d0 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005132d0 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005132d0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00525e50` | `—` | `0x525e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5132da` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5132f1` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5132ff` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x513319` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51333c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5133d3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x525f2a` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5261f4` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52643d` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526552` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
