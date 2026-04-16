# Function: `FUN_01158670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158670` |
| **Signature** | `undefined FUN_01158670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x1158670\n0x115868f"]
    BB1["Block 1\n0x11586bb\n0x11586bb"]
    BB2["Block 2\n0x1158691\n0x11586af"]
    BB3["Block 3\n0x11586c3\n0x11586db"]
    BB4["Block 4\n0x11586df\n0x11586df"]
    BB5["Block 5\n0x11586e1\n0x1158732"]
    BB6["Block 6\n0x11588cb\n0x11588f5"]
    BB7["Block 7\n0x1158738\n0x115877b"]
    BB8["Block 8\n0x11587c1\n0x11587ce"]
    BB9["Block 9\n0x115877d\n0x1158783"]
    BB10["Block 10\n0x1158785\n0x1158796"]
    BB11["Block 11\n0x1158798\n0x11587a2"]
    BB12["Block 12\n0x11587a4\n0x11587aa"]
    BB13["Block 13\n0x11587b0\n0x11587ba"]
    BB14["Block 14\n0x11587bc\n0x11587bf"]
    BB15["Block 15\n0x11587d1\n0x11587ec"]
    BB16["Block 16\n0x1158805\n0x115880b"]
    BB17["Block 17\n0x1158853\n0x115888b"]
    BB18["Block 18\n0x115880d\n0x1158851"]
    BB19["Block 19\n0x115888c\n0x115889d"]
    BB20["Block 20\n0x11588a0\n0x11588a3"]
    BB21["Block 21\n0x11588ab\n0x11588ae"]
    BB22["Block 22\n0x11588b0\n0x11588b3"]
    BB23["Block 23\n0x11588bb\n0x11588be"]
    BB24["Block 24\n0x11588c0\n0x11588c3"]
    BB25["Block 25\n0x11588f8\n0x1158917"]
    BB26["Block 26\n0x11588c5\n0x11588c9"]
    BB27["Block 27\n0x11588b5\n0x11588b9"]
    BB28["Block 28\n0x11588a5\n0x11588a9"]
    BB29["Block 29\n0x11587ee\n0x1158804"]
    BB30["Block 30\n0x11586df\n0x11586df"]
    BB31["Block 31\n0x11586b1\n0x11586ba"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB31
    BB3 -->|"fallthrough"| BB30
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB24
    BB27 -->|"fallthrough"| BB22
    BB28 -->|"fallthrough"| BB20
    BB30 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158670 | 0x115868f | 0 | 2 |
| 1 | 0x11586bb | 0x11586bb | 1 | 1 |
| 2 | 0x1158691 | 0x11586af | 1 | 2 |
| 3 | 0x11586c3 | 0x11586db | 2 | 1 |
| 4 | 0x11586df | 0x11586df | 2 | 2 |
| 5 | 0x11586e1 | 0x1158732 | 1 | 2 |
| 6 | 0x11588cb | 0x11588f5 | 1 | 1 |
| 7 | 0x1158738 | 0x115877b | 1 | 2 |
| 8 | 0x11587c1 | 0x11587ce | 1 | 1 |
| 9 | 0x115877d | 0x1158783 | 1 | 2 |
| 10 | 0x1158785 | 0x1158796 | 2 | 2 |
| 11 | 0x1158798 | 0x11587a2 | 2 | 2 |
| 12 | 0x11587a4 | 0x11587aa | 1 | 1 |
| 13 | 0x11587b0 | 0x11587ba | 2 | 2 |
| 14 | 0x11587bc | 0x11587bf | 2 | 1 |
| 15 | 0x11587d1 | 0x11587ec | 2 | 2 |
| 16 | 0x1158805 | 0x115880b | 1 | 2 |
| 17 | 0x1158853 | 0x115888b | 1 | 1 |
| 18 | 0x115880d | 0x1158851 | 1 | 1 |
| 19 | 0x115888c | 0x115889d | 2 | 1 |
| 20 | 0x11588a0 | 0x11588a3 | 2 | 2 |
| 21 | 0x11588ab | 0x11588ae | 1 | 1 |
| 22 | 0x11588b0 | 0x11588b3 | 2 | 2 |
| 23 | 0x11588bb | 0x11588be | 1 | 1 |
| 24 | 0x11588c0 | 0x11588c3 | 2 | 2 |
| 25 | 0x11588f8 | 0x1158917 | 2 | 0 |
| 26 | 0x11588c5 | 0x11588c9 | 1 | 1 |
| 27 | 0x11588b5 | 0x11588b9 | 1 | 1 |
| 28 | 0x11588a5 | 0x11588a9 | 1 | 1 |
| 29 | 0x11587ee | 0x1158804 | 1 | 0 |
| 30 | 0x11586df | 0x11586df | 1 | 1 |
| 31 | 0x11586b1 | 0x11586ba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_854` | local | 24 |
| `cVar7` | local | 3 |
| `iStack_818` | local | 16 |
| `iStack_81c` | local | 15 |
| `iStack_820` | local | 23 |
| `iVar3` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar2` | local | 1 |
| `pcVar5` | local | 4 |
| `pcVar6` | local | 10 |
| `puStack_864` | local | 25 |
| `puStack_86c` | local | 23 |
| `puVar1` | local | 1 |
| `puVar10` | local | 5 |
| `puVar11` | local | 3 |
| `puVar4` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_868` | local | 25 |
| `uVar8` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138bd0, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100002d5, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (ram, 0x155784e, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1158600, 8) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| call_arg | callee: (unique, 0x100002b8, 4) |
| global_write | addr: (unique, 0x10000305, 4) |
| global_write | addr: (unique, 0x10000309, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01158670["FUN_01158670"]
    FUN_011594a0_caller["FUN_011594a0"]
    FUN_011594a0_caller --> FUN_01158670
    FUN_01158920_caller["FUN_01158920"]
    FUN_01158920_caller --> FUN_01158670
    FUN_01138bd0_callee["FUN_01138bd0"]
    FUN_01158670 -->|"call"| FUN_01138bd0_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    FUN_01158600_callee["FUN_01158600"]
    FUN_01158670 -->|"call"| FUN_01158600_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158670 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011594a0` | `—` | `0x11594a0` |
| `FUN_01158920` | `—` | `0x1158920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x1158685` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x11586a7` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x11586ff` | Yes | No |  |
| `(ram, 0x155784e, 4)` | `—` | `(ram, 0x155784e, 4)` | `0x1158713` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x1158727` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x1158743` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1158773` | Yes | No |  |
| `FUN_01158600` | `—` | `0x1158600` | `0x11587e2` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11587f3` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x1158826` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x115883a` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x1158861` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x1158875` | Yes | No |  |
| `(unique, 0x100002b8, 4)` | `—` | `(unique, 0x100002b8, 4)` | `0x115888c` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1158909` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115898b` | FUN_01158920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11595f9` | FUN_011594a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
