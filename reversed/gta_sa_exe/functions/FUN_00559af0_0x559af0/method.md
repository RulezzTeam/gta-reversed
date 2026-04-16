# Function: `FUN_00559af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559af0` |
| **Signature** | `undefined FUN_00559af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x559af0\n0x559b03"]
    BB1["Block 1\n0x559ef9\n0x559f4e"]
    BB2["Block 2\n0x559f50\n0x559f52"]
    BB3["Block 3\n0x559ea7\n0x559eee"]
    BB4["Block 4\n0x559e7b\n0x559ea6"]
    BB5["Block 5\n0x559e4f\n0x559e7a"]
    BB6["Block 6\n0x559e23\n0x559e4e"]
    BB7["Block 7\n0x559e1a\n0x559e22"]
    BB8["Block 8\n0x559e05\n0x559e19"]
    BB9["Block 9\n0x559de4\n0x559e04"]
    BB10["Block 10\n0x559dc9\n0x559de3"]
    BB11["Block 11\n0x559d62\n0x559da9"]
    BB12["Block 12\n0x559daf\n0x559dba"]
    BB13["Block 13\n0x559dc0\n0x559dc8"]
    BB14["Block 14\n0x559f58\n0x559f58"]
    BB15["Block 15\n0x559cc5\n0x559d42"]
    BB16["Block 16\n0x559d48\n0x559d53"]
    BB17["Block 17\n0x559d59\n0x559d61"]
    BB18["Block 18\n0x559f58\n0x559f58"]
    BB19["Block 19\n0x559c61\n0x559cb6"]
    BB20["Block 20\n0x559f58\n0x559f58"]
    BB21["Block 21\n0x559c25\n0x559c5f"]
    BB22["Block 22\n0x559bb3\n0x559bf5"]
    BB23["Block 23\n0x559bfb\n0x559c16"]
    BB24["Block 24\n0x559c1c\n0x559c24"]
    BB25["Block 25\n0x559b41\n0x559ba4"]
    BB26["Block 26\n0x559baa\n0x559bb2"]
    BB27["Block 27\n0x559f58\n0x559f58"]
    BB28["Block 28\n0x559b0a\n0x559b1d"]
    BB29["Block 29\n0x559b23\n0x559b34"]
    BB30["Block 30\n0x559b3a\n0x559b40"]
    BB31["Block 31\n0x559ef2\n0x559ef8"]
    BB32["Block 32\n0x559cbe\n0x559cc4"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB27
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB27
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB32
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB27
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559af0 | 0x559b03 | 0 | 17 |
| 1 | 0x559ef9 | 0x559f4e | 1 | 2 |
| 2 | 0x559f50 | 0x559f52 | 1 | 1 |
| 3 | 0x559ea7 | 0x559eee | 1 | 2 |
| 4 | 0x559e7b | 0x559ea6 | 1 | 0 |
| 5 | 0x559e4f | 0x559e7a | 1 | 0 |
| 6 | 0x559e23 | 0x559e4e | 1 | 0 |
| 7 | 0x559e1a | 0x559e22 | 1 | 0 |
| 8 | 0x559e05 | 0x559e19 | 1 | 0 |
| 9 | 0x559de4 | 0x559e04 | 1 | 0 |
| 10 | 0x559dc9 | 0x559de3 | 1 | 0 |
| 11 | 0x559d62 | 0x559da9 | 1 | 2 |
| 12 | 0x559daf | 0x559dba | 1 | 2 |
| 13 | 0x559dc0 | 0x559dc8 | 1 | 0 |
| 14 | 0x559f58 | 0x559f58 | 1 | 0 |
| 15 | 0x559cc5 | 0x559d42 | 1 | 2 |
| 16 | 0x559d48 | 0x559d53 | 1 | 2 |
| 17 | 0x559d59 | 0x559d61 | 1 | 0 |
| 18 | 0x559f58 | 0x559f58 | 1 | 0 |
| 19 | 0x559c61 | 0x559cb6 | 1 | 2 |
| 20 | 0x559f58 | 0x559f58 | 1 | 0 |
| 21 | 0x559c25 | 0x559c5f | 1 | 1 |
| 22 | 0x559bb3 | 0x559bf5 | 1 | 1 |
| 23 | 0x559bfb | 0x559c16 | 2 | 2 |
| 24 | 0x559c1c | 0x559c24 | 1 | 0 |
| 25 | 0x559b41 | 0x559ba4 | 1 | 2 |
| 26 | 0x559baa | 0x559bb2 | 1 | 0 |
| 27 | 0x559f58 | 0x559f58 | 6 | 0 |
| 28 | 0x559b0a | 0x559b1d | 1 | 2 |
| 29 | 0x559b23 | 0x559b34 | 1 | 2 |
| 30 | 0x559b3a | 0x559b40 | 1 | 0 |
| 31 | 0x559ef2 | 0x559ef8 | 2 | 0 |
| 32 | 0x559cbe | 0x559cc4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 18 |
| `fVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x420800, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x420800, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x404330, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x404330, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x404330, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00559af0["FUN_00559af0"]
    FUN_004b3fc0_caller["FUN_004b3fc0"]
    FUN_004b3fc0_caller --> FUN_00559af0
    FUN_0060a537_caller["FUN_0060a537"]
    FUN_0060a537_caller --> FUN_00559af0
    FUN_0060a8d0_caller["FUN_0060a8d0"]
    FUN_0060a8d0_caller --> FUN_00559af0
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00559af0
    FUN_004b3a60_caller["FUN_004b3a60"]
    FUN_004b3a60_caller --> FUN_00559af0
    FUN_0067dbe0_caller["FUN_0067dbe0"]
    FUN_0067dbe0_caller --> FUN_00559af0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00559af0
    FUN_0067d7a0_caller["FUN_0067d7a0"]
    FUN_0067d7a0_caller --> FUN_00559af0
    FUN_00589190_caller["FUN_00589190"]
    FUN_00589190_caller --> FUN_00559af0
    FUN_0060a8a0_caller["FUN_0060a8a0"]
    FUN_0060a8a0_caller --> FUN_00559af0
    FUN_00679b80_caller["FUN_00679b80"]
    FUN_00679b80_caller --> FUN_00559af0
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00559af0
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00559af0
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> FUN_00559af0
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_00559af0
    FUN_00589270_caller["FUN_00589270"]
    FUN_00589270_caller --> FUN_00559af0
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_00559af0
    FUN_00420800_callee["FUN_00420800"]
    FUN_00559af0 -->|"call"| FUN_00420800_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00559af0 -->|"call"| FUN_00420800_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_00559af0 -->|"call"| FUN_00404330_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_00559af0 -->|"call"| FUN_00404330_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_00559af0 -->|"call"| FUN_00404330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_0060a537` | `—` | `0x60a537` |
| `FUN_0060a8d0` | `—` | `0x60a8d0` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |
| `FUN_0067dbe0` | `—` | `0x67dbe0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |
| `FUN_00589190` | `—` | `0x589190` |
| `FUN_0060a8a0` | `—` | `0x60a8a0` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_00589270` | `—` | `0x589270` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_0060a550` | `—` | `0x60a550` |
| `FUN_0061c740` | `—` | `0x61c740` |
| `FUN_0056f210` | `—` | `0x56f210` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420800` | `—` | `0x420800` | `0x559b63` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x559bd5` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x559e3a` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x559e66` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x559e92` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d6f1` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f2be` | FUN_0056f210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f2cb` | FUN_0056f210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67de88` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b40d5` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3ceb` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a539` | FUN_0060a537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a956` | FUN_0060a8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a8ac` | FUN_0060a8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c78f` | FUN_0061c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679c1b` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679c2a` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ddd8` | FUN_0067dbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b945b` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b952e` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b953f` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc484` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc79b` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0422` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eb26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f19d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a5cf` | FUN_0060a550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d517` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d930` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b3b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ac49` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623be9` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4e5e` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcac8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57015d` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f02c` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f0a6` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5891c3` | FUN_00589190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5892e0` | FUN_00589270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1f89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
