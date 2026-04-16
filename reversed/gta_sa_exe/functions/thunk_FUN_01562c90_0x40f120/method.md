# Function: `thunk_FUN_01562c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f120` |
| **Signature** | `undefined thunk_FUN_01562c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562c90` @ `0x1562c90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 107 | **Edges:** 150

```mermaid
flowchart TD
    BB0["Block 0\n0x40f120\n0x1562ca0"]
    BB1["Block 1\n0x1562cd9\n0x1562cdd"]
    BB2["Block 2\n0x1562cdf\n0x1562ce8"]
    BB3["Block 3\n0x1562cea\n0x1562ceb"]
    BB4["Block 4\n0x1562cf3\n0x1562d08"]
    BB5["Block 5\n0x1562d0b\n0x1562d11"]
    BB6["Block 6\n0x1562d13\n0x1562d15"]
    BB7["Block 7\n0x1562d1a\n0x1562d24"]
    BB8["Block 8\n0x1562d29\n0x1562d29"]
    BB9["Block 9\n0x1562d29\n0x1562d29"]
    BB10["Block 10\n0x1562d2b\n0x1562d35"]
    BB11["Block 11\n0x1562ca2\n0x1562cab"]
    BB12["Block 12\n0x1562cad\n0x1562ccc"]
    BB13["Block 13\n0x1562cd0\n0x1562cd7"]
    BB14["Block 14\n0x1562d37\n0x1562d3c"]
    BB15["Block 15\n0x1562d76\n0x1562d7d"]
    BB16["Block 16\n0x1562de2\n0x1562de4"]
    BB17["Block 17\n0x1562de6\n0x1562dea"]
    BB18["Block 18\n0x1562dec\n0x1562df4"]
    BB19["Block 19\n0x1562df6\n0x1562e15"]
    BB20["Block 20\n0x1562e19\n0x1562e2b"]
    BB21["Block 21\n0x1562e2e\n0x1562e35"]
    BB22["Block 22\n0x1562e37\n0x1562e39"]
    BB23["Block 23\n0x1562e3c\n0x1562e46"]
    BB24["Block 24\n0x1562e4b\n0x1562e4b"]
    BB25["Block 25\n0x1562e4b\n0x1562e4b"]
    BB26["Block 26\n0x1562e4d\n0x1562e57"]
    BB27["Block 27\n0x1562d7f\n0x1562d81"]
    BB28["Block 28\n0x1562d83\n0x1562d87"]
    BB29["Block 29\n0x1562d89\n0x1562d91"]
    BB30["Block 30\n0x1562d93\n0x1562d94"]
    BB31["Block 31\n0x1562d9c\n0x1562db1"]
    BB32["Block 32\n0x1562db4\n0x1562dbb"]
    BB33["Block 33\n0x1562dc1\n0x1562dc1"]
    BB34["Block 34\n0x1562dc3\n0x1562dcd"]
    BB35["Block 35\n0x1562dd2\n0x1562dd2"]
    BB36["Block 36\n0x1562dd2\n0x1562dd2"]
    BB37["Block 37\n0x1562dd4\n0x1562dde"]
    BB38["Block 38\n0x1562d3e\n0x1562d46"]
    BB39["Block 39\n0x1562d48\n0x1562d66"]
    BB40["Block 40\n0x1562d6a\n0x1562d71"]
    BB41["Block 41\n0x1562e59\n0x1562e7f"]
    BB42["Block 42\n0x1562eb3\n0x1562eb7"]
    BB43["Block 43\n0x1562eb9\n0x1562ec2"]
    BB44["Block 44\n0x1562ec4\n0x1562ec5"]
    BB45["Block 45\n0x1562ecd\n0x1562ede"]
    BB46["Block 46\n0x1562ee1\n0x1562ee7"]
    BB47["Block 47\n0x1562ee9\n0x1562f03"]
    BB48["Block 48\n0x1562e81\n0x1562e8a"]
    BB49["Block 49\n0x1562e8c\n0x1562eaa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB38
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB41
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB34
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 57 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f120 | 0x1562ca0 | 0 | 2 |
| 1 | 0x1562cd9 | 0x1562cdd | 1 | 2 |
| 2 | 0x1562cdf | 0x1562ce8 | 1 | 2 |
| 3 | 0x1562cea | 0x1562ceb | 1 | 0 |
| 4 | 0x1562cf3 | 0x1562d08 | 1 | 1 |
| 5 | 0x1562d0b | 0x1562d11 | 2 | 2 |
| 6 | 0x1562d13 | 0x1562d15 | 1 | 1 |
| 7 | 0x1562d1a | 0x1562d24 | 2 | 1 |
| 8 | 0x1562d29 | 0x1562d29 | 2 | 2 |
| 9 | 0x1562d29 | 0x1562d29 | 1 | 1 |
| 10 | 0x1562d2b | 0x1562d35 | 1 | 2 |
| 11 | 0x1562ca2 | 0x1562cab | 1 | 2 |
| 12 | 0x1562cad | 0x1562ccc | 1 | 0 |
| 13 | 0x1562cd0 | 0x1562cd7 | 1 | 1 |
| 14 | 0x1562d37 | 0x1562d3c | 3 | 2 |
| 15 | 0x1562d76 | 0x1562d7d | 1 | 2 |
| 16 | 0x1562de2 | 0x1562de4 | 1 | 2 |
| 17 | 0x1562de6 | 0x1562dea | 1 | 2 |
| 18 | 0x1562dec | 0x1562df4 | 2 | 2 |
| 19 | 0x1562df6 | 0x1562e15 | 1 | 0 |
| 20 | 0x1562e19 | 0x1562e2b | 1 | 1 |
| 21 | 0x1562e2e | 0x1562e35 | 2 | 2 |
| 22 | 0x1562e37 | 0x1562e39 | 1 | 1 |
| 23 | 0x1562e3c | 0x1562e46 | 2 | 1 |
| 24 | 0x1562e4b | 0x1562e4b | 2 | 2 |
| 25 | 0x1562e4b | 0x1562e4b | 1 | 1 |
| 26 | 0x1562e4d | 0x1562e57 | 1 | 2 |
| 27 | 0x1562d7f | 0x1562d81 | 1 | 2 |
| 28 | 0x1562d83 | 0x1562d87 | 1 | 2 |
| 29 | 0x1562d89 | 0x1562d91 | 2 | 2 |
| 30 | 0x1562d93 | 0x1562d94 | 1 | 0 |
| 31 | 0x1562d9c | 0x1562db1 | 1 | 1 |
| 32 | 0x1562db4 | 0x1562dbb | 2 | 2 |
| 33 | 0x1562dc1 | 0x1562dc1 | 1 | 1 |
| 34 | 0x1562dc3 | 0x1562dcd | 2 | 1 |
| 35 | 0x1562dd2 | 0x1562dd2 | 2 | 2 |
| 36 | 0x1562dd2 | 0x1562dd2 | 1 | 1 |
| 37 | 0x1562dd4 | 0x1562dde | 1 | 2 |
| 38 | 0x1562d3e | 0x1562d46 | 1 | 2 |
| 39 | 0x1562d48 | 0x1562d66 | 1 | 0 |
| 40 | 0x1562d6a | 0x1562d71 | 1 | 1 |
| 41 | 0x1562e59 | 0x1562e7f | 5 | 2 |
| 42 | 0x1562eb3 | 0x1562eb7 | 1 | 2 |
| 43 | 0x1562eb9 | 0x1562ec2 | 1 | 2 |
| 44 | 0x1562ec4 | 0x1562ec5 | 1 | 0 |
| 45 | 0x1562ecd | 0x1562ede | 1 | 1 |
| 46 | 0x1562ee1 | 0x1562ee7 | 2 | 2 |
| 47 | 0x1562ee9 | 0x1562f03 | 2 | 2 |
| 48 | 0x1562e81 | 0x1562e8a | 1 | 2 |
| 49 | 0x1562e8c | 0x1562eaa | 1 | 0 |
| 50 | 0x1562eae | 0x1562eb1 | 1 | 1 |
| 51 | 0x1562f07 | 0x1562f0e | 3 | 2 |
| 52 | 0x1562f58 | 0x1562f5d | 1 | 2 |
| 53 | 0x1562f5f | 0x1562f62 | 1 | 1 |
| 54 | 0x1562f64 | 0x1562f6c | 2 | 2 |
| 55 | 0x1562f6e | 0x1562f6e | 1 | 1 |
| 56 | 0x1562f70 | 0x1562f79 | 2 | 2 |
| 57 | 0x1562f7b | 0x1562f7b | 1 | 1 |
| 58 | 0x1562f7d | 0x1562f86 | 2 | 2 |
| 59 | 0x1562f88 | 0x1562f88 | 1 | 1 |
| 60 | 0x1562f8a | 0x1562f8e | 2 | 2 |
| 61 | 0x1562f90 | 0x1562f96 | 2 | 2 |
| 62 | 0x1562f98 | 0x1562fb6 | 1 | 0 |
| 63 | 0x1562fba | 0x1562fbd | 1 | 2 |
| 64 | 0x1562fbf | 0x1562fd7 | 1 | 2 |
| 65 | 0x1562fd9 | 0x1562fd9 | 1 | 1 |
| 66 | 0x1562fdb | 0x1562ff5 | 2 | 2 |
| 67 | 0x1562ff7 | 0x1562fff | 3 | 2 |
| 68 | 0x1563001 | 0x156300a | 1 | 2 |
| 69 | 0x156300c | 0x156300d | 1 | 0 |
| 70 | 0x1563015 | 0x1563027 | 1 | 1 |
| 71 | 0x156302a | 0x1563030 | 2 | 2 |
| 72 | 0x1563037 | 0x1563052 | 2 | 2 |
| 73 | 0x1562f10 | 0x1562f19 | 1 | 2 |
| 74 | 0x1562f1b | 0x1562f39 | 1 | 0 |
| 75 | 0x1562f3d | 0x1562f45 | 1 | 2 |
| 76 | 0x1562f47 | 0x1562f48 | 1 | 0 |
| 77 | 0x1562f50 | 0x1562f53 | 1 | 1 |
| 78 | 0x1563056 | 0x156305b | 3 | 2 |
| 79 | 0x1563061 | 0x1563065 | 1 | 2 |
| 80 | 0x156306b | 0x156306d | 1 | 2 |
| 81 | 0x156306f | 0x1563074 | 1 | 1 |
| 82 | 0x1563076 | 0x156307e | 2 | 2 |
| 83 | 0x1563080 | 0x1563080 | 1 | 1 |
| 84 | 0x1563082 | 0x156308b | 2 | 2 |
| 85 | 0x156308d | 0x156308d | 1 | 1 |
| 86 | 0x156308f | 0x1563098 | 2 | 2 |
| 87 | 0x156309a | 0x156309a | 1 | 1 |
| 88 | 0x156309c | 0x15630a0 | 2 | 2 |
| 89 | 0x15630a2 | 0x15630a8 | 2 | 2 |
| 90 | 0x15630aa | 0x15630c9 | 1 | 0 |
| 91 | 0x15630cd | 0x15630d0 | 1 | 2 |
| 92 | 0x15630d2 | 0x15630ea | 1 | 2 |
| 93 | 0x15630ec | 0x15630ee | 1 | 1 |
| 94 | 0x15630f0 | 0x156310a | 2 | 2 |
| 95 | 0x156310c | 0x1563112 | 3 | 2 |
| 96 | 0x1563114 | 0x156311c | 1 | 2 |
| 97 | 0x156311e | 0x156311f | 1 | 0 |
| 98 | 0x1563127 | 0x156314e | 1 | 0 |
| 99 | 0x1563155 | 0x156315c | 1 | 2 |
| 100 | 0x156315e | 0x1563178 | 2 | 2 |
| 101 | 0x156317a | 0x1563186 | 2 | 0 |
| 102 | 0x1563189 | 0x1563194 | 2 | 2 |
| 103 | 0x1563196 | 0x1563197 | 1 | 0 |
| 104 | 0x156319f | 0x15631a7 | 1 | 2 |
| 105 | 0x15631a9 | 0x15631aa | 1 | 0 |
| 106 | 0x15631b2 | 0x15631bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar1` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar10` | local | 26 |
| `iVar6` | local | 11 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 12 |
| `param_1` | param | 1 |
| `puVar4` | local | 6 |
| `puVar7` | local | 26 |
| `puVar8` | local | 14 |
| `sVar2` | local | 2 |
| `uVar11` | local | 13 |
| `uVar12` | local | 3 |
| `uVar5` | local | 5 |
| `uVar9` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| global_write | addr: (unique, 0x100003e2, 4) |
| global_write | addr: (unique, 0x100003e6, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x100004a6, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000051a, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| global_write | addr: (unique, 0x100003ec, 4) |
| global_write | addr: (unique, 0x100003f0, 4) |
| global_write | addr: (unique, 0x100004fa, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x10000502, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100004d2, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x100004da, 4) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562c90["thunk_FUN_01562c90"]
    FUN_015697f0_caller["FUN_015697f0"]
    FUN_015697f0_caller --> thunk_FUN_01562c90
    FUN_01564a10_caller["FUN_01564a10"]
    FUN_01564a10_caller --> thunk_FUN_01562c90
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    _free_callee["_free"]
    thunk_FUN_01562c90 -->|"call"| _free_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_01562c90 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    _free_callee["_free"]
    thunk_FUN_01562c90 -->|"call"| _free_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_01562c90 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_01562c90 -->|"call"| FUN_0072f420_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
    _free_callee["_free"]
    thunk_FUN_01562c90 -->|"call"| _free_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_01562c90 -->|"call"| FUN_0072f420_callee
    thunk_FUN_0156d230_callee["thunk_FUN_0156d230"]
    thunk_FUN_01562c90 -->|"call"| thunk_FUN_0156d230_callee
    None_callee[""]
    thunk_FUN_01562c90 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015697f0` | `—` | `0x15697f0` |
| `FUN_01564a10` | `—` | `0x1564a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1562cc1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1562cc1` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x1562ceb` | No | Yes | _free |
| `FUN_0072f420` | `—` | `0x72f420` | `0x1562d00` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1562d5b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1562d5b` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x1562d94` | No | Yes | _free |
| `FUN_0072f420` | `—` | `0x72f420` | `0x1562da9` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1562e0a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1562e0a` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x1562e23` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1562e9f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1562e9f` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x1562ec5` | No | Yes | _free |
| `FUN_0072f420` | `—` | `0x72f420` | `0x1562ed6` | No | No |  |
| `thunk_FUN_0156d230` | `—` | `0x40eec0` | `0x1562ef4` | No | Yes | FUN_0156d230 |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1562f2e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1562f2e` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x1562f48` | No | Yes | _free |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1562fab` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1562fab` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x1562fca` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x156300d` | No | Yes | _free |
| `FUN_0072f420` | `—` | `0x72f420` | `0x156301f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15630be` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15630be` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x15630dd` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x156311f` | No | Yes | _free |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1563143` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1563143` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x1563197` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x15631aa` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156982b` | FUN_015697f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564a6b` | FUN_01564a10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562c90` | FUN_01562c90 | thunk_FUN_01562c90 | — | UNCONDITIONAL_JUMP | No | Yes |
