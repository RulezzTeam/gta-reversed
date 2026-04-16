# Function: `FUN_0063d420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d420` |
| **Signature** | `undefined FUN_0063d420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x63d420\n0x63d430"]
    BB1["Block 1\n0x63d4a7\n0x63d4af"]
    BB2["Block 2\n0x63d57f\n0x63d584"]
    BB3["Block 3\n0x63d4b5\n0x63d4b5"]
    BB4["Block 4\n0x63d4bb\n0x63d4c0"]
    BB5["Block 5\n0x63d4c6\n0x63d4cb"]
    BB6["Block 6\n0x63d5a5\n0x63d5a9"]
    BB7["Block 7\n0x63d4d1\n0x63d4dc"]
    BB8["Block 8\n0x63d4f5\n0x63d4fc"]
    BB9["Block 9\n0x63d4e3\n0x63d4ea"]
    BB10["Block 10\n0x63d4fe\n0x63d4fe"]
    BB11["Block 11\n0x63d4ec\n0x63d4f3"]
    BB12["Block 12\n0x63d505\n0x63d50e"]
    BB13["Block 13\n0x63d510\n0x63d51a"]
    BB14["Block 14\n0x63d532\n0x63d545"]
    BB15["Block 15\n0x63d51c\n0x63d52f"]
    BB16["Block 16\n0x63d548\n0x63d55e"]
    BB17["Block 17\n0x63d560\n0x63d575"]
    BB18["Block 18\n0x63d432\n0x63d43a"]
    BB19["Block 19\n0x63d484\n0x63d489"]
    BB20["Block 20\n0x63d48f\n0x63d4a4"]
    BB21["Block 21\n0x63d586\n0x63d589"]
    BB22["Block 22\n0x63d5a5\n0x63d5a9"]
    BB23["Block 23\n0x63d43c\n0x63d43c"]
    BB24["Block 24\n0x63d46c\n0x63d481"]
    BB25["Block 25\n0x63d43e\n0x63d443"]
    BB26["Block 26\n0x63d449\n0x63d44e"]
    BB27["Block 27\n0x63d454\n0x63d469"]
    BB28["Block 28\n0x63d5a5\n0x63d5a9"]
    BB29["Block 29\n0x63d597\n0x63d5a9"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB29
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB28
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB29
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d420 | 0x63d430 | 0 | 2 |
| 1 | 0x63d4a7 | 0x63d4af | 1 | 2 |
| 2 | 0x63d57f | 0x63d584 | 1 | 2 |
| 3 | 0x63d4b5 | 0x63d4b5 | 1 | 2 |
| 4 | 0x63d4bb | 0x63d4c0 | 1 | 2 |
| 5 | 0x63d4c6 | 0x63d4cb | 1 | 2 |
| 6 | 0x63d5a5 | 0x63d5a9 | 1 | 0 |
| 7 | 0x63d4d1 | 0x63d4dc | 1 | 5 |
| 8 | 0x63d4f5 | 0x63d4fc | 1 | 1 |
| 9 | 0x63d4e3 | 0x63d4ea | 1 | 1 |
| 10 | 0x63d4fe | 0x63d4fe | 1 | 1 |
| 11 | 0x63d4ec | 0x63d4f3 | 1 | 1 |
| 12 | 0x63d505 | 0x63d50e | 5 | 2 |
| 13 | 0x63d510 | 0x63d51a | 1 | 2 |
| 14 | 0x63d532 | 0x63d545 | 1 | 0 |
| 15 | 0x63d51c | 0x63d52f | 1 | 0 |
| 16 | 0x63d548 | 0x63d55e | 1 | 2 |
| 17 | 0x63d560 | 0x63d575 | 1 | 0 |
| 18 | 0x63d432 | 0x63d43a | 1 | 2 |
| 19 | 0x63d484 | 0x63d489 | 1 | 2 |
| 20 | 0x63d48f | 0x63d4a4 | 1 | 0 |
| 21 | 0x63d586 | 0x63d589 | 2 | 2 |
| 22 | 0x63d5a5 | 0x63d5a9 | 1 | 0 |
| 23 | 0x63d43c | 0x63d43c | 1 | 2 |
| 24 | 0x63d46c | 0x63d481 | 1 | 0 |
| 25 | 0x63d43e | 0x63d443 | 1 | 2 |
| 26 | 0x63d449 | 0x63d44e | 1 | 2 |
| 27 | 0x63d454 | 0x63d469 | 1 | 0 |
| 28 | 0x63d5a5 | 0x63d5a9 | 1 | 0 |
| 29 | 0x63d597 | 0x63d5a9 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64f1e0, 8) |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063d420["FUN_0063d420"]
    None_callee[""]
    FUN_0063d420 --->|"indirect"| None_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
    None_callee[""]
    FUN_0063d420 --->|"indirect"| None_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
    FUN_0064f1e0_callee["FUN_0064f1e0"]
    FUN_0063d420 -->|"call"| FUN_0064f1e0_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_0063d420 -->|"call"| thunk_FUN_004020b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63d432` | Yes | No |  |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d460` | No | Yes | FUN_004020b0 |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d478` | No | Yes | FUN_004020b0 |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d49b` | No | Yes | FUN_004020b0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63d4a7` | Yes | No |  |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d526` | No | Yes | FUN_004020b0 |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d53c` | No | Yes | FUN_004020b0 |
| `FUN_0064f1e0` | `—` | `0x64f1e0` | `0x63d54a` | No | No |  |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d56c` | No | Yes | FUN_004020b0 |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x63d59e` | No | Yes | FUN_004020b0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea60` | — | — | DATA | No | Yes |
