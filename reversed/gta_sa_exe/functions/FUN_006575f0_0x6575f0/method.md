# Function: `FUN_006575f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6575f0` |
| **Signature** | `undefined FUN_006575f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6575f0\n0x6575fe"]
    BB1["Block 1\n0x657604\n0x657611"]
    BB2["Block 2\n0x657613\n0x657618"]
    BB3["Block 3\n0x65761a\n0x65761f"]
    BB4["Block 4\n0x657621\n0x65762a"]
    BB5["Block 5\n0x65762e\n0x657644"]
    BB6["Block 6\n0x65764a\n0x65765c"]
    BB7["Block 7\n0x657662\n0x65766f"]
    BB8["Block 8\n0x657675\n0x65767d"]
    BB9["Block 9\n0x65767f\n0x65768d"]
    BB10["Block 10\n0x657692\n0x65769d"]
    BB11["Block 11\n0x6576a4\n0x6576a4"]
    BB12["Block 12\n0x65769f\n0x6576a2"]
    BB13["Block 13\n0x6576a7\n0x6576d9"]
    BB14["Block 14\n0x6576db\n0x6576fc"]
    BB15["Block 15\n0x6576fe\n0x657716"]
    BB16["Block 16\n0x657718\n0x657727"]
    BB17["Block 17\n0x65773c\n0x657742"]
    BB18["Block 18\n0x657729\n0x657739"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6575f0 | 0x6575fe | 0 | 2 |
| 1 | 0x657604 | 0x657611 | 1 | 2 |
| 2 | 0x657613 | 0x657618 | 1 | 2 |
| 3 | 0x65761a | 0x65761f | 1 | 2 |
| 4 | 0x657621 | 0x65762a | 1 | 1 |
| 5 | 0x65762e | 0x657644 | 2 | 2 |
| 6 | 0x65764a | 0x65765c | 3 | 2 |
| 7 | 0x657662 | 0x65766f | 1 | 2 |
| 8 | 0x657675 | 0x65767d | 1 | 2 |
| 9 | 0x65767f | 0x65768d | 1 | 1 |
| 10 | 0x657692 | 0x65769d | 2 | 2 |
| 11 | 0x6576a4 | 0x6576a4 | 1 | 1 |
| 12 | 0x65769f | 0x6576a2 | 1 | 1 |
| 13 | 0x6576a7 | 0x6576d9 | 2 | 2 |
| 14 | 0x6576db | 0x6576fc | 1 | 2 |
| 15 | 0x6576fe | 0x657716 | 1 | 2 |
| 16 | 0x657718 | 0x657727 | 6 | 2 |
| 17 | 0x65773c | 0x657742 | 3 | 0 |
| 18 | 0x657729 | 0x657739 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar7` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x655290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006575f0["FUN_006575f0"]
    None_callee[""]
    FUN_006575f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006575f0 --->|"indirect"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006575f0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006575f0 -->|"call"| FUN_0054f1b0_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_006575f0 -->|"call"| FUN_0040fdb0_callee
    None_callee[""]
    FUN_006575f0 --->|"indirect"| None_callee
    FUN_00655290_callee["FUN_00655290"]
    FUN_006575f0 -->|"call"| FUN_00655290_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x657609` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x657667` | Yes | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x657681` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x65768d` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x657703` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x657722` | Yes | No |  |
| `FUN_00655290` | `—` | `0x655290` | `0x657731` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f38c` | — | — | DATA | No | Yes |
