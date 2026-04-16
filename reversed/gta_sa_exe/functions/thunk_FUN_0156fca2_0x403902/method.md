# Function: `thunk_FUN_0156fca2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403902` |
| **Signature** | `undefined thunk_FUN_0156fca2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156fca2` @ `0x156fca2` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x403902\n0x156fccb"]
    BB1["Block 1\n0x156fccd\n0x156fccd"]
    BB2["Block 2\n0x156fcd5\n0x156fcea"]
    BB3["Block 3\n0x156fcf0\n0x156fcfb"]
    BB4["Block 4\n0x156fd05\n0x156fd14"]
    BB5["Block 5\n0x156fd75\n0x156fd80"]
    BB6["Block 6\n0x156fd16\n0x156fd31"]
    BB7["Block 7\n0x156fd36\n0x156fd69"]
    BB8["Block 8\n0x156fd83\n0x156fdb6"]
    BB9["Block 9\n0x156fdbe\n0x156fdcc"]
    BB10["Block 10\n0x156fdce\n0x156fdd7"]
    BB11["Block 11\n0x156fdda\n0x156fdda"]
    BB12["Block 12\n0x156fdda\n0x156fdda"]
    BB13["Block 13\n0x156fddc\n0x156fdde"]
    BB14["Block 14\n0x156fde1\n0x156fde1"]
    BB15["Block 15\n0x156fde1\n0x156fde1"]
    BB16["Block 16\n0x156fde3\n0x156fde6"]
    BB17["Block 17\n0x156fdf8\n0x156fdfb"]
    BB18["Block 18\n0x156fdfd\n0x156fe1d"]
    BB19["Block 19\n0x156fe23\n0x156fe34"]
    BB20["Block 20\n0x156fe36\n0x156fe57"]
    BB21["Block 21\n0x156fe59\n0x156fe5f"]
    BB22["Block 22\n0x156fe61\n0x156fe75"]
    BB23["Block 23\n0x156fe77\n0x156fe7a"]
    BB24["Block 24\n0x156fe8b\n0x156feae"]
    BB25["Block 25\n0x156fe7c\n0x156fe89"]
    BB26["Block 26\n0x156fde8\n0x156fdf3"]
    BB27["Block 27\n0x156feb2\n0x156fed4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403902 | 0x156fccb | 0 | 2 |
| 1 | 0x156fccd | 0x156fccd | 1 | 1 |
| 2 | 0x156fcd5 | 0x156fcea | 2 | 2 |
| 3 | 0x156fcf0 | 0x156fcfb | 1 | 2 |
| 4 | 0x156fd05 | 0x156fd14 | 2 | 2 |
| 5 | 0x156fd75 | 0x156fd80 | 1 | 1 |
| 6 | 0x156fd16 | 0x156fd31 | 1 | 1 |
| 7 | 0x156fd36 | 0x156fd69 | 2 | 2 |
| 8 | 0x156fd83 | 0x156fdb6 | 2 | 2 |
| 9 | 0x156fdbe | 0x156fdcc | 3 | 2 |
| 10 | 0x156fdce | 0x156fdd7 | 1 | 1 |
| 11 | 0x156fdda | 0x156fdda | 2 | 2 |
| 12 | 0x156fdda | 0x156fdda | 1 | 1 |
| 13 | 0x156fddc | 0x156fdde | 1 | 1 |
| 14 | 0x156fde1 | 0x156fde1 | 2 | 2 |
| 15 | 0x156fde1 | 0x156fde1 | 1 | 1 |
| 16 | 0x156fde3 | 0x156fde6 | 2 | 2 |
| 17 | 0x156fdf8 | 0x156fdfb | 1 | 2 |
| 18 | 0x156fdfd | 0x156fe1d | 1 | 0 |
| 19 | 0x156fe23 | 0x156fe34 | 1 | 2 |
| 20 | 0x156fe36 | 0x156fe57 | 1 | 2 |
| 21 | 0x156fe59 | 0x156fe5f | 1 | 1 |
| 22 | 0x156fe61 | 0x156fe75 | 2 | 2 |
| 23 | 0x156fe77 | 0x156fe7a | 2 | 2 |
| 24 | 0x156fe8b | 0x156feae | 1 | 0 |
| 25 | 0x156fe7c | 0x156fe89 | 1 | 1 |
| 26 | 0x156fde8 | 0x156fdf3 | 1 | 1 |
| 27 | 0x156feb2 | 0x156fed4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_68` | local | 18 |
| `auStack_90` | local | 18 |
| `bVar3` | local | 1 |
| `iStack_6c` | local | 5 |
| `iVar9` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puStack_7c` | local | 20 |
| `puStack_80` | local | 19 |
| `puVar1` | local | 1 |
| `puVar10` | local | 6 |
| `puVar2` | local | 1 |
| `puVar4` | local | 12 |
| `puVar5` | local | 4 |
| `puVar8` | local | 6 |
| `uStack_70` | local | 5 |
| `uStack_78` | local | 17 |
| `uVar6` | local | 6 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403b7d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4036c1, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001ce, 4) |
| call_arg | callee: (ram, 0x403b7d, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4036c1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x403b7d, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156fca2["thunk_FUN_0156fca2"]
    FUN_00403b03_caller["FUN_00403b03"]
    FUN_00403b03_caller --> thunk_FUN_0156fca2
    FUN_00403b7d_callee["FUN_00403b7d"]
    thunk_FUN_0156fca2 -->|"call"| FUN_00403b7d_callee
    FUN_004036c1_callee["FUN_004036c1"]
    thunk_FUN_0156fca2 -->|"call"| FUN_004036c1_callee
    FUN_00403b7d_callee["FUN_00403b7d"]
    thunk_FUN_0156fca2 -->|"call"| FUN_00403b7d_callee
    None_callee[""]
    thunk_FUN_0156fca2 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156fca2 -->|"call"| None_callee
    FUN_004036c1_callee["FUN_004036c1"]
    thunk_FUN_0156fca2 -->|"call"| FUN_004036c1_callee
    FUN_00403b7d_callee["FUN_00403b7d"]
    thunk_FUN_0156fca2 -->|"call"| FUN_00403b7d_callee
    None_callee[""]
    thunk_FUN_0156fca2 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156fca2 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403b03` | `—` | `0x403b03` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403b7d` | `—` | `0x403b7d` | `0x156fd1d` | No | No |  |
| `FUN_004036c1` | `—` | `0x4036c1` | `0x156fd7b` | No | No |  |
| `FUN_00403b7d` | `—` | `0x403b7d` | `0x156fdeb` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156fe12` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156fe12` | No | No |  |
| `FUN_004036c1` | `—` | `0x4036c1` | `0x156fe29` | No | No |  |
| `FUN_00403b7d` | `—` | `0x403b7d` | `0x156fe81` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156fea3` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156fea3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403b6f` | FUN_00403b03 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156fca2` | FUN_0156fca2 | thunk_FUN_0156fca2 | — | UNCONDITIONAL_JUMP | No | Yes |
