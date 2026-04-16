# Function: `FUN_0079d402`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d402` |
| **Signature** | `undefined FUN_0079d402(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x79d402\n0x79d424"]
    BB1["Block 1\n0x79d42a\n0x79d42d"]
    BB2["Block 2\n0x79d609\n0x79d628"]
    BB3["Block 3\n0x79d433\n0x79d448"]
    BB4["Block 4\n0x79d5e8\n0x79d5fb"]
    BB5["Block 5\n0x79d44e\n0x79d457"]
    BB6["Block 6\n0x79d459\n0x79d45b"]
    BB7["Block 7\n0x79d45d\n0x79d45d"]
    BB8["Block 8\n0x79d464\n0x79d468"]
    BB9["Block 9\n0x79d46a\n0x79d476"]
    BB10["Block 10\n0x79d4a4\n0x79d4ae"]
    BB11["Block 11\n0x79d4b4\n0x79d4ca"]
    BB12["Block 12\n0x79d4d5\n0x79d4dd"]
    BB13["Block 13\n0x79d4df\n0x79d4fd"]
    BB14["Block 14\n0x79d502\n0x79d51b"]
    BB15["Block 15\n0x79d51d\n0x79d521"]
    BB16["Block 16\n0x79d523\n0x79d529"]
    BB17["Block 17\n0x79d52b\n0x79d52b"]
    BB18["Block 18\n0x79d532\n0x79d53b"]
    BB19["Block 19\n0x79d53d\n0x79d541"]
    BB20["Block 20\n0x79d543\n0x79d54c"]
    BB21["Block 21\n0x79d551\n0x79d557"]
    BB22["Block 22\n0x79d559\n0x79d559"]
    BB23["Block 23\n0x79d478\n0x79d480"]
    BB24["Block 24\n0x79d486\n0x79d490"]
    BB25["Block 25\n0x79d491\n0x79d493"]
    BB26["Block 26\n0x79d495\n0x79d495"]
    BB27["Block 27\n0x79d499\n0x79d49d"]
    BB28["Block 28\n0x79d560\n0x79d564"]
    BB29["Block 29\n0x79d584\n0x79d58a"]
    BB30["Block 30\n0x79d58c\n0x79d592"]
    BB31["Block 31\n0x79d599\n0x79d5a7"]
    BB32["Block 32\n0x79d5a9\n0x79d5af"]
    BB33["Block 33\n0x79d5b1\n0x79d5b1"]
    BB34["Block 34\n0x79d5b3\n0x79d5b9"]
    BB35["Block 35\n0x79d5bb\n0x79d5c6"]
    BB36["Block 36\n0x79d5c8\n0x79d5c8"]
    BB37["Block 37\n0x79d5cb\n0x79d628"]
    BB38["Block 38\n0x79d566\n0x79d582"]
    BB39["Block 39\n0x79d5fe\n0x79d628"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB39
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB23
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB12
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB38
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d402 | 0x79d424 | 0 | 2 |
| 1 | 0x79d42a | 0x79d42d | 1 | 2 |
| 2 | 0x79d609 | 0x79d628 | 2 | 0 |
| 3 | 0x79d433 | 0x79d448 | 1 | 2 |
| 4 | 0x79d5e8 | 0x79d5fb | 1 | 1 |
| 5 | 0x79d44e | 0x79d457 | 1 | 1 |
| 6 | 0x79d459 | 0x79d45b | 2 | 2 |
| 7 | 0x79d45d | 0x79d45d | 1 | 1 |
| 8 | 0x79d464 | 0x79d468 | 2 | 2 |
| 9 | 0x79d46a | 0x79d476 | 1 | 2 |
| 10 | 0x79d4a4 | 0x79d4ae | 1 | 2 |
| 11 | 0x79d4b4 | 0x79d4ca | 1 | 2 |
| 12 | 0x79d4d5 | 0x79d4dd | 2 | 2 |
| 13 | 0x79d4df | 0x79d4fd | 1 | 1 |
| 14 | 0x79d502 | 0x79d51b | 2 | 2 |
| 15 | 0x79d51d | 0x79d521 | 1 | 2 |
| 16 | 0x79d523 | 0x79d529 | 1 | 2 |
| 17 | 0x79d52b | 0x79d52b | 3 | 1 |
| 18 | 0x79d532 | 0x79d53b | 2 | 2 |
| 19 | 0x79d53d | 0x79d541 | 1 | 2 |
| 20 | 0x79d543 | 0x79d54c | 1 | 2 |
| 21 | 0x79d551 | 0x79d557 | 4 | 2 |
| 22 | 0x79d559 | 0x79d559 | 1 | 1 |
| 23 | 0x79d478 | 0x79d480 | 1 | 2 |
| 24 | 0x79d486 | 0x79d490 | 1 | 1 |
| 25 | 0x79d491 | 0x79d493 | 2 | 2 |
| 26 | 0x79d495 | 0x79d495 | 1 | 1 |
| 27 | 0x79d499 | 0x79d49d | 2 | 2 |
| 28 | 0x79d560 | 0x79d564 | 4 | 2 |
| 29 | 0x79d584 | 0x79d58a | 1 | 2 |
| 30 | 0x79d58c | 0x79d592 | 1 | 1 |
| 31 | 0x79d599 | 0x79d5a7 | 2 | 2 |
| 32 | 0x79d5a9 | 0x79d5af | 1 | 2 |
| 33 | 0x79d5b1 | 0x79d5b1 | 2 | 1 |
| 34 | 0x79d5b3 | 0x79d5b9 | 2 | 2 |
| 35 | 0x79d5bb | 0x79d5c6 | 1 | 2 |
| 36 | 0x79d5c8 | 0x79d5c8 | 1 | 1 |
| 37 | 0x79d5cb | 0x79d628 | 3 | 0 |
| 38 | 0x79d566 | 0x79d582 | 2 | 1 |
| 39 | 0x79d5fe | 0x79d628 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 14 |
| `bVar6` | local | 4 |
| `iStack_2c` | local | 3 |
| `iVar10` | local | 5 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `piStack_14` | local | 3 |
| `piStack_18` | local | 3 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |
| `piVar8` | local | 8 |
| `puVar1` | local | 2 |
| `uStack_24` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar7` | local | 7 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079d402["FUN_0079d402"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079d402
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079d402 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_0079d402 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79d5ff` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x79d617` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5b3e` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
