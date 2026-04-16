# Function: `FUN_00453060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453060` |
| **Signature** | `undefined FUN_00453060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x453060\n0x4530aa"]
    BB1["Block 1\n0x4530ac\n0x4530ba"]
    BB2["Block 2\n0x4530bf\n0x4530cb"]
    BB3["Block 3\n0x4530cd\n0x4530db"]
    BB4["Block 4\n0x4530e0\n0x4530ec"]
    BB5["Block 5\n0x4530ee\n0x4530fc"]
    BB6["Block 6\n0x453101\n0x45310c"]
    BB7["Block 7\n0x45310e\n0x45311c"]
    BB8["Block 8\n0x453121\n0x45312d"]
    BB9["Block 9\n0x45312f\n0x45313d"]
    BB10["Block 10\n0x453142\n0x453154"]
    BB11["Block 11\n0x453156\n0x453164"]
    BB12["Block 12\n0x453169\n0x4531a4"]
    BB13["Block 13\n0x4531aa\n0x4531da"]
    BB14["Block 14\n0x4531e0\n0x453216"]
    BB15["Block 15\n0x45321c\n0x453254"]
    BB16["Block 16\n0x45325a\n0x45326b"]
    BB17["Block 17\n0x453270\n0x45327d"]
    BB18["Block 18\n0x453280\n0x453284"]
    BB19["Block 19\n0x453286\n0x4532bb"]
    BB20["Block 20\n0x4532bd\n0x4532bd"]
    BB21["Block 21\n0x4532bf\n0x4532c8"]
    BB22["Block 22\n0x4532ca\n0x4532df"]
    BB23["Block 23\n0x4532e1\n0x4532ea"]
    BB24["Block 24\n0x4532ec\n0x4532f1"]
    BB25["Block 25\n0x4532f7\n0x453304"]
    BB26["Block 26\n0x45330a\n0x453314"]
    BB27["Block 27\n0x45331a\n0x45331f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB18
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453060 | 0x4530aa | 0 | 2 |
| 1 | 0x4530ac | 0x4530ba | 1 | 1 |
| 2 | 0x4530bf | 0x4530cb | 2 | 2 |
| 3 | 0x4530cd | 0x4530db | 1 | 1 |
| 4 | 0x4530e0 | 0x4530ec | 2 | 2 |
| 5 | 0x4530ee | 0x4530fc | 1 | 1 |
| 6 | 0x453101 | 0x45310c | 2 | 2 |
| 7 | 0x45310e | 0x45311c | 1 | 1 |
| 8 | 0x453121 | 0x45312d | 2 | 2 |
| 9 | 0x45312f | 0x45313d | 1 | 1 |
| 10 | 0x453142 | 0x453154 | 2 | 2 |
| 11 | 0x453156 | 0x453164 | 1 | 1 |
| 12 | 0x453169 | 0x4531a4 | 2 | 2 |
| 13 | 0x4531aa | 0x4531da | 1 | 2 |
| 14 | 0x4531e0 | 0x453216 | 1 | 2 |
| 15 | 0x45321c | 0x453254 | 1 | 2 |
| 16 | 0x45325a | 0x45326b | 1 | 1 |
| 17 | 0x453270 | 0x45327d | 2 | 1 |
| 18 | 0x453280 | 0x453284 | 2 | 2 |
| 19 | 0x453286 | 0x4532bb | 1 | 2 |
| 20 | 0x4532bd | 0x4532bd | 1 | 1 |
| 21 | 0x4532bf | 0x4532c8 | 2 | 2 |
| 22 | 0x4532ca | 0x4532df | 1 | 2 |
| 23 | 0x4532e1 | 0x4532ea | 1 | 2 |
| 24 | 0x4532ec | 0x4532f1 | 1 | 1 |
| 25 | 0x4532f7 | 0x453304 | 5 | 2 |
| 26 | 0x45330a | 0x453314 | 1 | 2 |
| 27 | 0x45331a | 0x45331f | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 6 |
| `fVar13` | local | 3 |
| `fVar14` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar15` | local | 8 |
| `iVar17` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `pfVar16` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00453060["FUN_00453060"]
    FUN_00453320_caller["FUN_00453320"]
    FUN_00453320_caller --> FUN_00453060
    FUN_00535300_callee["FUN_00535300"]
    FUN_00453060 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00453060 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00453060 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453060 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453060 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453060 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453060 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453060 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453060 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453060 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453060 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453060 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453060 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00453060 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00453060 -->|"call"| FUN_0054f1b0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00453060 -->|"call"| FUN_00534250_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00453060 -->|"call"| FUN_00534250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00453320` | `—` | `0x453320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x45306b` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x45307f` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x453093` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4530ae` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4530ba` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4530cf` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4530db` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4530f0` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4530fc` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x453110` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x45311c` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x453131` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x45313d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x453158` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x453164` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x453192` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x4531c6` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x4531fc` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x453238` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x453358` | FUN_00453320 | — | UNCONDITIONAL_CALL | Yes | Yes |
