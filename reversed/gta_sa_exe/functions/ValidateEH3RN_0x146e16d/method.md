# Function: `__ValidateEH3RN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146e16d` |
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
    BB0["Block 0\n0x146e16d\n0x146e17e"]
    BB1["Block 1\n0x146e180\n0x146e194"]
    BB2["Block 2\n0x146e196\n0x146e199"]
    BB3["Block 3\n0x146e19b\n0x146e395"]
    BB4["Block 4\n0x146e1a2\n0x146e1a9"]
    BB5["Block 5\n0x146e1b3\n0x146e1b8"]
    BB6["Block 6\n0x146e1ba\n0x146e1bf"]
    BB7["Block 7\n0x146e1c1\n0x146e1c3"]
    BB8["Block 8\n0x146e30e\n0x146e395"]
    BB9["Block 9\n0x146e1c9\n0x146e1cd"]
    BB10["Block 10\n0x146e1cf\n0x146e1cf"]
    BB11["Block 11\n0x146e1d2\n0x146e1d8"]
    BB12["Block 12\n0x146e1da\n0x146e1de"]
    BB13["Block 13\n0x146e1e0\n0x146e1e6"]
    BB14["Block 14\n0x146e1ec\n0x146e1ee"]
    BB15["Block 15\n0x146e30e\n0x146e395"]
    BB16["Block 16\n0x146e1f4\n0x146e205"]
    BB17["Block 17\n0x146e207\n0x146e20e"]
    BB18["Block 18\n0x146e312\n0x146e314"]
    BB19["Block 19\n0x146e1ab\n0x146e395"]
    BB20["Block 20\n0x146e31a\n0x146e32b"]
    BB21["Block 21\n0x146e1ab\n0x146e395"]
    BB22["Block 22\n0x146e331\n0x146e338"]
    BB23["Block 23\n0x146e33a\n0x146e344"]
    BB24["Block 24\n0x146e346\n0x146e34d"]
    BB25["Block 25\n0x146e34f\n0x146e350"]
    BB26["Block 26\n0x146e352\n0x146e354"]
    BB27["Block 27\n0x146e366\n0x146e366"]
    BB28["Block 28\n0x146e356\n0x146e359"]
    BB29["Block 29\n0x146e35b\n0x146e35c"]
    BB30["Block 30\n0x146e361\n0x146e364"]
    BB31["Block 31\n0x146e368\n0x146e36c"]
    BB32["Block 32\n0x146e36e\n0x146e37e"]
    BB33["Block 33\n0x146e1ab\n0x146e395"]
    BB34["Block 34\n0x146e214\n0x146e217"]
    BB35["Block 35\n0x146e219\n0x146e228"]
    BB36["Block 36\n0x146e38e\n0x146e395"]
    BB37["Block 37\n0x146e22e\n0x146e235"]
    BB38["Block 38\n0x146e38e\n0x146e395"]
    BB39["Block 39\n0x146e23b\n0x146e23f"]
    BB40["Block 40\n0x146e241\n0x146e249"]
    BB41["Block 41\n0x146e24f\n0x146e25a"]
    BB42["Block 42\n0x146e260\n0x146e266"]
    BB43["Block 43\n0x146e38e\n0x146e395"]
    BB44["Block 44\n0x146e26c\n0x146e27b"]
    BB45["Block 45\n0x146e38e\n0x146e395"]
    BB46["Block 46\n0x146e281\n0x146e286"]
    BB47["Block 47\n0x146e288\n0x146e28f"]
    BB48["Block 48\n0x146e291\n0x146e295"]
    BB49["Block 49\n0x146e30e\n0x146e395"]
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
| 0 | 0x146e16d | 0x146e17e | 0 | 2 |
| 1 | 0x146e180 | 0x146e194 | 1 | 2 |
| 2 | 0x146e196 | 0x146e199 | 1 | 2 |
| 3 | 0x146e19b | 0x146e395 | 2 | 0 |
| 4 | 0x146e1a2 | 0x146e1a9 | 2 | 2 |
| 5 | 0x146e1b3 | 0x146e1b8 | 1 | 1 |
| 6 | 0x146e1ba | 0x146e1bf | 2 | 2 |
| 7 | 0x146e1c1 | 0x146e1c3 | 1 | 2 |
| 8 | 0x146e30e | 0x146e395 | 1 | 0 |
| 9 | 0x146e1c9 | 0x146e1cd | 2 | 2 |
| 10 | 0x146e1cf | 0x146e1cf | 1 | 1 |
| 11 | 0x146e1d2 | 0x146e1d8 | 2 | 2 |
| 12 | 0x146e1da | 0x146e1de | 1 | 2 |
| 13 | 0x146e1e0 | 0x146e1e6 | 1 | 2 |
| 14 | 0x146e1ec | 0x146e1ee | 1 | 2 |
| 15 | 0x146e30e | 0x146e395 | 2 | 0 |
| 16 | 0x146e1f4 | 0x146e205 | 2 | 2 |
| 17 | 0x146e207 | 0x146e20e | 2 | 2 |
| 18 | 0x146e312 | 0x146e314 | 1 | 2 |
| 19 | 0x146e1ab | 0x146e395 | 1 | 0 |
| 20 | 0x146e31a | 0x146e32b | 1 | 2 |
| 21 | 0x146e1ab | 0x146e395 | 1 | 0 |
| 22 | 0x146e331 | 0x146e338 | 1 | 2 |
| 23 | 0x146e33a | 0x146e344 | 1 | 2 |
| 24 | 0x146e346 | 0x146e34d | 2 | 2 |
| 25 | 0x146e34f | 0x146e350 | 1 | 2 |
| 26 | 0x146e352 | 0x146e354 | 2 | 2 |
| 27 | 0x146e366 | 0x146e366 | 1 | 2 |
| 28 | 0x146e356 | 0x146e359 | 2 | 2 |
| 29 | 0x146e35b | 0x146e35c | 1 | 1 |
| 30 | 0x146e361 | 0x146e364 | 2 | 1 |
| 31 | 0x146e368 | 0x146e36c | 3 | 2 |
| 32 | 0x146e36e | 0x146e37e | 2 | 2 |
| 33 | 0x146e1ab | 0x146e395 | 3 | 0 |
| 34 | 0x146e214 | 0x146e217 | 1 | 2 |
| 35 | 0x146e219 | 0x146e228 | 2 | 2 |
| 36 | 0x146e38e | 0x146e395 | 1 | 0 |
| 37 | 0x146e22e | 0x146e235 | 1 | 2 |
| 38 | 0x146e38e | 0x146e395 | 1 | 0 |
| 39 | 0x146e23b | 0x146e23f | 1 | 2 |
| 40 | 0x146e241 | 0x146e249 | 1 | 2 |
| 41 | 0x146e24f | 0x146e25a | 1 | 2 |
| 42 | 0x146e260 | 0x146e266 | 1 | 2 |
| 43 | 0x146e38e | 0x146e395 | 3 | 0 |
| 44 | 0x146e26c | 0x146e27b | 1 | 2 |
| 45 | 0x146e38e | 0x146e395 | 1 | 0 |
| 46 | 0x146e281 | 0x146e286 | 1 | 2 |
| 47 | 0x146e288 | 0x146e28f | 1 | 2 |
| 48 | 0x146e291 | 0x146e295 | 1 | 2 |
| 49 | 0x146e30e | 0x146e395 | 1 | 0 |
| 50 | 0x146e297 | 0x146e2a6 | 4 | 2 |
| 51 | 0x146e2ac | 0x146e2b6 | 1 | 2 |
| 52 | 0x146e2b8 | 0x146e2b8 | 1 | 1 |
| 53 | 0x146e2bf | 0x146e2c1 | 2 | 2 |
| 54 | 0x146e2c3 | 0x146e2c9 | 1 | 2 |
| 55 | 0x146e2cb | 0x146e2cd | 3 | 2 |
| 56 | 0x146e2cf | 0x146e2d4 | 1 | 2 |
| 57 | 0x146e2d6 | 0x146e2d6 | 1 | 1 |
| 58 | 0x146e2d8 | 0x146e2dc | 2 | 2 |
| 59 | 0x146e2de | 0x146e2ee | 2 | 2 |
| 60 | 0x146e2f0 | 0x146e2f3 | 2 | 2 |
| 61 | 0x146e2f5 | 0x146e2f6 | 1 | 1 |
| 62 | 0x146e1ab | 0x146e395 | 3 | 0 |
| 63 | 0x146e1ab | 0x146e395 | 1 | 0 |
| 64 | 0x146e1ab | 0x146e395 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_10` | local | 2 |
| `iStack_c` | local | 2 |
| `iVar11` | local | 3 |
| `iVar12` | local | 11 |
| `iVar7` | local | 12 |
| `param_1` | param | 5 |
| `piVar6` | local | 1 |
| `psStack_20` | local | 2 |
| `puVar1` | local | 1 |
| `puVar5` | local | 3 |
| `puVar8` | local | 6 |
| `pvStack_8` | local | 6 |
| `pvVar2` | local | 1 |
| `pvVar4` | local | 1 |
| `uVar10` | local | 10 |
| `uVar3` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x1272c, 4) |
| call_arg | callee: (const, 0x41c4f6e0, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (const, 0x41c4f6e0, 4) |
| call_arg | callee: (const, 0x41c4f6e0, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (const, 0x41c4f6e0, 4) |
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
| `(const, 0x1272c, 4)` | `—` | `(const, 0x1272c, 4)` | `0x146e220` | Yes | No |  |
| `(const, 0x41c4f6e0, 4)` | `—` | `(const, 0x41c4f6e0, 4)` | `0x146e29e` | Yes | No |  |
| `(const, 0x41c4f6e0, 4)` | `—` | `(const, 0x41c4f6e0, 4)` | `0x146e303` | Yes | No |  |
| `(const, 0x41c4f6e0, 4)` | `—` | `(const, 0x41c4f6e0, 4)` | `0x146e327` | Yes | No |  |
| `(const, 0x41c4f6e0, 4)` | `—` | `(const, 0x41c4f6e0, 4)` | `0x146e387` | Yes | No |  |
