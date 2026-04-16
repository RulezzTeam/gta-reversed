# Function: `FUN_004cce60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cce60` |
| **Signature** | `undefined FUN_004cce60(void)` |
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
    BB0["Block 0\n0x4cce60\n0x4ccead"]
    BB1["Block 1\n0x4ccf39\n0x4ccf41"]
    BB2["Block 2\n0x4cceb3\n0x4cceb6"]
    BB3["Block 3\n0x4ccebc\n0x4ccebf"]
    BB4["Block 4\n0x4ccfd9\n0x4ccfe3"]
    BB5["Block 5\n0x4ccfe5\n0x4ccfe5"]
    BB6["Block 6\n0x4ccfec\n0x4ccff0"]
    BB7["Block 7\n0x4ccff2\n0x4cd018"]
    BB8["Block 8\n0x4ccec5\n0x4cced2"]
    BB9["Block 9\n0x4ccefe\n0x4ccf03"]
    BB10["Block 10\n0x4ccf09\n0x4ccf14"]
    BB11["Block 11\n0x4ccf1a\n0x4ccf20"]
    BB12["Block 12\n0x4ccf42\n0x4ccf5b"]
    BB13["Block 13\n0x4ccf5d\n0x4ccf64"]
    BB14["Block 14\n0x4ccf66\n0x4ccf6d"]
    BB15["Block 15\n0x4ccf6f\n0x4ccf77"]
    BB16["Block 16\n0x4ccf79\n0x4ccf7c"]
    BB17["Block 17\n0x4ccf7e\n0x4ccf81"]
    BB18["Block 18\n0x4ccfa0\n0x4ccfa0"]
    BB19["Block 19\n0x4ccf83\n0x4ccf86"]
    BB20["Block 20\n0x4ccf88\n0x4ccf8b"]
    BB21["Block 21\n0x4ccf8d\n0x4ccf90"]
    BB22["Block 22\n0x4ccf97\n0x4ccf9e"]
    BB23["Block 23\n0x4ccf92\n0x4ccf95"]
    BB24["Block 24\n0x4ccfa7\n0x4ccfc1"]
    BB25["Block 25\n0x4ccf39\n0x4ccf41"]
    BB26["Block 26\n0x4ccf21\n0x4ccf26"]
    BB27["Block 27\n0x4ccf2c\n0x4ccf33"]
    BB28["Block 28\n0x4ccfc4\n0x4ccfd8"]
    BB29["Block 29\n0x4ccf39\n0x4ccf41"]
    BB30["Block 30\n0x4cced9\n0x4ccede"]
    BB31["Block 31\n0x4ccee4\n0x4ccef1"]
    BB32["Block 32\n0x4ccef7\n0x4ccefd"]
    BB33["Block 33\n0x4cd01d\n0x4cd028"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB29
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB33
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB33
    BB8 -->|"switch case"| BB30
    BB8 -->|"switch case"| BB26
    BB8 -->|"switch case"| BB12
    BB8 -->|"switch case"| BB33
    BB8 -->|"switch case"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB29
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB29
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cce60 | 0x4ccead | 0 | 2 |
| 1 | 0x4ccf39 | 0x4ccf41 | 1 | 0 |
| 2 | 0x4cceb3 | 0x4cceb6 | 1 | 2 |
| 3 | 0x4ccebc | 0x4ccebf | 1 | 2 |
| 4 | 0x4ccfd9 | 0x4ccfe3 | 2 | 2 |
| 5 | 0x4ccfe5 | 0x4ccfe5 | 1 | 1 |
| 6 | 0x4ccfec | 0x4ccff0 | 2 | 2 |
| 7 | 0x4ccff2 | 0x4cd018 | 1 | 1 |
| 8 | 0x4ccec5 | 0x4cced2 | 1 | 5 |
| 9 | 0x4ccefe | 0x4ccf03 | 1 | 2 |
| 10 | 0x4ccf09 | 0x4ccf14 | 1 | 2 |
| 11 | 0x4ccf1a | 0x4ccf20 | 1 | 0 |
| 12 | 0x4ccf42 | 0x4ccf5b | 1 | 2 |
| 13 | 0x4ccf5d | 0x4ccf64 | 1 | 2 |
| 14 | 0x4ccf66 | 0x4ccf6d | 1 | 2 |
| 15 | 0x4ccf6f | 0x4ccf77 | 2 | 2 |
| 16 | 0x4ccf79 | 0x4ccf7c | 1 | 2 |
| 17 | 0x4ccf7e | 0x4ccf81 | 1 | 2 |
| 18 | 0x4ccfa0 | 0x4ccfa0 | 3 | 1 |
| 19 | 0x4ccf83 | 0x4ccf86 | 1 | 2 |
| 20 | 0x4ccf88 | 0x4ccf8b | 1 | 2 |
| 21 | 0x4ccf8d | 0x4ccf90 | 1 | 2 |
| 22 | 0x4ccf97 | 0x4ccf9e | 3 | 1 |
| 23 | 0x4ccf92 | 0x4ccf95 | 1 | 1 |
| 24 | 0x4ccfa7 | 0x4ccfc1 | 3 | 1 |
| 25 | 0x4ccf39 | 0x4ccf41 | 2 | 0 |
| 26 | 0x4ccf21 | 0x4ccf26 | 1 | 2 |
| 27 | 0x4ccf2c | 0x4ccf33 | 1 | 2 |
| 28 | 0x4ccfc4 | 0x4ccfd8 | 3 | 0 |
| 29 | 0x4ccf39 | 0x4ccf41 | 1 | 0 |
| 30 | 0x4cced9 | 0x4ccede | 1 | 2 |
| 31 | 0x4ccee4 | 0x4ccef1 | 1 | 2 |
| 32 | 0x4ccef7 | 0x4ccefd | 1 | 0 |
| 33 | 0x4cd01d | 0x4cd028 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `tStack_10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000fe, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cc5c0, 8) |
| call_arg | callee: (ram, 0x4cb7c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cb9c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4ccd70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858304, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004cce60["FUN_004cce60"]
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_004cce60
    FUN_004cc5c0_callee["FUN_004cc5c0"]
    FUN_004cce60 -->|"call"| FUN_004cc5c0_callee
    FUN_004cb7c0_callee["FUN_004cb7c0"]
    FUN_004cce60 -->|"call"| FUN_004cb7c0_callee
    FUN_004cb9c0_callee["FUN_004cb9c0"]
    FUN_004cce60 -->|"call"| FUN_004cb9c0_callee
    FUN_004ccd70_callee["FUN_004ccd70"]
    FUN_004cce60 -->|"call"| FUN_004ccd70_callee
    None_callee[""]
    FUN_004cce60 -->|"call"| None_callee
    FUN_004cb530_callee["FUN_004cb530"]
    FUN_004cce60 -->|"call"| FUN_004cb530_callee
    None_callee[""]
    FUN_004cce60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cd250` | `—` | `0x4cd250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cc5c0` | `—` | `0x4cc5c0` | `0x4ccea6` | No | No |  |
| `FUN_004cb7c0` | `—` | `0x4cb7c0` | `0x4ccee7` | No | No |  |
| `FUN_004cb9c0` | `—` | `0x4cb9c0` | `0x4ccf0a` | No | No |  |
| `FUN_004ccd70` | `—` | `0x4ccd70` | `0x4ccf2c` | No | No |  |
| `0x858304` | `—` | `0x858304` | `0x4ccf4e` | No | No |  |
| `FUN_004cb530` | `—` | `0x4cb530` | `0x4ccfc5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cd004` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd33e` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7395` | FUN_007f72e0 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9e0` | — | FUN_004cce60 | — | READ | Yes | Yes |
