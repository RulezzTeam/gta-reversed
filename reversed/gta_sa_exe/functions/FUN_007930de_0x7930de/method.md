# Function: `FUN_007930de`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7930de` |
| **Signature** | `undefined FUN_007930de(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7930de\n0x7930e4"]
    BB1["Block 1\n0x7930e6\n0x7930e8"]
    BB2["Block 2\n0x7931ec\n0x7931f1"]
    BB3["Block 3\n0x7930ee\n0x7930f4"]
    BB4["Block 4\n0x7930f6\n0x793102"]
    BB5["Block 5\n0x7931e8\n0x7931f1"]
    BB6["Block 6\n0x793108\n0x79310b"]
    BB7["Block 7\n0x79310d\n0x793110"]
    BB8["Block 8\n0x793161\n0x7931f1"]
    BB9["Block 9\n0x793112\n0x793115"]
    BB10["Block 10\n0x7931ec\n0x7931f1"]
    BB11["Block 11\n0x79311b\n0x793121"]
    BB12["Block 12\n0x793127\n0x79312a"]
    BB13["Block 13\n0x7931e8\n0x7931f1"]
    BB14["Block 14\n0x793130\n0x793133"]
    BB15["Block 15\n0x7931e8\n0x7931f1"]
    BB16["Block 16\n0x793139\n0x79313c"]
    BB17["Block 17\n0x79316f\n0x79317b"]
    BB18["Block 18\n0x793198\n0x79319b"]
    BB19["Block 19\n0x79319d\n0x7931a0"]
    BB20["Block 20\n0x7931e8\n0x7931f1"]
    BB21["Block 21\n0x7931a2\n0x7931a5"]
    BB22["Block 22\n0x7931a7\n0x7931aa"]
    BB23["Block 23\n0x7931e8\n0x7931f1"]
    BB24["Block 24\n0x7931ac\n0x7931af"]
    BB25["Block 25\n0x7931b1\n0x7931b4"]
    BB26["Block 26\n0x7931e8\n0x7931f1"]
    BB27["Block 27\n0x79317d\n0x793180"]
    BB28["Block 28\n0x7931e8\n0x7931f1"]
    BB29["Block 29\n0x793182\n0x793185"]
    BB30["Block 30\n0x7931e8\n0x7931f1"]
    BB31["Block 31\n0x793187\n0x79318a"]
    BB32["Block 32\n0x7931e8\n0x7931f1"]
    BB33["Block 33\n0x79318c\n0x79318f"]
    BB34["Block 34\n0x7931e8\n0x7931f1"]
    BB35["Block 35\n0x793191\n0x793194"]
    BB36["Block 36\n0x7931e8\n0x7931f1"]
    BB37["Block 37\n0x7931b6\n0x7931c5"]
    BB38["Block 38\n0x7931e8\n0x7931f1"]
    BB39["Block 39\n0x7931c7\n0x7931ca"]
    BB40["Block 40\n0x79313e\n0x793141"]
    BB41["Block 41\n0x7931cc\n0x7931d8"]
    BB42["Block 42\n0x7931e8\n0x7931f1"]
    BB43["Block 43\n0x7931da\n0x7931da"]
    BB44["Block 44\n0x7931dd\n0x7931e6"]
    BB45["Block 45\n0x7931e8\n0x7931f1"]
    BB46["Block 46\n0x7931ec\n0x7931f1"]
    BB47["Block 47\n0x793147\n0x79314c"]
    BB48["Block 48\n0x7931e8\n0x7931f1"]
    BB49["Block 49\n0x793152\n0x793156"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB46
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB46
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB41
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB40
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB37
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7930de | 0x7930e4 | 0 | 1 |
| 1 | 0x7930e6 | 0x7930e8 | 3 | 2 |
| 2 | 0x7931ec | 0x7931f1 | 1 | 0 |
| 3 | 0x7930ee | 0x7930f4 | 1 | 2 |
| 4 | 0x7930f6 | 0x793102 | 1 | 2 |
| 5 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 6 | 0x793108 | 0x79310b | 1 | 1 |
| 7 | 0x79310d | 0x793110 | 1 | 2 |
| 8 | 0x793161 | 0x7931f1 | 1 | 0 |
| 9 | 0x793112 | 0x793115 | 1 | 2 |
| 10 | 0x7931ec | 0x7931f1 | 1 | 0 |
| 11 | 0x79311b | 0x793121 | 1 | 2 |
| 12 | 0x793127 | 0x79312a | 1 | 2 |
| 13 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 14 | 0x793130 | 0x793133 | 1 | 2 |
| 15 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 16 | 0x793139 | 0x79313c | 1 | 2 |
| 17 | 0x79316f | 0x79317b | 1 | 2 |
| 18 | 0x793198 | 0x79319b | 1 | 2 |
| 19 | 0x79319d | 0x7931a0 | 1 | 2 |
| 20 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 21 | 0x7931a2 | 0x7931a5 | 1 | 2 |
| 22 | 0x7931a7 | 0x7931aa | 1 | 2 |
| 23 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 24 | 0x7931ac | 0x7931af | 1 | 2 |
| 25 | 0x7931b1 | 0x7931b4 | 1 | 2 |
| 26 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 27 | 0x79317d | 0x793180 | 1 | 2 |
| 28 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 29 | 0x793182 | 0x793185 | 1 | 2 |
| 30 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 31 | 0x793187 | 0x79318a | 1 | 2 |
| 32 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 33 | 0x79318c | 0x79318f | 1 | 2 |
| 34 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 35 | 0x793191 | 0x793194 | 1 | 2 |
| 36 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 37 | 0x7931b6 | 0x7931c5 | 5 | 2 |
| 38 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 39 | 0x7931c7 | 0x7931ca | 1 | 1 |
| 40 | 0x79313e | 0x793141 | 1 | 2 |
| 41 | 0x7931cc | 0x7931d8 | 2 | 2 |
| 42 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 43 | 0x7931da | 0x7931da | 1 | 1 |
| 44 | 0x7931dd | 0x7931e6 | 2 | 2 |
| 45 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 46 | 0x7931ec | 0x7931f1 | 1 | 0 |
| 47 | 0x793147 | 0x79314c | 1 | 2 |
| 48 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 49 | 0x793152 | 0x793156 | 1 | 2 |
| 50 | 0x7931e8 | 0x7931f1 | 1 | 0 |
| 51 | 0x79315c | 0x79315f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7930de, 8) |
| call_arg | callee: (ram, 0x7930de, 8) |
| call_arg | callee: (ram, 0x7930de, 8) |
| call_arg | callee: (ram, 0x7930de, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007930de["FUN_007930de"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_007930de
    FUN_007930de_caller["FUN_007930de"]
    FUN_007930de_caller --> FUN_007930de
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_007930de
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_007930de
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_007930de
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_007930de
    FUN_007930de_callee["FUN_007930de"]
    FUN_007930de -->|"call"| FUN_007930de_callee
    FUN_007930de_callee["FUN_007930de"]
    FUN_007930de -->|"call"| FUN_007930de_callee
    FUN_007930de_callee["FUN_007930de"]
    FUN_007930de -->|"call"| FUN_007930de_callee
    FUN_007930de_callee["FUN_007930de"]
    FUN_007930de -->|"call"| FUN_007930de_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_007930de` | `—` | `0x7930de` |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007930de` | `—` | `0x7930de` | `0x7930fb` | No | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x7931be` | No | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x7931d1` | No | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x7931df` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7993e6` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7930fb` | FUN_007930de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7931be` | FUN_007930de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7931d1` | FUN_007930de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7931df` | FUN_007930de | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7998ac` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a14c` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a7a8` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797d9e` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
