# Function: `FUN_00666780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x666780` |
| **Signature** | `undefined FUN_00666780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x666780\n0x666788"]
    BB1["Block 1\n0x66678e\n0x6667a0"]
    BB2["Block 2\n0x6667a2\n0x6667a2"]
    BB3["Block 3\n0x6667a6\n0x6667b5"]
    BB4["Block 4\n0x666928\n0x66692d"]
    BB5["Block 5\n0x666987\n0x6669c1"]
    BB6["Block 6\n0x66692f\n0x666932"]
    BB7["Block 7\n0x666938\n0x666984"]
    BB8["Block 8\n0x6667bb\n0x6667bb"]
    BB9["Block 9\n0x666913\n0x666925"]
    BB10["Block 10\n0x6667c1\n0x6667c6"]
    BB11["Block 11\n0x666874\n0x666878"]
    BB12["Block 12\n0x66687a\n0x666881"]
    BB13["Block 13\n0x666883\n0x66689b"]
    BB14["Block 14\n0x6668fe\n0x666910"]
    BB15["Block 15\n0x66689d\n0x6668e6"]
    BB16["Block 16\n0x6668e9\n0x6668fb"]
    BB17["Block 17\n0x6667cc\n0x6667d1"]
    BB18["Block 18\n0x66681b\n0x666842"]
    BB19["Block 19\n0x666849\n0x666849"]
    BB20["Block 20\n0x666844\n0x666847"]
    BB21["Block 21\n0x66684c\n0x666871"]
    BB22["Block 22\n0x6667d3\n0x6667d6"]
    BB23["Block 23\n0x6669c3\n0x6669c8"]
    BB24["Block 24\n0x6667dc\n0x666818"]
    BB25["Block 25\n0x66678a\n0x66678b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB23
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x666780 | 0x666788 | 0 | 2 |
| 1 | 0x66678e | 0x6667a0 | 1 | 2 |
| 2 | 0x6667a2 | 0x6667a2 | 1 | 1 |
| 3 | 0x6667a6 | 0x6667b5 | 2 | 2 |
| 4 | 0x666928 | 0x66692d | 1 | 2 |
| 5 | 0x666987 | 0x6669c1 | 1 | 1 |
| 6 | 0x66692f | 0x666932 | 1 | 2 |
| 7 | 0x666938 | 0x666984 | 1 | 0 |
| 8 | 0x6667bb | 0x6667bb | 1 | 2 |
| 9 | 0x666913 | 0x666925 | 1 | 0 |
| 10 | 0x6667c1 | 0x6667c6 | 1 | 2 |
| 11 | 0x666874 | 0x666878 | 1 | 2 |
| 12 | 0x66687a | 0x666881 | 1 | 2 |
| 13 | 0x666883 | 0x66689b | 1 | 2 |
| 14 | 0x6668fe | 0x666910 | 2 | 0 |
| 15 | 0x66689d | 0x6668e6 | 1 | 1 |
| 16 | 0x6668e9 | 0x6668fb | 2 | 0 |
| 17 | 0x6667cc | 0x6667d1 | 1 | 2 |
| 18 | 0x66681b | 0x666842 | 1 | 2 |
| 19 | 0x666849 | 0x666849 | 1 | 1 |
| 20 | 0x666844 | 0x666847 | 1 | 1 |
| 21 | 0x66684c | 0x666871 | 2 | 0 |
| 22 | 0x6667d3 | 0x6667d6 | 1 | 2 |
| 23 | 0x6669c3 | 0x6669c8 | 3 | 0 |
| 24 | 0x6667dc | 0x666818 | 1 | 0 |
| 25 | 0x66678a | 0x66678b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `uVar5` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x661bb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x666360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x666360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x609ff0, 8) |
| call_arg | callee: (ram, 0x69dcd0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x666360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x666360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x666360, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f0b0, 8) |
| call_arg | callee: (ram, 0x666360, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00666780["FUN_00666780"]
    FUN_00661bb0_callee["FUN_00661bb0"]
    FUN_00666780 -->|"call"| FUN_00661bb0_callee
    None_callee[""]
    FUN_00666780 --->|"indirect"| None_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_00666780 -->|"call"| FUN_00618970_callee
    FUN_00666360_callee["FUN_00666360"]
    FUN_00666780 -->|"call"| FUN_00666360_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00666780 -->|"call"| FUN_005effe0_callee
    FUN_00666360_callee["FUN_00666360"]
    FUN_00666780 -->|"call"| FUN_00666360_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00666780 -->|"call"| FUN_0056e210_callee
    FUN_00609ff0_callee["FUN_00609ff0"]
    FUN_00666780 -->|"call"| FUN_00609ff0_callee
    FUN_0069dcd0_callee["FUN_0069dcd0"]
    FUN_00666780 -->|"call"| FUN_0069dcd0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00666780 -->|"call"| FUN_006a0050_callee
    FUN_0069f0b0_callee["FUN_0069f0b0"]
    FUN_00666780 -->|"call"| FUN_0069f0b0_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00666780 -->|"call"| FUN_006a0050_callee
    FUN_0069f0b0_callee["FUN_0069f0b0"]
    FUN_00666780 -->|"call"| FUN_0069f0b0_callee
    FUN_00666360_callee["FUN_00666360"]
    FUN_00666780 -->|"call"| FUN_00666360_callee
    FUN_00666360_callee["FUN_00666360"]
    FUN_00666780 -->|"call"| FUN_00666360_callee
    FUN_00666360_callee["FUN_00666360"]
    FUN_00666780 -->|"call"| FUN_00666360_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00666780 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00661bb0` | `—` | `0x661bb0` | `0x666796` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6667ad` | Yes | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x666801` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x66680e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x66682f` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x666867` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x666885` | No | No |  |
| `FUN_00609ff0` | `—` | `0x609ff0` | `0x66688f` | No | No |  |
| `FUN_0069dcd0` | `—` | `0x69dcd0` | `0x66689f` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x6668b1` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x6668c0` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x6668d2` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x6668e1` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x6668f1` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x666906` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x66691b` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x66694c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x66695b` | No | No |  |
| `FUN_0069f0b0` | `—` | `0x69f0b0` | `0x66696a` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x66697a` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x6669af` | No | No |  |
| `FUN_00666360` | `—` | `0x666360` | `0x6669bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fba8` | — | — | DATA | No | Yes |
