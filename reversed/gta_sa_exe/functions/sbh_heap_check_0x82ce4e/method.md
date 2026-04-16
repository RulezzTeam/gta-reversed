# Function: `___sbh_heap_check`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ce4e` |
| **Signature** | `undefined ___sbh_heap_check(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_heap_check

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x82ce4e\n0x82ce71"]
    BB1["Block 1\n0x82ce73\n0x82ce77"]
    BB2["Block 2\n0x82ce78\n0x82ce8f"]
    BB3["Block 3\n0x82ce9a\n0x82ceab"]
    BB4["Block 4\n0x82ce93\n0x82d127"]
    BB5["Block 5\n0x82ceb1\n0x82ced8"]
    BB6["Block 6\n0x82cedc\n0x82ceed"]
    BB7["Block 7\n0x82cef3\n0x82cef3"]
    BB8["Block 8\n0x82cef3\n0x82cef3"]
    BB9["Block 9\n0x82cef5\n0x82cef5"]
    BB10["Block 10\n0x82cefb\n0x82cf0b"]
    BB11["Block 11\n0x82ce93\n0x82d131"]
    BB12["Block 12\n0x82cf11\n0x82cf16"]
    BB13["Block 13\n0x82cf1c\n0x82cf29"]
    BB14["Block 14\n0x82cf2f\n0x82cf32"]
    BB15["Block 15\n0x82ce93\n0x82d141"]
    BB16["Block 16\n0x82cf38\n0x82cf3f"]
    BB17["Block 17\n0x82cf53\n0x82cf5c"]
    BB18["Block 18\n0x82cf5e\n0x82cf60"]
    BB19["Block 19\n0x82cf61\n0x82cf68"]
    BB20["Block 20\n0x82cf41\n0x82cf48"]
    BB21["Block 21\n0x82ce93\n0x82d135"]
    BB22["Block 22\n0x82cf4e\n0x82cf51"]
    BB23["Block 23\n0x82cf6a\n0x82cf6d"]
    BB24["Block 24\n0x82cf73\n0x82cf76"]
    BB25["Block 25\n0x82cf7c\n0x82cf82"]
    BB26["Block 26\n0x82ce93\n0x82d13d"]
    BB27["Block 27\n0x82cf88\n0x82cf8e"]
    BB28["Block 28\n0x82ce93\n0x82d139"]
    BB29["Block 29\n0x82cf94\n0x82cf98"]
    BB30["Block 30\n0x82cf9a\n0x82cf9a"]
    BB31["Block 31\n0x82ce93\n0x82d139"]
    BB32["Block 32\n0x82cfa0\n0x82cfaa"]
    BB33["Block 33\n0x82cfb0\n0x82cfb8"]
    BB34["Block 34\n0x82ce93\n0x82d145"]
    BB35["Block 35\n0x82cfbe\n0x82cfbe"]
    BB36["Block 36\n0x82cfc0\n0x82cfd2"]
    BB37["Block 37\n0x82cfd8\n0x82cfe2"]
    BB38["Block 38\n0x82cfe4\n0x82cfe9"]
    BB39["Block 39\n0x82cfef\n0x82cff7"]
    BB40["Block 40\n0x82ce93\n0x82d155"]
    BB41["Block 41\n0x82cffd\n0x82d010"]
    BB42["Block 42\n0x82ce93\n0x82d149"]
    BB43["Block 43\n0x82d016\n0x82d018"]
    BB44["Block 44\n0x82d01a\n0x82d026"]
    BB45["Block 45\n0x82d028\n0x82d02a"]
    BB46["Block 46\n0x82ce93\n0x82d149"]
    BB47["Block 47\n0x82d030\n0x82d039"]
    BB48["Block 48\n0x82d03b\n0x82d03d"]
    BB49["Block 49\n0x82d03e\n0x82d040"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB16
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB13
    BB33 -->|"branch false"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 23 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ce4e | 0x82ce71 | 0 | 2 |
| 1 | 0x82ce73 | 0x82ce77 | 1 | 0 |
| 2 | 0x82ce78 | 0x82ce8f | 1 | 2 |
| 3 | 0x82ce9a | 0x82ceab | 2 | 2 |
| 4 | 0x82ce93 | 0x82d127 | 1 | 0 |
| 5 | 0x82ceb1 | 0x82ced8 | 1 | 1 |
| 6 | 0x82cedc | 0x82ceed | 2 | 1 |
| 7 | 0x82cef3 | 0x82cef3 | 2 | 2 |
| 8 | 0x82cef3 | 0x82cef3 | 1 | 1 |
| 9 | 0x82cef5 | 0x82cef5 | 1 | 2 |
| 10 | 0x82cefb | 0x82cf0b | 1 | 2 |
| 11 | 0x82ce93 | 0x82d131 | 1 | 0 |
| 12 | 0x82cf11 | 0x82cf16 | 1 | 1 |
| 13 | 0x82cf1c | 0x82cf29 | 2 | 2 |
| 14 | 0x82cf2f | 0x82cf32 | 1 | 2 |
| 15 | 0x82ce93 | 0x82d141 | 2 | 0 |
| 16 | 0x82cf38 | 0x82cf3f | 2 | 2 |
| 17 | 0x82cf53 | 0x82cf5c | 1 | 2 |
| 18 | 0x82cf5e | 0x82cf60 | 1 | 1 |
| 19 | 0x82cf61 | 0x82cf68 | 2 | 1 |
| 20 | 0x82cf41 | 0x82cf48 | 1 | 2 |
| 21 | 0x82ce93 | 0x82d135 | 1 | 0 |
| 22 | 0x82cf4e | 0x82cf51 | 1 | 1 |
| 23 | 0x82cf6a | 0x82cf6d | 2 | 2 |
| 24 | 0x82cf73 | 0x82cf76 | 1 | 2 |
| 25 | 0x82cf7c | 0x82cf82 | 1 | 2 |
| 26 | 0x82ce93 | 0x82d13d | 3 | 0 |
| 27 | 0x82cf88 | 0x82cf8e | 1 | 2 |
| 28 | 0x82ce93 | 0x82d139 | 1 | 0 |
| 29 | 0x82cf94 | 0x82cf98 | 1 | 2 |
| 30 | 0x82cf9a | 0x82cf9a | 1 | 2 |
| 31 | 0x82ce93 | 0x82d139 | 1 | 0 |
| 32 | 0x82cfa0 | 0x82cfaa | 1 | 2 |
| 33 | 0x82cfb0 | 0x82cfb8 | 1 | 2 |
| 34 | 0x82ce93 | 0x82d145 | 1 | 0 |
| 35 | 0x82cfbe | 0x82cfbe | 1 | 1 |
| 36 | 0x82cfc0 | 0x82cfd2 | 2 | 2 |
| 37 | 0x82cfd8 | 0x82cfe2 | 2 | 2 |
| 38 | 0x82cfe4 | 0x82cfe9 | 1 | 2 |
| 39 | 0x82cfef | 0x82cff7 | 1 | 2 |
| 40 | 0x82ce93 | 0x82d155 | 2 | 0 |
| 41 | 0x82cffd | 0x82d010 | 1 | 2 |
| 42 | 0x82ce93 | 0x82d149 | 1 | 0 |
| 43 | 0x82d016 | 0x82d018 | 2 | 2 |
| 44 | 0x82d01a | 0x82d026 | 1 | 2 |
| 45 | 0x82d028 | 0x82d02a | 2 | 2 |
| 46 | 0x82ce93 | 0x82d149 | 1 | 0 |
| 47 | 0x82d030 | 0x82d039 | 1 | 2 |
| 48 | 0x82d03b | 0x82d03d | 1 | 1 |
| 49 | 0x82d03e | 0x82d040 | 2 | 2 |
| 50 | 0x82ce93 | 0x82d14d | 1 | 0 |
| 51 | 0x82d046 | 0x82d04c | 1 | 2 |
| 52 | 0x82ce93 | 0x82d151 | 1 | 0 |
| 53 | 0x82d052 | 0x82d05d | 1 | 2 |
| 54 | 0x82d063 | 0x82d067 | 2 | 2 |
| 55 | 0x82d069 | 0x82d071 | 1 | 2 |
| 56 | 0x82d07f | 0x82d087 | 1 | 1 |
| 57 | 0x82d073 | 0x82d07d | 1 | 1 |
| 58 | 0x82d08a | 0x82d090 | 4 | 2 |
| 59 | 0x82d096 | 0x82d0a0 | 1 | 2 |
| 60 | 0x82ce93 | 0x82d15d | 2 | 0 |
| 61 | 0x82d0a6 | 0x82d0a8 | 1 | 2 |
| 62 | 0x82ce93 | 0x82d159 | 1 | 0 |
| 63 | 0x82d0ae | 0x82d0b4 | 1 | 2 |
| 64 | 0x82d0c0 | 0x82d0c6 | 2 | 2 |
| 65 | 0x82d0cc | 0x82d0d1 | 1 | 2 |
| 66 | 0x82ce93 | 0x82d161 | 2 | 0 |
| 67 | 0x82d0d7 | 0x82d0f5 | 1 | 2 |
| 68 | 0x82d0fb | 0x82d100 | 1 | 2 |
| 69 | 0x82d102 | 0x82d108 | 1 | 2 |
| 70 | 0x82ce93 | 0x82d165 | 2 | 0 |
| 71 | 0x82d10a | 0x82d11c | 1 | 2 |
| 72 | 0x82ce91 | 0x82ce97 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 3 |
| `bVar11` | local | 1 |
| `iStack_10` | local | 15 |
| `iStack_20` | local | 13 |
| `iVar4` | local | 9 |
| `iVar7` | local | 6 |
| `lp` | local | 1 |
| `puStack_28` | local | 15 |
| `puStack_30` | local | 14 |
| `puStack_34` | local | 11 |
| `puStack_38` | local | 11 |
| `puStack_3c` | local | 14 |
| `puStack_c` | local | 15 |
| `puVar10` | local | 6 |
| `puVar2` | local | 13 |
| `puVar6` | local | 4 |
| `puVar8` | local | 10 |
| `puVar9` | local | 10 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 17 |
| `uStack_1c` | local | 16 |
| `uStack_24` | local | 15 |
| `uStack_2c` | local | 16 |
| `uStack_8` | local | 19 |
| `uVar3` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8581a0, 8) |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8581a0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8581a0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |

## Call Graph

```mermaid
flowchart LR
    ___sbh_heap_check["___sbh_heap_check"]
    None_callee[""]
    ___sbh_heap_check -->|"call"| None_callee
    None_callee[""]
    ___sbh_heap_check -->|"call"| None_callee
    None_callee[""]
    ___sbh_heap_check -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8581a0` | `—` | `0x8581a0` | `0x82ce69` | No | No |  |
| `0x8581a0` | `—` | `0x8581a0` | `0x82cea3` | No | No |  |
| `0x8581a0` | `—` | `0x8581a0` | `0x82cf03` | No | No |  |
