# Function: `FUN_00599223`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599223` |
| **Signature** | `undefined FUN_00599223(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x599223\n0x599247"]
    BB1["Block 1\n0x599249\n0x599250"]
    BB2["Block 2\n0x599252\n0x599252"]
    BB3["Block 3\n0x599257\n0x59926e"]
    BB4["Block 4\n0x599386\n0x599392"]
    BB5["Block 5\n0x599274\n0x59927f"]
    BB6["Block 6\n0x59928a\n0x59928c"]
    BB7["Block 7\n0x599297\n0x59929a"]
    BB8["Block 8\n0x59929f\n0x5992a2"]
    BB9["Block 9\n0x5992a4\n0x5992a4"]
    BB10["Block 10\n0x59929c\n0x59929d"]
    BB11["Block 11\n0x59928e\n0x599295"]
    BB12["Block 12\n0x599281\n0x599288"]
    BB13["Block 13\n0x5992a9\n0x5992b0"]
    BB14["Block 14\n0x599395\n0x5993a1"]
    BB15["Block 15\n0x5992b6\n0x5992bd"]
    BB16["Block 16\n0x5992bf\n0x5992c7"]
    BB17["Block 17\n0x5992c9\n0x5992e6"]
    BB18["Block 18\n0x5992e8\n0x599307"]
    BB19["Block 19\n0x59930c\n0x599313"]
    BB20["Block 20\n0x599318\n0x59931b"]
    BB21["Block 21\n0x59933c\n0x59933f"]
    BB22["Block 22\n0x599386\n0x599392"]
    BB23["Block 23\n0x599341\n0x59935e"]
    BB24["Block 24\n0x599360\n0x599384"]
    BB25["Block 25\n0x59931d\n0x59933a"]
    BB26["Block 26\n0x5993a3\n0x5993ad"]
    BB27["Block 27\n0x5993af\n0x5993d9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599223 | 0x599247 | 0 | 2 |
| 1 | 0x599249 | 0x599250 | 1 | 2 |
| 2 | 0x599252 | 0x599252 | 2 | 1 |
| 3 | 0x599257 | 0x59926e | 2 | 2 |
| 4 | 0x599386 | 0x599392 | 1 | 0 |
| 5 | 0x599274 | 0x59927f | 1 | 2 |
| 6 | 0x59928a | 0x59928c | 1 | 2 |
| 7 | 0x599297 | 0x59929a | 1 | 2 |
| 8 | 0x59929f | 0x5992a2 | 1 | 2 |
| 9 | 0x5992a4 | 0x5992a4 | 1 | 1 |
| 10 | 0x59929c | 0x59929d | 1 | 1 |
| 11 | 0x59928e | 0x599295 | 1 | 1 |
| 12 | 0x599281 | 0x599288 | 1 | 1 |
| 13 | 0x5992a9 | 0x5992b0 | 5 | 2 |
| 14 | 0x599395 | 0x5993a1 | 1 | 1 |
| 15 | 0x5992b6 | 0x5992bd | 1 | 2 |
| 16 | 0x5992bf | 0x5992c7 | 1 | 2 |
| 17 | 0x5992c9 | 0x5992e6 | 1 | 2 |
| 18 | 0x5992e8 | 0x599307 | 1 | 1 |
| 19 | 0x59930c | 0x599313 | 2 | 1 |
| 20 | 0x599318 | 0x59931b | 2 | 2 |
| 21 | 0x59933c | 0x59933f | 1 | 2 |
| 22 | 0x599386 | 0x599392 | 1 | 0 |
| 23 | 0x599341 | 0x59935e | 1 | 2 |
| 24 | 0x599360 | 0x599384 | 1 | 1 |
| 25 | 0x59931d | 0x59933a | 1 | 1 |
| 26 | 0x5993a3 | 0x5993ad | 2 | 1 |
| 27 | 0x5993af | 0x5993d9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000010` | local | 12 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 8 |
| `iVar6` | local | 4 |
| `in_stack_00000014` | local | 13 |
| `in_stack_00000020` | local | 13 |
| `in_stack_00000024` | local | 13 |
| `in_stack_00000028` | local | 17 |
| `in_stack_0000002c` | local | 17 |
| `uVar1` | local | 3 |
| `uVar3` | local | 6 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591920, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x591e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00599223["FUN_00599223"]
    FUN_00405bef_caller["FUN_00405bef"]
    FUN_00405bef_caller --> FUN_00599223
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00599223 -->|"call"| FUN_00821b40_callee
    FUN_00591920_callee["FUN_00591920"]
    FUN_00599223 -->|"call"| FUN_00591920_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599223 -->|"call"| FUN_005911e0_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_00599223 -->|"call"| FUN_00591e40_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00599223 -->|"call"| FUN_00407180_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599223 -->|"call"| FUN_005911e0_callee
    FUN_00591e40_callee["FUN_00591e40"]
    FUN_00599223 -->|"call"| FUN_00591e40_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599223 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599223 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405bef` | `—` | `0x405bef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x599237` | No | No |  |
| `FUN_00591920` | `—` | `0x591920` | `0x599266` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5992dd` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x599307` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x599321` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599355` | No | No |  |
| `FUN_00591e40` | `—` | `0x591e40` | `0x59937f` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x5993a8` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x5993c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405bf4` | FUN_00405bef | — | UNCONDITIONAL_CALL | Yes | Yes |
