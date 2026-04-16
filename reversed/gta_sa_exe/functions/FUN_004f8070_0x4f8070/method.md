# Function: `FUN_004f8070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8070` |
| **Signature** | `undefined FUN_004f8070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8070\n0x4f80a9"]
    BB1["Block 1\n0x4f80e1\n0x4f80ec"]
    BB2["Block 2\n0x4f80ee\n0x4f80f1"]
    BB3["Block 3\n0x4f80f9\n0x4f80ff"]
    BB4["Block 4\n0x4f80ab\n0x4f80b6"]
    BB5["Block 5\n0x4f80cb\n0x4f80df"]
    BB6["Block 6\n0x4f80b8\n0x4f80c9"]
    BB7["Block 7\n0x4f8105\n0x4f8107"]
    BB8["Block 8\n0x4f8109\n0x4f8109"]
    BB9["Block 9\n0x4f810b\n0x4f8123"]
    BB10["Block 10\n0x4f8125\n0x4f812b"]
    BB11["Block 11\n0x4f8131\n0x4f8143"]
    BB12["Block 12\n0x4f8145\n0x4f815b"]
    BB13["Block 13\n0x4f815d\n0x4f815d"]
    BB14["Block 14\n0x4f815f\n0x4f816d"]
    BB15["Block 15\n0x4f816f\n0x4f816f"]
    BB16["Block 16\n0x4f8175\n0x4f8184"]
    BB17["Block 17\n0x4f818e\n0x4f818e"]
    BB18["Block 18\n0x4f8186\n0x4f818c"]
    BB19["Block 19\n0x4f8192\n0x4f819a"]
    BB20["Block 20\n0x4f819c\n0x4f81ab"]
    BB21["Block 21\n0x4f82e1\n0x4f82e1"]
    BB22["Block 22\n0x4f82b8\n0x4f82c1"]
    BB23["Block 23\n0x4f8281\n0x4f8298"]
    BB24["Block 24\n0x4f82a2\n0x4f82b6"]
    BB25["Block 25\n0x4f829a\n0x4f82a0"]
    BB26["Block 26\n0x4f824a\n0x4f826f"]
    BB27["Block 27\n0x4f8279\n0x4f827f"]
    BB28["Block 28\n0x4f8271\n0x4f8277"]
    BB29["Block 29\n0x4f81ff\n0x4f8237"]
    BB30["Block 30\n0x4f823d\n0x4f8245"]
    BB31["Block 31\n0x4f81b2\n0x4f81c3"]
    BB32["Block 32\n0x4f81e8\n0x4f81fa"]
    BB33["Block 33\n0x4f81c5\n0x4f81e3"]
    BB34["Block 34\n0x4f82c7\n0x4f82df"]
    BB35["Block 35\n0x4f82e5\n0x4f82ef"]
    BB36["Block 36\n0x4f82f1\n0x4f82f1"]
    BB37["Block 37\n0x4f82f7\n0x4f82ff"]
    BB38["Block 38\n0x4f8301\n0x4f8312"]
    BB39["Block 39\n0x4f8314\n0x4f8325"]
    BB40["Block 40\n0x4f8327\n0x4f8339"]
    BB41["Block 41\n0x4f833b\n0x4f833f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"switch case"| BB31
    BB20 -->|"switch case"| BB29
    BB20 -->|"switch case"| BB26
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB21
    BB21 -->|"fallthrough"| BB35
    BB22 -->|"fallthrough"| BB34
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8070 | 0x4f80a9 | 0 | 2 |
| 1 | 0x4f80e1 | 0x4f80ec | 1 | 2 |
| 2 | 0x4f80ee | 0x4f80f1 | 1 | 1 |
| 3 | 0x4f80f9 | 0x4f80ff | 2 | 1 |
| 4 | 0x4f80ab | 0x4f80b6 | 1 | 2 |
| 5 | 0x4f80cb | 0x4f80df | 1 | 1 |
| 6 | 0x4f80b8 | 0x4f80c9 | 1 | 1 |
| 7 | 0x4f8105 | 0x4f8107 | 3 | 2 |
| 8 | 0x4f8109 | 0x4f8109 | 1 | 1 |
| 9 | 0x4f810b | 0x4f8123 | 2 | 2 |
| 10 | 0x4f8125 | 0x4f812b | 1 | 1 |
| 11 | 0x4f8131 | 0x4f8143 | 2 | 2 |
| 12 | 0x4f8145 | 0x4f815b | 1 | 2 |
| 13 | 0x4f815d | 0x4f815d | 1 | 1 |
| 14 | 0x4f815f | 0x4f816d | 2 | 2 |
| 15 | 0x4f816f | 0x4f816f | 1 | 1 |
| 16 | 0x4f8175 | 0x4f8184 | 2 | 2 |
| 17 | 0x4f818e | 0x4f818e | 1 | 1 |
| 18 | 0x4f8186 | 0x4f818c | 1 | 1 |
| 19 | 0x4f8192 | 0x4f819a | 2 | 1 |
| 20 | 0x4f819c | 0x4f81ab | 2 | 6 |
| 21 | 0x4f82e1 | 0x4f82e1 | 1 | 1 |
| 22 | 0x4f82b8 | 0x4f82c1 | 1 | 1 |
| 23 | 0x4f8281 | 0x4f8298 | 1 | 2 |
| 24 | 0x4f82a2 | 0x4f82b6 | 1 | 1 |
| 25 | 0x4f829a | 0x4f82a0 | 1 | 1 |
| 26 | 0x4f824a | 0x4f826f | 1 | 2 |
| 27 | 0x4f8279 | 0x4f827f | 1 | 1 |
| 28 | 0x4f8271 | 0x4f8277 | 1 | 1 |
| 29 | 0x4f81ff | 0x4f8237 | 1 | 2 |
| 30 | 0x4f823d | 0x4f8245 | 1 | 1 |
| 31 | 0x4f81b2 | 0x4f81c3 | 1 | 2 |
| 32 | 0x4f81e8 | 0x4f81fa | 1 | 1 |
| 33 | 0x4f81c5 | 0x4f81e3 | 1 | 1 |
| 34 | 0x4f82c7 | 0x4f82df | 7 | 1 |
| 35 | 0x4f82e5 | 0x4f82ef | 4 | 2 |
| 36 | 0x4f82f1 | 0x4f82f1 | 1 | 1 |
| 37 | 0x4f82f7 | 0x4f82ff | 2 | 2 |
| 38 | 0x4f8301 | 0x4f8312 | 1 | 2 |
| 39 | 0x4f8314 | 0x4f8325 | 1 | 2 |
| 40 | 0x4f8327 | 0x4f8339 | 1 | 1 |
| 41 | 0x4f833b | 0x4f833f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `fStack_8` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 9 |
| `fVar3` | local | 3 |
| `fVar4` | local | 26 |
| `fVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x4f5c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8070["FUN_004f8070"]
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f8070
    FUN_004fc8fe_caller["FUN_004fc8fe"]
    FUN_004fc8fe_caller --> FUN_004f8070
    None_callee[""]
    FUN_004f8070 -->|"call"| None_callee
    FUN_004f5c60_callee["FUN_004f5c60"]
    FUN_004f8070 -->|"call"| FUN_004f5c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004fc8fe` | `—` | `0x4fc8fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4f814e` | No | No |  |
| `FUN_004f5c60` | `—` | `0x4f5c60` | `0x4f8205` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fbdaf` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe5d` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc90f` | FUN_004fc8fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc9cd` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc078` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc122` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc9aa` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc482` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc4b3` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc5fe` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc6d8` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc6fe` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc7b9` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc94e` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
