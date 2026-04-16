# Function: `FUN_005dbf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dbf20` |
| **Signature** | `undefined FUN_005dbf20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5dbf20\n0x5dbf3e"]
    BB1["Block 1\n0x5dbf3e\n0x5dbf3e"]
    BB2["Block 2\n0x5dbf50\n0x5dbf58"]
    BB3["Block 3\n0x5dbf5a\n0x5dbf5f"]
    BB4["Block 4\n0x5dbf61\n0x5dbf63"]
    BB5["Block 5\n0x5dbf65\n0x5dbf72"]
    BB6["Block 6\n0x5dbf74\n0x5dbf74"]
    BB7["Block 7\n0x5dbf78\n0x5dbf84"]
    BB8["Block 8\n0x5dbf86\n0x5dbf8d"]
    BB9["Block 9\n0x5dbf93\n0x5dbf9b"]
    BB10["Block 10\n0x5dbfa1\n0x5dc0e1"]
    BB11["Block 11\n0x5dc0e7\n0x5dc10e"]
    BB12["Block 12\n0x5dc114\n0x5dc13b"]
    BB13["Block 13\n0x5dc141\n0x5dc168"]
    BB14["Block 14\n0x5dc16e\n0x5dc195"]
    BB15["Block 15\n0x5dc197\n0x5dc1be"]
    BB16["Block 16\n0x5dc1c0\n0x5dc1e7"]
    BB17["Block 17\n0x5dc1e9\n0x5dc1f1"]
    BB18["Block 18\n0x5dc1f8\n0x5dc202"]
    BB19["Block 19\n0x5dc20a\n0x5dc20f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dbf20 | 0x5dbf3e | 0 | 1 |
| 1 | 0x5dbf3e | 0x5dbf3e | 2 | 2 |
| 2 | 0x5dbf50 | 0x5dbf58 | 1 | 2 |
| 3 | 0x5dbf5a | 0x5dbf5f | 1 | 2 |
| 4 | 0x5dbf61 | 0x5dbf63 | 1 | 2 |
| 5 | 0x5dbf65 | 0x5dbf72 | 1 | 2 |
| 6 | 0x5dbf74 | 0x5dbf74 | 1 | 1 |
| 7 | 0x5dbf78 | 0x5dbf84 | 5 | 2 |
| 8 | 0x5dbf86 | 0x5dbf8d | 1 | 2 |
| 9 | 0x5dbf93 | 0x5dbf9b | 2 | 2 |
| 10 | 0x5dbfa1 | 0x5dc0e1 | 1 | 2 |
| 11 | 0x5dc0e7 | 0x5dc10e | 1 | 2 |
| 12 | 0x5dc114 | 0x5dc13b | 1 | 2 |
| 13 | 0x5dc141 | 0x5dc168 | 1 | 2 |
| 14 | 0x5dc16e | 0x5dc195 | 1 | 2 |
| 15 | 0x5dc197 | 0x5dc1be | 1 | 2 |
| 16 | 0x5dc1c0 | 0x5dc1e7 | 1 | 2 |
| 17 | 0x5dc1e9 | 0x5dc1f1 | 1 | 1 |
| 18 | 0x5dc1f8 | 0x5dc202 | 10 | 1 |
| 19 | 0x5dc20a | 0x5dc20f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar21` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar20` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | uint |
| parameter | param_5 | int |
| parameter | param_2 | float * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x5a3f20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5db6d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dbf20["FUN_005dbf20"]
    FUN_005dcd80_caller["FUN_005dcd80"]
    FUN_005dcd80_caller --> FUN_005dbf20
    FUN_00535300_callee["FUN_00535300"]
    FUN_005dbf20 -->|"call"| FUN_00535300_callee
    FUN_005a3f20_callee["FUN_005a3f20"]
    FUN_005dbf20 -->|"call"| FUN_005a3f20_callee
    FUN_005db6d0_callee["FUN_005db6d0"]
    FUN_005dbf20 -->|"call"| FUN_005db6d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcd80` | `—` | `0x5dcd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x5dbf2b` | No | No |  |
| `FUN_005a3f20` | `—` | `0x5a3f20` | `0x5dbf6b` | No | No |  |
| `FUN_005db6d0` | `—` | `0x5db6d0` | `0x5dc1e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcdc3` | FUN_005dcd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
