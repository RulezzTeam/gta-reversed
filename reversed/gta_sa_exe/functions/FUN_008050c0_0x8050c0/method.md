# Function: `FUN_008050c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8050c0` |
| **Signature** | `undefined FUN_008050c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x8050c0\n0x8050d2"]
    BB1["Block 1\n0x80514f\n0x805154"]
    BB2["Block 2\n0x805156\n0x805168"]
    BB3["Block 3\n0x80516b\n0x805170"]
    BB4["Block 4\n0x805172\n0x805175"]
    BB5["Block 5\n0x805177\n0x805187"]
    BB6["Block 6\n0x805189\n0x8051a9"]
    BB7["Block 7\n0x8051af\n0x8051cd"]
    BB8["Block 8\n0x8051d3\n0x8051d8"]
    BB9["Block 9\n0x8051da\n0x8051da"]
    BB10["Block 10\n0x8051dc\n0x8051ea"]
    BB11["Block 11\n0x8051ec\n0x805218"]
    BB12["Block 12\n0x80521a\n0x805238"]
    BB13["Block 13\n0x80523a\n0x805242"]
    BB14["Block 14\n0x805244\n0x805248"]
    BB15["Block 15\n0x80524b\n0x805255"]
    BB16["Block 16\n0x80525a\n0x80525a"]
    BB17["Block 17\n0x80525c\n0x805286"]
    BB18["Block 18\n0x805288\n0x80528e"]
    BB19["Block 19\n0x805290\n0x805290"]
    BB20["Block 20\n0x805292\n0x80529d"]
    BB21["Block 21\n0x80529f\n0x8052ab"]
    BB22["Block 22\n0x8052ad\n0x8052ad"]
    BB23["Block 23\n0x8052b7\n0x8052b8"]
    BB24["Block 24\n0x8052af\n0x8052b5"]
    BB25["Block 25\n0x8052ba\n0x8052c2"]
    BB26["Block 26\n0x8052c4\n0x8052ce"]
    BB27["Block 27\n0x8052d0\n0x8052e1"]
    BB28["Block 28\n0x80525a\n0x80525a"]
    BB29["Block 29\n0x8051da\n0x8051da"]
    BB30["Block 30\n0x8050d4\n0x8050db"]
    BB31["Block 31\n0x8050dd\n0x8050e0"]
    BB32["Block 32\n0x8050e3\n0x8050f1"]
    BB33["Block 33\n0x8050f3\n0x8050f8"]
    BB34["Block 34\n0x8050fa\n0x8050fd"]
    BB35["Block 35\n0x805100\n0x805105"]
    BB36["Block 36\n0x805107\n0x805117"]
    BB37["Block 37\n0x805119\n0x80511e"]
    BB38["Block 38\n0x805120\n0x805133"]
    BB39["Block 39\n0x805136\n0x80513d"]
    BB40["Block 40\n0x80513f\n0x80513f"]
    BB41["Block 41\n0x805141\n0x80514e"]
    BB42["Block 42\n0x80513f\n0x80513f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB29
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB29
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB20
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8050c0 | 0x8050d2 | 0 | 2 |
| 1 | 0x80514f | 0x805154 | 1 | 2 |
| 2 | 0x805156 | 0x805168 | 1 | 1 |
| 3 | 0x80516b | 0x805170 | 2 | 2 |
| 4 | 0x805172 | 0x805175 | 1 | 2 |
| 5 | 0x805177 | 0x805187 | 1 | 1 |
| 6 | 0x805189 | 0x8051a9 | 3 | 2 |
| 7 | 0x8051af | 0x8051cd | 1 | 1 |
| 8 | 0x8051d3 | 0x8051d8 | 2 | 1 |
| 9 | 0x8051da | 0x8051da | 2 | 2 |
| 10 | 0x8051dc | 0x8051ea | 1 | 2 |
| 11 | 0x8051ec | 0x805218 | 1 | 2 |
| 12 | 0x80521a | 0x805238 | 2 | 2 |
| 13 | 0x80523a | 0x805242 | 2 | 2 |
| 14 | 0x805244 | 0x805248 | 1 | 1 |
| 15 | 0x80524b | 0x805255 | 2 | 1 |
| 16 | 0x80525a | 0x80525a | 2 | 2 |
| 17 | 0x80525c | 0x805286 | 1 | 2 |
| 18 | 0x805288 | 0x80528e | 2 | 2 |
| 19 | 0x805290 | 0x805290 | 1 | 1 |
| 20 | 0x805292 | 0x80529d | 2 | 2 |
| 21 | 0x80529f | 0x8052ab | 2 | 2 |
| 22 | 0x8052ad | 0x8052ad | 1 | 2 |
| 23 | 0x8052b7 | 0x8052b8 | 1 | 1 |
| 24 | 0x8052af | 0x8052b5 | 1 | 1 |
| 25 | 0x8052ba | 0x8052c2 | 3 | 2 |
| 26 | 0x8052c4 | 0x8052ce | 2 | 2 |
| 27 | 0x8052d0 | 0x8052e1 | 3 | 0 |
| 28 | 0x80525a | 0x80525a | 1 | 1 |
| 29 | 0x8051da | 0x8051da | 1 | 1 |
| 30 | 0x8050d4 | 0x8050db | 1 | 2 |
| 31 | 0x8050dd | 0x8050e0 | 1 | 1 |
| 32 | 0x8050e3 | 0x8050f1 | 2 | 2 |
| 33 | 0x8050f3 | 0x8050f8 | 1 | 2 |
| 34 | 0x8050fa | 0x8050fd | 1 | 1 |
| 35 | 0x805100 | 0x805105 | 2 | 2 |
| 36 | 0x805107 | 0x805117 | 1 | 1 |
| 37 | 0x805119 | 0x80511e | 3 | 2 |
| 38 | 0x805120 | 0x805133 | 1 | 1 |
| 39 | 0x805136 | 0x80513d | 2 | 1 |
| 40 | 0x80513f | 0x80513f | 2 | 2 |
| 41 | 0x805141 | 0x80514e | 1 | 0 |
| 42 | 0x80513f | 0x80513f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 14 |
| `iVar5` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar9` | local | 4 |
| `puVar10` | local | 3 |
| `puVar4` | local | 9 |
| `puVar8` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar6` | local | 12 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008050c0["FUN_008050c0"]
    FUN_00806be0_caller["FUN_00806be0"]
    FUN_00806be0_caller --> FUN_008050c0
    FUN_00805820_caller["FUN_00805820"]
    FUN_00805820_caller --> FUN_008050c0
    None_callee[""]
    FUN_008050c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008050c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008050c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008050c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008050c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008050c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00806be0` | `—` | `0x806be0` |
| `FUN_00805820` | `—` | `0x805820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8050de` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8050fb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80510e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x805127` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80515c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80517e` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805839` | FUN_00805820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806d2a` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806d70` | FUN_00806be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
