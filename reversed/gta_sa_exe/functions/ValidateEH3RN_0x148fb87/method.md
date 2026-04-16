# Function: `__ValidateEH3RN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fb87` |
| **Signature** | `undefined __ValidateEH3RN(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ValidateEH3RN

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x148fb87\n0x148fb98"]
    BB1["Block 1\n0x148fb9a\n0x148fbae"]
    BB2["Block 2\n0x148fbb0\n0x148fbb3"]
    BB3["Block 3\n0x148fbb5\n0x148fdaf"]
    BB4["Block 4\n0x148fbbc\n0x148fbc3"]
    BB5["Block 5\n0x148fbcd\n0x148fbd2"]
    BB6["Block 6\n0x148fbd4\n0x148fbd9"]
    BB7["Block 7\n0x148fbdb\n0x148fbdd"]
    BB8["Block 8\n0x148fd28\n0x148fdaf"]
    BB9["Block 9\n0x148fbe3\n0x148fbe7"]
    BB10["Block 10\n0x148fbe9\n0x148fbe9"]
    BB11["Block 11\n0x148fbec\n0x148fbf2"]
    BB12["Block 12\n0x148fbf4\n0x148fbf8"]
    BB13["Block 13\n0x148fbfa\n0x148fc00"]
    BB14["Block 14\n0x148fc06\n0x148fc08"]
    BB15["Block 15\n0x148fd28\n0x148fdaf"]
    BB16["Block 16\n0x148fc0e\n0x148fc1f"]
    BB17["Block 17\n0x148fc21\n0x148fc28"]
    BB18["Block 18\n0x148fd2c\n0x148fd2e"]
    BB19["Block 19\n0x148fbc5\n0x148fdaf"]
    BB20["Block 20\n0x148fd34\n0x148fd45"]
    BB21["Block 21\n0x148fbc5\n0x148fdaf"]
    BB22["Block 22\n0x148fd4b\n0x148fd52"]
    BB23["Block 23\n0x148fd54\n0x148fd5e"]
    BB24["Block 24\n0x148fd60\n0x148fd67"]
    BB25["Block 25\n0x148fd69\n0x148fd6a"]
    BB26["Block 26\n0x148fd6c\n0x148fd6e"]
    BB27["Block 27\n0x148fd80\n0x148fd80"]
    BB28["Block 28\n0x148fd70\n0x148fd73"]
    BB29["Block 29\n0x148fd75\n0x148fd76"]
    BB30["Block 30\n0x148fd7b\n0x148fd7e"]
    BB31["Block 31\n0x148fd82\n0x148fd86"]
    BB32["Block 32\n0x148fd88\n0x148fd98"]
    BB33["Block 33\n0x148fbc5\n0x148fdaf"]
    BB34["Block 34\n0x148fc2e\n0x148fc31"]
    BB35["Block 35\n0x148fc33\n0x148fc42"]
    BB36["Block 36\n0x148fda8\n0x148fdaf"]
    BB37["Block 37\n0x148fc48\n0x148fc4f"]
    BB38["Block 38\n0x148fda8\n0x148fdaf"]
    BB39["Block 39\n0x148fc55\n0x148fc59"]
    BB40["Block 40\n0x148fc5b\n0x148fc63"]
    BB41["Block 41\n0x148fc69\n0x148fc74"]
    BB42["Block 42\n0x148fc7a\n0x148fc80"]
    BB43["Block 43\n0x148fda8\n0x148fdaf"]
    BB44["Block 44\n0x148fc86\n0x148fc95"]
    BB45["Block 45\n0x148fda8\n0x148fdaf"]
    BB46["Block 46\n0x148fc9b\n0x148fca0"]
    BB47["Block 47\n0x148fca2\n0x148fca9"]
    BB48["Block 48\n0x148fcab\n0x148fcaf"]
    BB49["Block 49\n0x148fd28\n0x148fdaf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB49
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB49
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB17
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB45
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fb87 | 0x148fb98 | 0 | 2 |
| 1 | 0x148fb9a | 0x148fbae | 1 | 2 |
| 2 | 0x148fbb0 | 0x148fbb3 | 1 | 2 |
| 3 | 0x148fbb5 | 0x148fdaf | 2 | 0 |
| 4 | 0x148fbbc | 0x148fbc3 | 2 | 2 |
| 5 | 0x148fbcd | 0x148fbd2 | 1 | 1 |
| 6 | 0x148fbd4 | 0x148fbd9 | 2 | 2 |
| 7 | 0x148fbdb | 0x148fbdd | 1 | 2 |
| 8 | 0x148fd28 | 0x148fdaf | 1 | 0 |
| 9 | 0x148fbe3 | 0x148fbe7 | 2 | 2 |
| 10 | 0x148fbe9 | 0x148fbe9 | 1 | 1 |
| 11 | 0x148fbec | 0x148fbf2 | 2 | 2 |
| 12 | 0x148fbf4 | 0x148fbf8 | 1 | 2 |
| 13 | 0x148fbfa | 0x148fc00 | 1 | 2 |
| 14 | 0x148fc06 | 0x148fc08 | 1 | 2 |
| 15 | 0x148fd28 | 0x148fdaf | 2 | 0 |
| 16 | 0x148fc0e | 0x148fc1f | 2 | 2 |
| 17 | 0x148fc21 | 0x148fc28 | 2 | 2 |
| 18 | 0x148fd2c | 0x148fd2e | 1 | 2 |
| 19 | 0x148fbc5 | 0x148fdaf | 1 | 0 |
| 20 | 0x148fd34 | 0x148fd45 | 1 | 2 |
| 21 | 0x148fbc5 | 0x148fdaf | 1 | 0 |
| 22 | 0x148fd4b | 0x148fd52 | 1 | 2 |
| 23 | 0x148fd54 | 0x148fd5e | 1 | 2 |
| 24 | 0x148fd60 | 0x148fd67 | 2 | 2 |
| 25 | 0x148fd69 | 0x148fd6a | 1 | 2 |
| 26 | 0x148fd6c | 0x148fd6e | 2 | 2 |
| 27 | 0x148fd80 | 0x148fd80 | 1 | 2 |
| 28 | 0x148fd70 | 0x148fd73 | 2 | 2 |
| 29 | 0x148fd75 | 0x148fd76 | 1 | 1 |
| 30 | 0x148fd7b | 0x148fd7e | 2 | 1 |
| 31 | 0x148fd82 | 0x148fd86 | 3 | 2 |
| 32 | 0x148fd88 | 0x148fd98 | 2 | 2 |
| 33 | 0x148fbc5 | 0x148fdaf | 3 | 0 |
| 34 | 0x148fc2e | 0x148fc31 | 1 | 2 |
| 35 | 0x148fc33 | 0x148fc42 | 2 | 2 |
| 36 | 0x148fda8 | 0x148fdaf | 1 | 0 |
| 37 | 0x148fc48 | 0x148fc4f | 1 | 2 |
| 38 | 0x148fda8 | 0x148fdaf | 1 | 0 |
| 39 | 0x148fc55 | 0x148fc59 | 1 | 2 |
| 40 | 0x148fc5b | 0x148fc63 | 1 | 2 |
| 41 | 0x148fc69 | 0x148fc74 | 1 | 2 |
| 42 | 0x148fc7a | 0x148fc80 | 1 | 2 |
| 43 | 0x148fda8 | 0x148fdaf | 3 | 0 |
| 44 | 0x148fc86 | 0x148fc95 | 1 | 2 |
| 45 | 0x148fda8 | 0x148fdaf | 1 | 0 |
| 46 | 0x148fc9b | 0x148fca0 | 1 | 2 |
| 47 | 0x148fca2 | 0x148fca9 | 1 | 2 |
| 48 | 0x148fcab | 0x148fcaf | 1 | 2 |
| 49 | 0x148fd28 | 0x148fdaf | 1 | 0 |
| 50 | 0x148fcb1 | 0x148fcc0 | 4 | 2 |
| 51 | 0x148fcc6 | 0x148fcd0 | 1 | 2 |
| 52 | 0x148fcd2 | 0x148fcd2 | 1 | 1 |
| 53 | 0x148fcd9 | 0x148fcdb | 2 | 2 |
| 54 | 0x148fcdd | 0x148fce3 | 1 | 2 |
| 55 | 0x148fce5 | 0x148fce7 | 3 | 2 |
| 56 | 0x148fce9 | 0x148fcee | 1 | 2 |
| 57 | 0x148fcf0 | 0x148fcf0 | 1 | 1 |
| 58 | 0x148fcf2 | 0x148fcf6 | 2 | 2 |
| 59 | 0x148fcf8 | 0x148fd08 | 2 | 2 |
| 60 | 0x148fd0a | 0x148fd0d | 2 | 2 |
| 61 | 0x148fd0f | 0x148fd10 | 1 | 1 |
| 62 | 0x148fbc5 | 0x148fdaf | 3 | 0 |
| 63 | 0x148fbc5 | 0x148fdaf | 1 | 0 |
| 64 | 0x148fbc5 | 0x148fdaf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_10` | local | 2 |
| `iStack_c` | local | 2 |
| `iVar13` | local | 4 |
| `iVar14` | local | 11 |
| `iVar2` | local | 1 |
| `iVar9` | local | 12 |
| `param_1` | param | 5 |
| `pcVar5` | local | 1 |
| `piVar8` | local | 1 |
| `psStack_20` | local | 2 |
| `puVar1` | local | 1 |
| `puVar10` | local | 4 |
| `puVar7` | local | 3 |
| `pvStack_8` | local | 6 |
| `pvVar3` | local | 1 |
| `pvVar6` | local | 1 |
| `uVar11` | local | 3 |
| `uVar12` | local | 10 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011118, 4) |
| call_arg | callee: (ram, 0x10011028, 4) |
| global_write | addr: (unique, 0x100001f0, 4) |
| call_arg | callee: (ram, 0x10011028, 4) |
| call_arg | callee: (ram, 0x10011028, 4) |
| global_write | addr: (unique, 0x100001a4, 4) |
| call_arg | callee: (unique, 0x1000013c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ValidateEH3RN["__ValidateEH3RN"]
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
    None_callee[""]
    __ValidateEH3RN --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011118, 4)` | `—` | `(ram, 0x10011118, 4)` | `0x148fc3a` | Yes | No |  |
| `(ram, 0x10011028, 4)` | `—` | `(ram, 0x10011028, 4)` | `0x148fcb8` | Yes | No |  |
| `(ram, 0x10011028, 4)` | `—` | `(ram, 0x10011028, 4)` | `0x148fd1d` | Yes | No |  |
| `(ram, 0x10011028, 4)` | `—` | `(ram, 0x10011028, 4)` | `0x148fd41` | Yes | No |  |
| `(unique, 0x1000013c, 4)` | `—` | `(unique, 0x1000013c, 4)` | `0x148fda1` | Yes | No |  |
