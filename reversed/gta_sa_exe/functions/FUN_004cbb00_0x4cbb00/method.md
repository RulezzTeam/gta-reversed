# Function: `FUN_004cbb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbb00` |
| **Signature** | `undefined FUN_004cbb00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbb00\n0x4cbb0f"]
    BB1["Block 1\n0x4cbb11\n0x4cbb1c"]
    BB2["Block 2\n0x4cbb1e\n0x4cbb26"]
    BB3["Block 3\n0x4cbb29\n0x4cbb2d"]
    BB4["Block 4\n0x4cbb2f\n0x4cbb31"]
    BB5["Block 5\n0x4cbc7e\n0x4cbc82"]
    BB6["Block 6\n0x4cbc89\n0x4cbc91"]
    BB7["Block 7\n0x4cbb37\n0x4cbb44"]
    BB8["Block 8\n0x4cbc2e\n0x4cbc33"]
    BB9["Block 9\n0x4cbc35\n0x4cbc3e"]
    BB10["Block 10\n0x4cbc40\n0x4cbc4e"]
    BB11["Block 11\n0x4cbbbd\n0x4cbbc2"]
    BB12["Block 12\n0x4cbbc8\n0x4cbbcd"]
    BB13["Block 13\n0x4cbc04\n0x4cbc0a"]
    BB14["Block 14\n0x4cbc0c\n0x4cbc0f"]
    BB15["Block 15\n0x4cbc11\n0x4cbc11"]
    BB16["Block 16\n0x4cbbcf\n0x4cbc02"]
    BB17["Block 17\n0x4cbc16\n0x4cbc1a"]
    BB18["Block 18\n0x4cbc1c\n0x4cbc2d"]
    BB19["Block 19\n0x4cbc78\n0x4cbc7d"]
    BB20["Block 20\n0x4cbc84\n0x4cbc84"]
    BB21["Block 21\n0x4cbc4f\n0x4cbc54"]
    BB22["Block 22\n0x4cbc56\n0x4cbc63"]
    BB23["Block 23\n0x4cbc65\n0x4cbc67"]
    BB24["Block 24\n0x4cbc69\n0x4cbc77"]
    BB25["Block 25\n0x4cbb4b\n0x4cbb50"]
    BB26["Block 26\n0x4cbb56\n0x4cbb5b"]
    BB27["Block 27\n0x4cbb92\n0x4cbb98"]
    BB28["Block 28\n0x4cbb9a\n0x4cbb9d"]
    BB29["Block 29\n0x4cbb9f\n0x4cbb9f"]
    BB30["Block 30\n0x4cbb5d\n0x4cbb90"]
    BB31["Block 31\n0x4cbba4\n0x4cbba8"]
    BB32["Block 32\n0x4cbbae\n0x4cbbbc"]
    BB33["Block 33\n0x4cbc89\n0x4cbc91"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB33
    BB7 -->|"switch case"| BB25
    BB7 -->|"switch case"| BB21
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB19
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB33
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbb00 | 0x4cbb0f | 0 | 1 |
| 1 | 0x4cbb11 | 0x4cbb1c | 2 | 2 |
| 2 | 0x4cbb1e | 0x4cbb26 | 1 | 1 |
| 3 | 0x4cbb29 | 0x4cbb2d | 2 | 2 |
| 4 | 0x4cbb2f | 0x4cbb31 | 1 | 2 |
| 5 | 0x4cbc7e | 0x4cbc82 | 1 | 2 |
| 6 | 0x4cbc89 | 0x4cbc91 | 1 | 0 |
| 7 | 0x4cbb37 | 0x4cbb44 | 1 | 6 |
| 8 | 0x4cbc2e | 0x4cbc33 | 1 | 2 |
| 9 | 0x4cbc35 | 0x4cbc3e | 1 | 2 |
| 10 | 0x4cbc40 | 0x4cbc4e | 1 | 0 |
| 11 | 0x4cbbbd | 0x4cbbc2 | 1 | 2 |
| 12 | 0x4cbbc8 | 0x4cbbcd | 1 | 2 |
| 13 | 0x4cbc04 | 0x4cbc0a | 1 | 2 |
| 14 | 0x4cbc0c | 0x4cbc0f | 1 | 2 |
| 15 | 0x4cbc11 | 0x4cbc11 | 1 | 1 |
| 16 | 0x4cbbcf | 0x4cbc02 | 1 | 1 |
| 17 | 0x4cbc16 | 0x4cbc1a | 4 | 2 |
| 18 | 0x4cbc1c | 0x4cbc2d | 1 | 0 |
| 19 | 0x4cbc78 | 0x4cbc7d | 1 | 0 |
| 20 | 0x4cbc84 | 0x4cbc84 | 2 | 1 |
| 21 | 0x4cbc4f | 0x4cbc54 | 1 | 2 |
| 22 | 0x4cbc56 | 0x4cbc63 | 1 | 2 |
| 23 | 0x4cbc65 | 0x4cbc67 | 1 | 2 |
| 24 | 0x4cbc69 | 0x4cbc77 | 1 | 0 |
| 25 | 0x4cbb4b | 0x4cbb50 | 1 | 2 |
| 26 | 0x4cbb56 | 0x4cbb5b | 1 | 2 |
| 27 | 0x4cbb92 | 0x4cbb98 | 1 | 2 |
| 28 | 0x4cbb9a | 0x4cbb9d | 1 | 2 |
| 29 | 0x4cbb9f | 0x4cbb9f | 1 | 1 |
| 30 | 0x4cbb5d | 0x4cbb90 | 1 | 1 |
| 31 | 0x4cbba4 | 0x4cbba8 | 4 | 2 |
| 32 | 0x4cbbae | 0x4cbbbc | 1 | 0 |
| 33 | 0x4cbc89 | 0x4cbc91 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `piVar1` | local | 4 |
| `piVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fde50, 8) |
| call_arg | callee: (ram, 0x7fdcd0, 8) |
| call_arg | callee: (ram, 0x4cb560, 8) |
| call_arg | callee: (ram, 0x4cb730, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cb560, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cb560, 8) |
| call_arg | callee: (ram, 0x4cb730, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cb560, 8) |
| call_arg | callee: (ram, 0x730b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cb560, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cb560, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cb560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cbb00["FUN_004cbb00"]
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_004cbb00
    FUN_007fde50_callee["FUN_007fde50"]
    FUN_004cbb00 -->|"call"| FUN_007fde50_callee
    FUN_007fdcd0_callee["FUN_007fdcd0"]
    FUN_004cbb00 -->|"call"| FUN_007fdcd0_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
    thunk_FUN_0040a288_callee["thunk_FUN_0040a288"]
    FUN_004cbb00 -->|"call"| thunk_FUN_0040a288_callee
    None_callee[""]
    FUN_004cbb00 --->|"indirect"| None_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
    None_callee[""]
    FUN_004cbb00 --->|"indirect"| None_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
    thunk_FUN_0040a288_callee["thunk_FUN_0040a288"]
    FUN_004cbb00 -->|"call"| thunk_FUN_0040a288_callee
    None_callee[""]
    FUN_004cbb00 --->|"indirect"| None_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
    FUN_00730b70_callee["FUN_00730b70"]
    FUN_004cbb00 -->|"call"| FUN_00730b70_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
    None_callee[""]
    FUN_004cbb00 --->|"indirect"| None_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
    None_callee[""]
    FUN_004cbb00 --->|"indirect"| None_callee
    FUN_004cb560_callee["FUN_004cb560"]
    FUN_004cbb00 -->|"call"| FUN_004cb560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cd250` | `—` | `0x4cd250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fde50` | `—` | `0x7fde50` | `0x4cbb12` | No | No |  |
| `FUN_007fdcd0` | `—` | `0x7fdcd0` | `0x4cbb21` | No | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbb5d` | No | No |  |
| `thunk_FUN_0040a288` | `—` | `0x4cb730` | `0x4cbb6b` | No | Yes | FUN_0040a288 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbb80` | Yes | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbb9f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbbb1` | Yes | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbbcf` | No | No |  |
| `thunk_FUN_0040a288` | `—` | `0x4cb730` | `0x4cbbdd` | No | Yes | FUN_0040a288 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbbf2` | Yes | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbc11` | No | No |  |
| `FUN_00730b70` | `—` | `0x730b70` | `0x4cbc1d` | No | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbc35` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbc43` | Yes | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbc56` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbc6c` | Yes | No |  |
| `FUN_004cb560` | `—` | `0x4cb560` | `0x4cbc84` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd325` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7385` | FUN_007f72e0 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9e0` | — | FUN_004cbb00 | — | READ | Yes | Yes |
