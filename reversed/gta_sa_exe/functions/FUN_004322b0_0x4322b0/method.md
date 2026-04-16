# Function: `FUN_004322b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4322b0` |
| **Signature** | `undefined FUN_004322b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4322b0\n0x4322bd"]
    BB1["Block 1\n0x4322c3\n0x4322d5"]
    BB2["Block 2\n0x4322d7\n0x4322da"]
    BB3["Block 3\n0x4322e0\n0x4322e4"]
    BB4["Block 4\n0x4322e6\n0x4322e6"]
    BB5["Block 5\n0x4322e7\n0x4322ea"]
    BB6["Block 6\n0x4322ec\n0x4322f3"]
    BB7["Block 7\n0x4322f9\n0x43230d"]
    BB8["Block 8\n0x432313\n0x43231c"]
    BB9["Block 9\n0x432320\n0x432330"]
    BB10["Block 10\n0x432336\n0x43233a"]
    BB11["Block 11\n0x432340\n0x432342"]
    BB12["Block 12\n0x432350\n0x43235a"]
    BB13["Block 13\n0x432360\n0x432365"]
    BB14["Block 14\n0x432367\n0x43236e"]
    BB15["Block 15\n0x432370\n0x432379"]
    BB16["Block 16\n0x43237b\n0x432386"]
    BB17["Block 17\n0x432388\n0x432390"]
    BB18["Block 18\n0x432392\n0x432392"]
    BB19["Block 19\n0x432395\n0x43239c"]
    BB20["Block 20\n0x4323a3\n0x4323a3"]
    BB21["Block 21\n0x43239e\n0x4323a1"]
    BB22["Block 22\n0x4323a8\n0x4323d9"]
    BB23["Block 23\n0x4323db\n0x4323e3"]
    BB24["Block 24\n0x4323e7\n0x4323e9"]
    BB25["Block 25\n0x4323ef\n0x4323f6"]
    BB26["Block 26\n0x4323f8\n0x432409"]
    BB27["Block 27\n0x43240e\n0x432411"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB9
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4322b0 | 0x4322bd | 0 | 2 |
| 1 | 0x4322c3 | 0x4322d5 | 1 | 2 |
| 2 | 0x4322d7 | 0x4322da | 1 | 1 |
| 3 | 0x4322e0 | 0x4322e4 | 2 | 2 |
| 4 | 0x4322e6 | 0x4322e6 | 1 | 1 |
| 5 | 0x4322e7 | 0x4322ea | 2 | 2 |
| 6 | 0x4322ec | 0x4322f3 | 2 | 2 |
| 7 | 0x4322f9 | 0x43230d | 1 | 2 |
| 8 | 0x432313 | 0x43231c | 1 | 1 |
| 9 | 0x432320 | 0x432330 | 2 | 2 |
| 10 | 0x432336 | 0x43233a | 1 | 2 |
| 11 | 0x432340 | 0x432342 | 1 | 1 |
| 12 | 0x432350 | 0x43235a | 2 | 2 |
| 13 | 0x432360 | 0x432365 | 1 | 2 |
| 14 | 0x432367 | 0x43236e | 1 | 2 |
| 15 | 0x432370 | 0x432379 | 1 | 2 |
| 16 | 0x43237b | 0x432386 | 1 | 2 |
| 17 | 0x432388 | 0x432390 | 1 | 2 |
| 18 | 0x432392 | 0x432392 | 1 | 1 |
| 19 | 0x432395 | 0x43239c | 2 | 2 |
| 20 | 0x4323a3 | 0x4323a3 | 1 | 1 |
| 21 | 0x43239e | 0x4323a1 | 1 | 1 |
| 22 | 0x4323a8 | 0x4323d9 | 2 | 2 |
| 23 | 0x4323db | 0x4323e3 | 1 | 1 |
| 24 | 0x4323e7 | 0x4323e9 | 8 | 2 |
| 25 | 0x4323ef | 0x4323f6 | 1 | 2 |
| 26 | 0x4323f8 | 0x432409 | 1 | 1 |
| 27 | 0x43240e | 0x432411 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_4` | local | 10 |
| `fVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar5` | local | 6 |
| `iVar8` | local | 6 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |
| `piVar2` | local | 1 |
| `puStack_8` | local | 10 |
| `puVar9` | local | 1 |
| `sVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x6f4000, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004322b0["FUN_004322b0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_004322b0
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_004322b0 -->|"call"| FUN_006d1180_callee
    FUN_006f4000_callee["FUN_006f4000"]
    FUN_004322b0 -->|"call"| FUN_006f4000_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_004322b0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_004322b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x432372` | No | No |  |
| `FUN_006f4000` | `—` | `0x6f4000` | `0x43237c` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x4323f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x432409` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c1d0` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_004322b0 | — | READ | Yes | Yes |
