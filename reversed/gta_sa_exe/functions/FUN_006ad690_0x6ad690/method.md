# Function: `FUN_006ad690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ad690` |
| **Signature** | `undefined FUN_006ad690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 95 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x6ad690\n0x6ad6cb"]
    BB1["Block 1\n0x6ad6d1\n0x6ad6e6"]
    BB2["Block 2\n0x6ad6ec\n0x6ad6f9"]
    BB3["Block 3\n0x6ad6fb\n0x6ad710"]
    BB4["Block 4\n0x6ad712\n0x6ad72d"]
    BB5["Block 5\n0x6ad72f\n0x6ad74a"]
    BB6["Block 6\n0x6ad74c\n0x6ad761"]
    BB7["Block 7\n0x6ad771\n0x6ad799"]
    BB8["Block 8\n0x6ad763\n0x6ad76f"]
    BB9["Block 9\n0x6ad79f\n0x6ad7a6"]
    BB10["Block 10\n0x6ad7ac\n0x6ad7b3"]
    BB11["Block 11\n0x6ad8f0\n0x6ad92b"]
    BB12["Block 12\n0x6ad7b9\n0x6ad7d6"]
    BB13["Block 13\n0x6ad7dc\n0x6ad7ef"]
    BB14["Block 14\n0x6ad7f1\n0x6ad7f8"]
    BB15["Block 15\n0x6ad7fa\n0x6ad80d"]
    BB16["Block 16\n0x6ad873\n0x6ad880"]
    BB17["Block 17\n0x6ad882\n0x6ad89d"]
    BB18["Block 18\n0x6ad8a3\n0x6ad8c0"]
    BB19["Block 19\n0x6ad8c2\n0x6ad8cf"]
    BB20["Block 20\n0x6ad8d1\n0x6ad8ee"]
    BB21["Block 21\n0x6ad80f\n0x6ad822"]
    BB22["Block 22\n0x6ad824\n0x6ad82b"]
    BB23["Block 23\n0x6ad831\n0x6ad86e"]
    BB24["Block 24\n0x6ad92f\n0x6ad93b"]
    BB25["Block 25\n0x6ad941\n0x6ad95a"]
    BB26["Block 26\n0x6ad964\n0x6ad977"]
    BB27["Block 27\n0x6ad979\n0x6ad97b"]
    BB28["Block 28\n0x6ad95c\n0x6ad962"]
    BB29["Block 29\n0x6ad981\n0x6ad9cc"]
    BB30["Block 30\n0x6ad9ce\n0x6ad9d6"]
    BB31["Block 31\n0x6ad9d8\n0x6ad9e8"]
    BB32["Block 32\n0x6ad9ea\n0x6ada0a"]
    BB33["Block 33\n0x6ada0c\n0x6ada14"]
    BB34["Block 34\n0x6ada16\n0x6ada42"]
    BB35["Block 35\n0x6ada46\n0x6ada4b"]
    BB36["Block 36\n0x6ada4d\n0x6ada5c"]
    BB37["Block 37\n0x6ada5e\n0x6ada68"]
    BB38["Block 38\n0x6ada6c\n0x6ada75"]
    BB39["Block 39\n0x6ada77\n0x6ada7d"]
    BB40["Block 40\n0x6ada7f\n0x6ada7f"]
    BB41["Block 41\n0x6ada87\n0x6ada8d"]
    BB42["Block 42\n0x6adaa4\n0x6adab7"]
    BB43["Block 43\n0x6adab9\n0x6adab9"]
    BB44["Block 44\n0x6adabb\n0x6adac6"]
    BB45["Block 45\n0x6adb8b\n0x6adba6"]
    BB46["Block 46\n0x6adbc1\n0x6adbc4"]
    BB47["Block 47\n0x6adbc6\n0x6adbd7"]
    BB48["Block 48\n0x6adbd9\n0x6adbe8"]
    BB49["Block 49\n0x6adbf6\n0x6adc06"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 45 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ad690 | 0x6ad6cb | 0 | 2 |
| 1 | 0x6ad6d1 | 0x6ad6e6 | 1 | 2 |
| 2 | 0x6ad6ec | 0x6ad6f9 | 1 | 2 |
| 3 | 0x6ad6fb | 0x6ad710 | 1 | 2 |
| 4 | 0x6ad712 | 0x6ad72d | 1 | 2 |
| 5 | 0x6ad72f | 0x6ad74a | 1 | 2 |
| 6 | 0x6ad74c | 0x6ad761 | 1 | 2 |
| 7 | 0x6ad771 | 0x6ad799 | 3 | 1 |
| 8 | 0x6ad763 | 0x6ad76f | 5 | 1 |
| 9 | 0x6ad79f | 0x6ad7a6 | 2 | 2 |
| 10 | 0x6ad7ac | 0x6ad7b3 | 1 | 2 |
| 11 | 0x6ad8f0 | 0x6ad92b | 2 | 1 |
| 12 | 0x6ad7b9 | 0x6ad7d6 | 1 | 2 |
| 13 | 0x6ad7dc | 0x6ad7ef | 1 | 2 |
| 14 | 0x6ad7f1 | 0x6ad7f8 | 1 | 2 |
| 15 | 0x6ad7fa | 0x6ad80d | 1 | 2 |
| 16 | 0x6ad873 | 0x6ad880 | 2 | 2 |
| 17 | 0x6ad882 | 0x6ad89d | 1 | 1 |
| 18 | 0x6ad8a3 | 0x6ad8c0 | 2 | 2 |
| 19 | 0x6ad8c2 | 0x6ad8cf | 1 | 2 |
| 20 | 0x6ad8d1 | 0x6ad8ee | 2 | 1 |
| 21 | 0x6ad80f | 0x6ad822 | 3 | 2 |
| 22 | 0x6ad824 | 0x6ad82b | 1 | 2 |
| 23 | 0x6ad831 | 0x6ad86e | 2 | 1 |
| 24 | 0x6ad92f | 0x6ad93b | 2 | 1 |
| 25 | 0x6ad941 | 0x6ad95a | 4 | 2 |
| 26 | 0x6ad964 | 0x6ad977 | 1 | 2 |
| 27 | 0x6ad979 | 0x6ad97b | 1 | 1 |
| 28 | 0x6ad95c | 0x6ad962 | 1 | 1 |
| 29 | 0x6ad981 | 0x6ad9cc | 3 | 2 |
| 30 | 0x6ad9ce | 0x6ad9d6 | 1 | 2 |
| 31 | 0x6ad9d8 | 0x6ad9e8 | 1 | 2 |
| 32 | 0x6ad9ea | 0x6ada0a | 1 | 2 |
| 33 | 0x6ada0c | 0x6ada14 | 1 | 2 |
| 34 | 0x6ada16 | 0x6ada42 | 1 | 1 |
| 35 | 0x6ada46 | 0x6ada4b | 6 | 2 |
| 36 | 0x6ada4d | 0x6ada5c | 1 | 2 |
| 37 | 0x6ada5e | 0x6ada68 | 1 | 1 |
| 38 | 0x6ada6c | 0x6ada75 | 3 | 2 |
| 39 | 0x6ada77 | 0x6ada7d | 1 | 2 |
| 40 | 0x6ada7f | 0x6ada7f | 1 | 1 |
| 41 | 0x6ada87 | 0x6ada8d | 3 | 2 |
| 42 | 0x6adaa4 | 0x6adab7 | 1 | 2 |
| 43 | 0x6adab9 | 0x6adab9 | 1 | 1 |
| 44 | 0x6adabb | 0x6adac6 | 2 | 2 |
| 45 | 0x6adb8b | 0x6adba6 | 1 | 2 |
| 46 | 0x6adbc1 | 0x6adbc4 | 1 | 2 |
| 47 | 0x6adbc6 | 0x6adbd7 | 1 | 2 |
| 48 | 0x6adbd9 | 0x6adbe8 | 1 | 2 |
| 49 | 0x6adbf6 | 0x6adc06 | 2 | 1 |
| 50 | 0x6adbea | 0x6adbf4 | 1 | 1 |
| 51 | 0x6adba8 | 0x6adbab | 1 | 2 |
| 52 | 0x6adbad | 0x6adbbf | 1 | 1 |
| 53 | 0x6adc08 | 0x6adc0c | 2 | 1 |
| 54 | 0x6adacc | 0x6adaf2 | 1 | 2 |
| 55 | 0x6adaf8 | 0x6adb1e | 1 | 2 |
| 56 | 0x6adb20 | 0x6adb77 | 1 | 1 |
| 57 | 0x6adb7c | 0x6adb86 | 2 | 1 |
| 58 | 0x6adc12 | 0x6adc12 | 3 | 1 |
| 59 | 0x6ada8f | 0x6ada9f | 1 | 1 |
| 60 | 0x6adc18 | 0x6adc29 | 5 | 2 |
| 61 | 0x6adc2b | 0x6adc33 | 1 | 2 |
| 62 | 0x6adc35 | 0x6adc5c | 1 | 2 |
| 63 | 0x6adc5e | 0x6adc5e | 1 | 1 |
| 64 | 0x6adc64 | 0x6adc75 | 4 | 2 |
| 65 | 0x6adc77 | 0x6adc7f | 1 | 2 |
| 66 | 0x6adc81 | 0x6adcd3 | 1 | 2 |
| 67 | 0x6adcd5 | 0x6adcd5 | 1 | 1 |
| 68 | 0x6adcdb | 0x6adcf6 | 4 | 2 |
| 69 | 0x6adcf8 | 0x6adcf8 | 1 | 1 |
| 70 | 0x6adcfa | 0x6add2e | 2 | 2 |
| 71 | 0x6add30 | 0x6add37 | 1 | 2 |
| 72 | 0x6add59 | 0x6add5f | 1 | 1 |
| 73 | 0x6add39 | 0x6add57 | 1 | 1 |
| 74 | 0x6add65 | 0x6add65 | 2 | 1 |
| 75 | 0x6add6b | 0x6add72 | 2 | 2 |
| 76 | 0x6add74 | 0x6add8a | 1 | 2 |
| 77 | 0x6ade89 | 0x6ade8d | 1 | 2 |
| 78 | 0x6ade9b | 0x6ade9f | 1 | 2 |
| 79 | 0x6adea5 | 0x6adeac | 1 | 1 |
| 80 | 0x6ade8f | 0x6ade96 | 1 | 1 |
| 81 | 0x6add90 | 0x6add91 | 1 | 2 |
| 82 | 0x6adda4 | 0x6addaa | 1 | 1 |
| 83 | 0x6add93 | 0x6add94 | 1 | 2 |
| 84 | 0x6add96 | 0x6adda2 | 1 | 1 |
| 85 | 0x6addb0 | 0x6addba | 2 | 2 |
| 86 | 0x6addbc | 0x6addbc | 2 | 1 |
| 87 | 0x6addc3 | 0x6addd3 | 6 | 2 |
| 88 | 0x6addd5 | 0x6adddc | 1 | 2 |
| 89 | 0x6addde | 0x6addef | 2 | 2 |
| 90 | 0x6addf5 | 0x6ade51 | 2 | 2 |
| 91 | 0x6ade53 | 0x6ade87 | 1 | 1 |
| 92 | 0x6adeb3 | 0x6adeba | 3 | 2 |
| 93 | 0x6adebc | 0x6aded4 | 1 | 1 |
| 94 | 0x6adeda | 0x6adee1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `cVar5` | local | 4 |
| `fVar1` | local | 20 |
| `fVar11` | local | 1 |
| `fVar2` | local | 10 |
| `iVar8` | local | 16 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `piVar9` | local | 1 |
| `sVar6` | local | 11 |
| `sVar7` | local | 1 |
| `uVar10` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5400d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540040, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb80, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb80, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb80, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006ad690["FUN_006ad690"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_006ad690 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_006ad690 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_006ad690 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_006ad690 -->|"call"| FUN_00681740_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_005400d0_callee["FUN_005400d0"]
    FUN_006ad690 -->|"call"| FUN_005400d0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_00540040_callee["FUN_00540040"]
    FUN_006ad690 -->|"call"| FUN_00540040_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb80_callee["FUN_0053fb80"]
    FUN_006ad690 -->|"call"| FUN_0053fb80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb80_callee["FUN_0053fb80"]
    FUN_006ad690 -->|"call"| FUN_0053fb80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb80_callee["FUN_0053fb80"]
    FUN_006ad690 -->|"call"| FUN_0053fb80_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006ad690 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x6ad6df` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6ad709` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6ad726` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x6ad743` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad750` | No | No |  |
| `FUN_005400d0` | `—` | `0x5400d0` | `0x6ad75a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad775` | No | No |  |
| `FUN_00540040` | `—` | `0x540040` | `0x6ad77f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad7bd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad7fb` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6ad805` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad810` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6ad81a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad83c` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6ad846` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad874` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad883` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad8c3` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6ad8dd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad8fd` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6ad907` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad988` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6ad992` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ad99b` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6ad9a5` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x6ad9e1` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x6ad9f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6ada02` | Yes | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ada17` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6ada21` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6adacd` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6adad7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6adaf9` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6adb03` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6adb21` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6adb2b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6adb48` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6adb52` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x6adc52` | No | Yes | FUN_0040593e |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x6adcc9` | No | Yes | FUN_0040593e |
| `_rand` | `—` | `0x821b1e` | `0x6add74` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6addc4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6adddf` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6ade16` | No | No |  |
| `FUN_0060c1e0` | `—` | `0x60c1e0` | `0x6ade20` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871180` | — | — | DATA | No | Yes |
| `0x871838` | — | — | DATA | No | Yes |
| `0x871c88` | — | — | DATA | No | Yes |
| `0x6ce02b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
