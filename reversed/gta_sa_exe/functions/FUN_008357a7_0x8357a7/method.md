# Function: `FUN_008357a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8357a7` |
| **Signature** | `undefined FUN_008357a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x8357a7\n0x8357b0"]
    BB1["Block 1\n0x8357b2\n0x8357b5"]
    BB2["Block 2\n0x8357b6\n0x8357c3"]
    BB3["Block 3\n0x8357c5\n0x8357cb"]
    BB4["Block 4\n0x8357d1\n0x8357d7"]
    BB5["Block 5\n0x835895\n0x8358c0"]
    BB6["Block 6\n0x8357dd\n0x835803"]
    BB7["Block 7\n0x83581a\n0x835825"]
    BB8["Block 8\n0x835805\n0x835818"]
    BB9["Block 9\n0x835826\n0x83585c"]
    BB10["Block 10\n0x835885\n0x835893"]
    BB11["Block 11\n0x83585e\n0x835872"]
    BB12["Block 12\n0x835873\n0x835883"]
    BB13["Block 13\n0x8358c3\n0x8358d3"]
    BB14["Block 14\n0x8358ee\n0x8358f0"]
    BB15["Block 15\n0x8358e7\n0x8358e9"]
    BB16["Block 16\n0x8358f2\n0x8358f4"]
    BB17["Block 17\n0x8358e7\n0x8358e9"]
    BB18["Block 18\n0x8358f6\n0x8358f8"]
    BB19["Block 19\n0x8358fa\n0x8358fc"]
    BB20["Block 20\n0x8358e7\n0x8358ec"]
    BB21["Block 21\n0x8358d5\n0x8358d7"]
    BB22["Block 22\n0x8358d9\n0x8358db"]
    BB23["Block 23\n0x8358e7\n0x8358ec"]
    BB24["Block 24\n0x8358dd\n0x8358df"]
    BB25["Block 25\n0x8358e1\n0x8358e3"]
    BB26["Block 26\n0x8358e7\n0x8358e9"]
    BB27["Block 27\n0x8358fe\n0x835914"]
    BB28["Block 28\n0x835925\n0x835930"]
    BB29["Block 29\n0x835916\n0x83591e"]
    BB30["Block 30\n0x8358e7\n0x8358e9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8357a7 | 0x8357b0 | 0 | 2 |
| 1 | 0x8357b2 | 0x8357b5 | 1 | 0 |
| 2 | 0x8357b6 | 0x8357c3 | 1 | 2 |
| 3 | 0x8357c5 | 0x8357cb | 1 | 2 |
| 4 | 0x8357d1 | 0x8357d7 | 2 | 2 |
| 5 | 0x835895 | 0x8358c0 | 1 | 1 |
| 6 | 0x8357dd | 0x835803 | 1 | 2 |
| 7 | 0x83581a | 0x835825 | 1 | 1 |
| 8 | 0x835805 | 0x835818 | 1 | 1 |
| 9 | 0x835826 | 0x83585c | 2 | 2 |
| 10 | 0x835885 | 0x835893 | 1 | 1 |
| 11 | 0x83585e | 0x835872 | 1 | 1 |
| 12 | 0x835873 | 0x835883 | 2 | 1 |
| 13 | 0x8358c3 | 0x8358d3 | 3 | 2 |
| 14 | 0x8358ee | 0x8358f0 | 1 | 2 |
| 15 | 0x8358e7 | 0x8358e9 | 1 | 0 |
| 16 | 0x8358f2 | 0x8358f4 | 1 | 2 |
| 17 | 0x8358e7 | 0x8358e9 | 1 | 0 |
| 18 | 0x8358f6 | 0x8358f8 | 1 | 2 |
| 19 | 0x8358fa | 0x8358fc | 1 | 2 |
| 20 | 0x8358e7 | 0x8358ec | 1 | 0 |
| 21 | 0x8358d5 | 0x8358d7 | 1 | 2 |
| 22 | 0x8358d9 | 0x8358db | 1 | 2 |
| 23 | 0x8358e7 | 0x8358ec | 2 | 0 |
| 24 | 0x8358dd | 0x8358df | 1 | 2 |
| 25 | 0x8358e1 | 0x8358e3 | 1 | 2 |
| 26 | 0x8358e7 | 0x8358e9 | 1 | 0 |
| 27 | 0x8358fe | 0x835914 | 4 | 2 |
| 28 | 0x835925 | 0x835930 | 1 | 1 |
| 29 | 0x835916 | 0x83591e | 1 | 1 |
| 30 | 0x8358e7 | 0x8358e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 5 |
| `uVar4` | local | 6 |
| `uVar5` | local | 6 |
| `uVar6` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8355ef, 8) |
| call_arg | callee: (ram, 0x8355ef, 8) |
| call_arg | callee: (ram, 0x8355ef, 8) |
| call_arg | callee: (ram, 0x8355ef, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008357a7["FUN_008357a7"]
    FUN_00835976_caller["FUN_00835976"]
    FUN_00835976_caller --> FUN_008357a7
    cvtdate_callee["cvtdate"]
    FUN_008357a7 -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    FUN_008357a7 -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    FUN_008357a7 -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    FUN_008357a7 -->|"call"| cvtdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00835976` | `—` | `0x835976` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cvtdate` | `—` | `0x8355ef` | `0x83582e` | No | No |  |
| `cvtdate` | `—` | `0x8355ef` | `0x83587b` | No | No |  |
| `cvtdate` | `—` | `0x8355ef` | `0x8358a4` | No | No |  |
| `cvtdate` | `—` | `0x8355ef` | `0x8358bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x835982` | FUN_00835976 | — | UNCONDITIONAL_CALL | Yes | Yes |
