# Function: `FUN_00483720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x483720` |
| **Signature** | `undefined FUN_00483720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x483720\n0x483731"]
    BB1["Block 1\n0x483933\n0x483945"]
    BB2["Block 2\n0x483947\n0x483958"]
    BB3["Block 3\n0x483959\n0x48396e"]
    BB4["Block 4\n0x483970\n0x483970"]
    BB5["Block 5\n0x4838eb\n0x4838ff"]
    BB6["Block 6\n0x483910\n0x483915"]
    BB7["Block 7\n0x483901\n0x48390e"]
    BB8["Block 8\n0x48391f\n0x483932"]
    BB9["Block 9\n0x4838ad\n0x4838bf"]
    BB10["Block 10\n0x4838c1\n0x4838d2"]
    BB11["Block 11\n0x4838d3\n0x4838ea"]
    BB12["Block 12\n0x48386b\n0x483881"]
    BB13["Block 13\n0x483883\n0x483894"]
    BB14["Block 14\n0x483895\n0x4838ac"]
    BB15["Block 15\n0x48382c\n0x48383e"]
    BB16["Block 16\n0x48384b\n0x48384b"]
    BB17["Block 17\n0x483840\n0x483849"]
    BB18["Block 18\n0x483855\n0x48386a"]
    BB19["Block 19\n0x4837ee\n0x483800"]
    BB20["Block 20\n0x483802\n0x483813"]
    BB21["Block 21\n0x483814\n0x48382b"]
    BB22["Block 22\n0x4837b8\n0x4837d1"]
    BB23["Block 23\n0x4837d3\n0x4837df"]
    BB24["Block 24\n0x4837e0\n0x4837ed"]
    BB25["Block 25\n0x48377a\n0x48378c"]
    BB26["Block 26\n0x48378e\n0x48379f"]
    BB27["Block 27\n0x4837a0\n0x4837b7"]
    BB28["Block 28\n0x483738\n0x48374e"]
    BB29["Block 29\n0x483750\n0x483761"]
    BB30["Block 30\n0x483762\n0x483779"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x483720 | 0x483731 | 0 | 10 |
| 1 | 0x483933 | 0x483945 | 1 | 2 |
| 2 | 0x483947 | 0x483958 | 1 | 0 |
| 3 | 0x483959 | 0x48396e | 1 | 1 |
| 4 | 0x483970 | 0x483970 | 2 | 0 |
| 5 | 0x4838eb | 0x4838ff | 1 | 2 |
| 6 | 0x483910 | 0x483915 | 1 | 1 |
| 7 | 0x483901 | 0x48390e | 1 | 1 |
| 8 | 0x48391f | 0x483932 | 2 | 0 |
| 9 | 0x4838ad | 0x4838bf | 1 | 2 |
| 10 | 0x4838c1 | 0x4838d2 | 1 | 0 |
| 11 | 0x4838d3 | 0x4838ea | 1 | 0 |
| 12 | 0x48386b | 0x483881 | 1 | 2 |
| 13 | 0x483883 | 0x483894 | 1 | 0 |
| 14 | 0x483895 | 0x4838ac | 1 | 0 |
| 15 | 0x48382c | 0x48383e | 1 | 2 |
| 16 | 0x48384b | 0x48384b | 1 | 1 |
| 17 | 0x483840 | 0x483849 | 1 | 1 |
| 18 | 0x483855 | 0x48386a | 2 | 0 |
| 19 | 0x4837ee | 0x483800 | 1 | 2 |
| 20 | 0x483802 | 0x483813 | 1 | 0 |
| 21 | 0x483814 | 0x48382b | 1 | 0 |
| 22 | 0x4837b8 | 0x4837d1 | 1 | 2 |
| 23 | 0x4837d3 | 0x4837df | 1 | 0 |
| 24 | 0x4837e0 | 0x4837ed | 1 | 0 |
| 25 | 0x48377a | 0x48378c | 1 | 2 |
| 26 | 0x48378e | 0x48379f | 1 | 0 |
| 27 | 0x4837a0 | 0x4837b7 | 1 | 0 |
| 28 | 0x483738 | 0x48374e | 1 | 2 |
| 29 | 0x483750 | 0x483761 | 1 | 0 |
| 30 | 0x483762 | 0x483779 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001a6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100001aa, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00483720["FUN_00483720"]
    FUN_004935a0_caller["FUN_004935a0"]
    FUN_004935a0_caller --> FUN_00483720
    FUN_015692c0_caller["FUN_015692c0"]
    FUN_015692c0_caller --> FUN_00483720
    FUN_0053a270_caller["FUN_0053a270"]
    FUN_0053a270_caller --> FUN_00483720
    FUN_0156e050_caller["FUN_0156e050"]
    FUN_0156e050_caller --> FUN_00483720
    FUN_0156b9b0_caller["FUN_0156b9b0"]
    FUN_0156b9b0_caller --> FUN_00483720
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00483720 -->|"call"| FUN_004684f0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00483720 -->|"call"| FUN_004684f0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00483720 -->|"call"| FUN_004684f0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00483720 -->|"call"| FUN_004684f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004935a0` | `—` | `0x4935a0` |
| `FUN_015692c0` | `—` | `0x15692c0` |
| `FUN_0053a270` | `—` | `0x53a270` |
| `FUN_0156e050` | `—` | `0x156e050` |
| `FUN_0156b9b0` | `—` | `0x156b9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x4838ec` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x483901` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x483910` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x48391f` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49732c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569413` | FUN_015692c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4935cf` | FUN_004935a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156e0b5` | FUN_0156e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b9e6` | FUN_0156b9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a433` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4729f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4914ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4918ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491bfb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49229e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
