# Function: `FUN_004087f9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4087f9` |
| **Signature** | `undefined FUN_004087f9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4087f9\n0x4087fb"]
    BB1["Block 1\n0x408828\n0x40882a"]
    BB2["Block 2\n0x40882c\n0x40882c"]
    BB3["Block 3\n0x4087fd\n0x408800"]
    BB4["Block 4\n0x408802\n0x408809"]
    BB5["Block 5\n0x40880b\n0x408826"]
    BB6["Block 6\n0x40882f\n0x408848"]
    BB7["Block 7\n0x40884e\n0x408852"]
    BB8["Block 8\n0x408858\n0x408892"]
    BB9["Block 9\n0x408894\n0x4088a2"]
    BB10["Block 10\n0x4088a8\n0x4088b6"]
    BB11["Block 11\n0x4088bc\n0x4088c3"]
    BB12["Block 12\n0x4088c9\n0x4088da"]
    BB13["Block 13\n0x4088db\n0x4088dd"]
    BB14["Block 14\n0x4088e3\n0x4088e5"]
    BB15["Block 15\n0x4088eb\n0x4088ed"]
    BB16["Block 16\n0x4088f3\n0x4088f5"]
    BB17["Block 17\n0x4088fb\n0x408901"]
    BB18["Block 18\n0x408934\n0x40893a"]
    BB19["Block 19\n0x40893c\n0x40894e"]
    BB20["Block 20\n0x408950\n0x408952"]
    BB21["Block 21\n0x408903\n0x408923"]
    BB22["Block 22\n0x408925\n0x408932"]
    BB23["Block 23\n0x40895a\n0x408977"]
    BB24["Block 24\n0x408979\n0x408979"]
    BB25["Block 25\n0x40897f\n0x408989"]
    BB26["Block 26\n0x408990\n0x408994"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4087f9 | 0x4087fb | 0 | 2 |
| 1 | 0x408828 | 0x40882a | 1 | 2 |
| 2 | 0x40882c | 0x40882c | 1 | 1 |
| 3 | 0x4087fd | 0x408800 | 1 | 2 |
| 4 | 0x408802 | 0x408809 | 1 | 2 |
| 5 | 0x40880b | 0x408826 | 1 | 1 |
| 6 | 0x40882f | 0x408848 | 5 | 2 |
| 7 | 0x40884e | 0x408852 | 1 | 2 |
| 8 | 0x408858 | 0x408892 | 1 | 2 |
| 9 | 0x408894 | 0x4088a2 | 1 | 2 |
| 10 | 0x4088a8 | 0x4088b6 | 1 | 2 |
| 11 | 0x4088bc | 0x4088c3 | 2 | 2 |
| 12 | 0x4088c9 | 0x4088da | 1 | 0 |
| 13 | 0x4088db | 0x4088dd | 1 | 2 |
| 14 | 0x4088e3 | 0x4088e5 | 1 | 2 |
| 15 | 0x4088eb | 0x4088ed | 1 | 2 |
| 16 | 0x4088f3 | 0x4088f5 | 1 | 2 |
| 17 | 0x4088fb | 0x408901 | 1 | 2 |
| 18 | 0x408934 | 0x40893a | 1 | 2 |
| 19 | 0x40893c | 0x40894e | 1 | 2 |
| 20 | 0x408950 | 0x408952 | 1 | 1 |
| 21 | 0x408903 | 0x408923 | 1 | 2 |
| 22 | 0x408925 | 0x408932 | 1 | 1 |
| 23 | 0x40895a | 0x408977 | 5 | 2 |
| 24 | 0x408979 | 0x408979 | 1 | 1 |
| 25 | 0x40897f | 0x408989 | 3 | 1 |
| 26 | 0x408990 | 0x408994 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `iVar4` | local | 2 |
| `in_AL` | local | 1 |
| `piVar2` | local | 1 |
| `psVar1` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x407100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x408370, 8) |
| call_arg | callee: (ram, 0x407100, 8) |
| call_arg | callee: (ram, 0x407480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004087f9["FUN_004087f9"]
    FUN_00404c95_caller["FUN_00404c95"]
    FUN_00404c95_caller --> FUN_004087f9
    None_callee[""]
    FUN_004087f9 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004087f9 --->|"indirect"| None_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_004087f9 -->|"call"| thunk_FUN_015674c0_callee
    FUN_00407100_callee["FUN_00407100"]
    FUN_004087f9 -->|"call"| FUN_00407100_callee
    None_callee[""]
    FUN_004087f9 --->|"indirect"| None_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_004087f9 -->|"call"| FUN_004087e0_callee
    thunk_FUN_015700a0_callee["thunk_FUN_015700a0"]
    FUN_004087f9 -->|"call"| thunk_FUN_015700a0_callee
    FUN_00407100_callee["FUN_00407100"]
    FUN_004087f9 -->|"call"| FUN_00407100_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_004087f9 -->|"call"| thunk_FUN_015674c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404c95` | `—` | `0x404c95` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40889d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4088b1` | Yes | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x4088d1` | No | Yes | FUN_015674c0 |
| `FUN_00407100` | `—` | `0x407100` | `0x408910` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40891d` | Yes | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40892d` | No | No |  |
| `thunk_FUN_015700a0` | `—` | `0x408370` | `0x408943` | No | Yes | FUN_015700a0 |
| `FUN_00407100` | `—` | `0x407100` | `0x408952` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x408962` | No | Yes | FUN_015674c0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404c9b` | FUN_00404c95 | — | UNCONDITIONAL_CALL | Yes | Yes |
