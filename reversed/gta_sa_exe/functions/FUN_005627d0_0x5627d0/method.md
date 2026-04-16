# Function: `FUN_005627d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5627d0` |
| **Signature** | `undefined FUN_005627d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x5627d0\n0x5627e1"]
    BB1["Block 1\n0x5627e3\n0x5627e7"]
    BB2["Block 2\n0x5627ec\n0x5627f4"]
    BB3["Block 3\n0x5627f6\n0x5627fa"]
    BB4["Block 4\n0x5627fb\n0x562803"]
    BB5["Block 5\n0x562805\n0x562809"]
    BB6["Block 6\n0x56280a\n0x562812"]
    BB7["Block 7\n0x562814\n0x562818"]
    BB8["Block 8\n0x562819\n0x562821"]
    BB9["Block 9\n0x562823\n0x562827"]
    BB10["Block 10\n0x562828\n0x562830"]
    BB11["Block 11\n0x562832\n0x562836"]
    BB12["Block 12\n0x562837\n0x56283f"]
    BB13["Block 13\n0x562841\n0x562845"]
    BB14["Block 14\n0x562846\n0x56284e"]
    BB15["Block 15\n0x562850\n0x562854"]
    BB16["Block 16\n0x562855\n0x56285d"]
    BB17["Block 17\n0x56285f\n0x562863"]
    BB18["Block 18\n0x562864\n0x56286c"]
    BB19["Block 19\n0x56286e\n0x562872"]
    BB20["Block 20\n0x562873\n0x56287d"]
    BB21["Block 21\n0x562881\n0x562881"]
    BB22["Block 22\n0x562881\n0x562881"]
    BB23["Block 23\n0x562883\n0x56288e"]
    BB24["Block 24\n0x562890\n0x562890"]
    BB25["Block 25\n0x562890\n0x562890"]
    BB26["Block 26\n0x562892\n0x56289f"]
    BB27["Block 27\n0x5628a6\n0x5628a6"]
    BB28["Block 28\n0x5628a1\n0x5628a4"]
    BB29["Block 29\n0x5628a9\n0x5628ae"]
    BB30["Block 30\n0x5628b4\n0x5628b4"]
    BB31["Block 31\n0x5628b9\n0x5628c2"]
    BB32["Block 32\n0x5628c9\n0x5628c9"]
    BB33["Block 33\n0x5628c4\n0x5628c7"]
    BB34["Block 34\n0x5628cc\n0x5628ff"]
    BB35["Block 35\n0x562906\n0x562906"]
    BB36["Block 36\n0x562901\n0x562904"]
    BB37["Block 37\n0x562909\n0x56293c"]
    BB38["Block 38\n0x562943\n0x562943"]
    BB39["Block 39\n0x56293e\n0x562941"]
    BB40["Block 40\n0x562946\n0x562979"]
    BB41["Block 41\n0x562980\n0x562980"]
    BB42["Block 42\n0x56297b\n0x56297e"]
    BB43["Block 43\n0x562983\n0x5629b5"]
    BB44["Block 44\n0x5629bd\n0x5629bd"]
    BB45["Block 45\n0x5629c0\n0x5629c9"]
    BB46["Block 46\n0x5629d0\n0x5629d0"]
    BB47["Block 47\n0x5629cb\n0x5629ce"]
    BB48["Block 48\n0x5629d3\n0x562a00"]
    BB49["Block 49\n0x562a02\n0x562a0d"]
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB44
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB31
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB44
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5627d0 | 0x5627e1 | 0 | 2 |
| 1 | 0x5627e3 | 0x5627e7 | 1 | 1 |
| 2 | 0x5627ec | 0x5627f4 | 2 | 2 |
| 3 | 0x5627f6 | 0x5627fa | 1 | 1 |
| 4 | 0x5627fb | 0x562803 | 2 | 2 |
| 5 | 0x562805 | 0x562809 | 1 | 1 |
| 6 | 0x56280a | 0x562812 | 2 | 2 |
| 7 | 0x562814 | 0x562818 | 1 | 1 |
| 8 | 0x562819 | 0x562821 | 2 | 2 |
| 9 | 0x562823 | 0x562827 | 1 | 1 |
| 10 | 0x562828 | 0x562830 | 2 | 2 |
| 11 | 0x562832 | 0x562836 | 1 | 1 |
| 12 | 0x562837 | 0x56283f | 2 | 2 |
| 13 | 0x562841 | 0x562845 | 1 | 1 |
| 14 | 0x562846 | 0x56284e | 2 | 2 |
| 15 | 0x562850 | 0x562854 | 1 | 1 |
| 16 | 0x562855 | 0x56285d | 2 | 2 |
| 17 | 0x56285f | 0x562863 | 1 | 1 |
| 18 | 0x562864 | 0x56286c | 2 | 2 |
| 19 | 0x56286e | 0x562872 | 1 | 1 |
| 20 | 0x562873 | 0x56287d | 2 | 1 |
| 21 | 0x562881 | 0x562881 | 2 | 2 |
| 22 | 0x562881 | 0x562881 | 1 | 1 |
| 23 | 0x562883 | 0x56288e | 1 | 1 |
| 24 | 0x562890 | 0x562890 | 2 | 2 |
| 25 | 0x562890 | 0x562890 | 1 | 1 |
| 26 | 0x562892 | 0x56289f | 1 | 2 |
| 27 | 0x5628a6 | 0x5628a6 | 1 | 1 |
| 28 | 0x5628a1 | 0x5628a4 | 1 | 1 |
| 29 | 0x5628a9 | 0x5628ae | 2 | 2 |
| 30 | 0x5628b4 | 0x5628b4 | 1 | 1 |
| 31 | 0x5628b9 | 0x5628c2 | 2 | 2 |
| 32 | 0x5628c9 | 0x5628c9 | 1 | 1 |
| 33 | 0x5628c4 | 0x5628c7 | 1 | 1 |
| 34 | 0x5628cc | 0x5628ff | 2 | 2 |
| 35 | 0x562906 | 0x562906 | 1 | 1 |
| 36 | 0x562901 | 0x562904 | 1 | 1 |
| 37 | 0x562909 | 0x56293c | 2 | 2 |
| 38 | 0x562943 | 0x562943 | 1 | 1 |
| 39 | 0x56293e | 0x562941 | 1 | 1 |
| 40 | 0x562946 | 0x562979 | 2 | 2 |
| 41 | 0x562980 | 0x562980 | 1 | 1 |
| 42 | 0x56297b | 0x56297e | 1 | 1 |
| 43 | 0x562983 | 0x5629b5 | 2 | 2 |
| 44 | 0x5629bd | 0x5629bd | 3 | 2 |
| 45 | 0x5629c0 | 0x5629c9 | 1 | 2 |
| 46 | 0x5629d0 | 0x5629d0 | 1 | 1 |
| 47 | 0x5629cb | 0x5629ce | 1 | 1 |
| 48 | 0x5629d3 | 0x562a00 | 2 | 1 |
| 49 | 0x562a02 | 0x562a0d | 1 | 2 |
| 50 | 0x562a13 | 0x562a21 | 2 | 2 |
| 51 | 0x562a23 | 0x562a23 | 1 | 1 |
| 52 | 0x562a28 | 0x562a31 | 2 | 2 |
| 53 | 0x562a33 | 0x562a37 | 1 | 1 |
| 54 | 0x562a3b | 0x562a44 | 2 | 2 |
| 55 | 0x562a46 | 0x562a4b | 1 | 1 |
| 56 | 0x562a4f | 0x562a58 | 2 | 2 |
| 57 | 0x562a5a | 0x562a5f | 1 | 1 |
| 58 | 0x562a63 | 0x562a6c | 2 | 2 |
| 59 | 0x562a6e | 0x562a72 | 1 | 1 |
| 60 | 0x562a76 | 0x562a7e | 2 | 2 |
| 61 | 0x562a82 | 0x562a82 | 3 | 2 |
| 62 | 0x562a84 | 0x562a8d | 1 | 2 |
| 63 | 0x562a8f | 0x562a93 | 1 | 1 |
| 64 | 0x562a97 | 0x562a9a | 2 | 1 |
| 65 | 0x562a9c | 0x562aa1 | 1 | 2 |
| 66 | 0x562aa3 | 0x562ab3 | 1 | 1 |
| 67 | 0x562abb | 0x562abe | 2 | 2 |
| 68 | 0x562ac4 | 0x562aca | 2 | 2 |
| 69 | 0x562ad3 | 0x562ad7 | 2 | 2 |
| 70 | 0x562ad9 | 0x562adc | 1 | 2 |
| 71 | 0x562ade | 0x562ae5 | 1 | 0 |
| 72 | 0x562ae8 | 0x562ae8 | 1 | 1 |
| 73 | 0x562aea | 0x562af1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_78` | local | 23 |
| `fVar1` | local | 13 |
| `fVar2` | local | 2 |
| `iVar10` | local | 20 |
| `iVar4` | local | 19 |
| `iVar5` | local | 9 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 14 |
| `pfVar6` | local | 15 |
| `piVar9` | local | 3 |
| `uVar7` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005627d0["FUN_005627d0"]
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005627d0 -->|"call"| FUN_0056e210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x562892` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68d738` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
