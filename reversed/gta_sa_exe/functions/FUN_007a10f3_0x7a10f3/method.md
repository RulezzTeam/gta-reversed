# Function: `FUN_007a10f3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a10f3` |
| **Signature** | `undefined FUN_007a10f3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7a10f3\n0x7a1104"]
    BB1["Block 1\n0x7a110d\n0x7a1117"]
    BB2["Block 2\n0x7a111d\n0x7a1121"]
    BB3["Block 3\n0x7a1127\n0x7a113a"]
    BB4["Block 4\n0x7a113c\n0x7a1142"]
    BB5["Block 5\n0x7a1144\n0x7a114a"]
    BB6["Block 6\n0x7a114c\n0x7a1152"]
    BB7["Block 7\n0x7a11b5\n0x7a11bb"]
    BB8["Block 8\n0x7a1154\n0x7a115a"]
    BB9["Block 9\n0x7a115c\n0x7a1164"]
    BB10["Block 10\n0x7a116a\n0x7a116a"]
    BB11["Block 11\n0x7a116d\n0x7a1173"]
    BB12["Block 12\n0x7a1175\n0x7a117b"]
    BB13["Block 13\n0x7a117e\n0x7a1180"]
    BB14["Block 14\n0x7a1182\n0x7a118a"]
    BB15["Block 15\n0x7a118c\n0x7a118e"]
    BB16["Block 16\n0x7a1190\n0x7a1193"]
    BB17["Block 17\n0x7a1240\n0x7a124a"]
    BB18["Block 18\n0x7a1199\n0x7a11a5"]
    BB19["Block 19\n0x7a11a7\n0x7a11b1"]
    BB20["Block 20\n0x7a11bd\n0x7a11c0"]
    BB21["Block 21\n0x7a11c5\n0x7a11cd"]
    BB22["Block 22\n0x7a11cf\n0x7a11cf"]
    BB23["Block 23\n0x7a11d2\n0x7a11da"]
    BB24["Block 24\n0x7a11dc\n0x7a11e8"]
    BB25["Block 25\n0x7a11eb\n0x7a11f0"]
    BB26["Block 26\n0x7a11f2\n0x7a11fa"]
    BB27["Block 27\n0x7a11fc\n0x7a11fe"]
    BB28["Block 28\n0x7a1200\n0x7a1203"]
    BB29["Block 29\n0x7a1240\n0x7a124a"]
    BB30["Block 30\n0x7a1205\n0x7a1212"]
    BB31["Block 31\n0x7a1214\n0x7a1218"]
    BB32["Block 32\n0x7a1240\n0x7a1268"]
    BB33["Block 33\n0x7a121a\n0x7a1226"]
    BB34["Block 34\n0x7a122b\n0x7a1232"]
    BB35["Block 35\n0x7a1234\n0x7a1238"]
    BB36["Block 36\n0x7a123e\n0x7a1244"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB35
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB32
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB11
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB25
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB23
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a10f3 | 0x7a1104 | 0 | 2 |
| 1 | 0x7a110d | 0x7a1117 | 2 | 2 |
| 2 | 0x7a111d | 0x7a1121 | 1 | 2 |
| 3 | 0x7a1127 | 0x7a113a | 1 | 2 |
| 4 | 0x7a113c | 0x7a1142 | 1 | 2 |
| 5 | 0x7a1144 | 0x7a114a | 1 | 2 |
| 6 | 0x7a114c | 0x7a1152 | 1 | 2 |
| 7 | 0x7a11b5 | 0x7a11bb | 4 | 2 |
| 8 | 0x7a1154 | 0x7a115a | 1 | 2 |
| 9 | 0x7a115c | 0x7a1164 | 1 | 2 |
| 10 | 0x7a116a | 0x7a116a | 1 | 1 |
| 11 | 0x7a116d | 0x7a1173 | 2 | 2 |
| 12 | 0x7a1175 | 0x7a117b | 1 | 1 |
| 13 | 0x7a117e | 0x7a1180 | 2 | 2 |
| 14 | 0x7a1182 | 0x7a118a | 1 | 2 |
| 15 | 0x7a118c | 0x7a118e | 1 | 2 |
| 16 | 0x7a1190 | 0x7a1193 | 1 | 2 |
| 17 | 0x7a1240 | 0x7a124a | 1 | 0 |
| 18 | 0x7a1199 | 0x7a11a5 | 4 | 2 |
| 19 | 0x7a11a7 | 0x7a11b1 | 2 | 2 |
| 20 | 0x7a11bd | 0x7a11c0 | 2 | 1 |
| 21 | 0x7a11c5 | 0x7a11cd | 2 | 2 |
| 22 | 0x7a11cf | 0x7a11cf | 1 | 1 |
| 23 | 0x7a11d2 | 0x7a11da | 2 | 2 |
| 24 | 0x7a11dc | 0x7a11e8 | 1 | 1 |
| 25 | 0x7a11eb | 0x7a11f0 | 2 | 2 |
| 26 | 0x7a11f2 | 0x7a11fa | 1 | 2 |
| 27 | 0x7a11fc | 0x7a11fe | 1 | 2 |
| 28 | 0x7a1200 | 0x7a1203 | 1 | 2 |
| 29 | 0x7a1240 | 0x7a124a | 1 | 0 |
| 30 | 0x7a1205 | 0x7a1212 | 4 | 2 |
| 31 | 0x7a1214 | 0x7a1218 | 1 | 2 |
| 32 | 0x7a1240 | 0x7a1268 | 2 | 0 |
| 33 | 0x7a121a | 0x7a1226 | 1 | 2 |
| 34 | 0x7a122b | 0x7a1232 | 2 | 2 |
| 35 | 0x7a1234 | 0x7a1238 | 6 | 2 |
| 36 | 0x7a123e | 0x7a1244 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar2` | local | 2 |
| `piVar6` | local | 6 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 9 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_3 | uint |
| parameter | param_4 | int |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a10f3["FUN_007a10f3"]
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a10f3
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a10f3 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a125b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a1b26` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
