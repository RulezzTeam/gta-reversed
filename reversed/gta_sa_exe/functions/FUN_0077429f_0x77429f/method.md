# Function: `FUN_0077429f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77429f` |
| **Signature** | `undefined FUN_0077429f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x77429f\n0x7742af"]
    BB1["Block 1\n0x7742b1\n0x7742b3"]
    BB2["Block 2\n0x7742b8\n0x7742bf"]
    BB3["Block 3\n0x77438c\n0x774390"]
    BB4["Block 4\n0x774392\n0x7743a8"]
    BB5["Block 5\n0x7743aa\n0x7743ac"]
    BB6["Block 6\n0x7743ae\n0x7743bb"]
    BB7["Block 7\n0x7742c5\n0x7742c8"]
    BB8["Block 8\n0x77437e\n0x774384"]
    BB9["Block 9\n0x7742ce\n0x7742d0"]
    BB10["Block 10\n0x77435d\n0x774360"]
    BB11["Block 11\n0x774362\n0x77437a"]
    BB12["Block 12\n0x7743c0\n0x7743c3"]
    BB13["Block 13\n0x7743c0\n0x7743c3"]
    BB14["Block 14\n0x7742d6\n0x7742d7"]
    BB15["Block 15\n0x774304\n0x774315"]
    BB16["Block 16\n0x77434b\n0x77434b"]
    BB17["Block 17\n0x774344\n0x774349"]
    BB18["Block 18\n0x77433d\n0x774342"]
    BB19["Block 19\n0x774336\n0x77433b"]
    BB20["Block 20\n0x77432f\n0x774334"]
    BB21["Block 21\n0x774328\n0x77432d"]
    BB22["Block 22\n0x774323\n0x774326"]
    BB23["Block 23\n0x77431c\n0x774321"]
    BB24["Block 24\n0x774350\n0x774352"]
    BB25["Block 25\n0x774359\n0x774359"]
    BB26["Block 26\n0x774359\n0x774359"]
    BB27["Block 27\n0x7743c0\n0x7743c3"]
    BB28["Block 28\n0x7743c0\n0x7743c3"]
    BB29["Block 29\n0x7742d9\n0x7742db"]
    BB30["Block 30\n0x7742dd\n0x7743c3"]
    BB31["Block 31\n0x7742f2\n0x7742f5"]
    BB32["Block 32\n0x7742f8\n0x7742ff"]
    BB33["Block 33\n0x7743c0\n0x7743c3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB33
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB33
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB33
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB33
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"switch case"| BB23
    BB15 -->|"switch case"| BB22
    BB15 -->|"switch case"| BB21
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB24
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77429f | 0x7742af | 0 | 2 |
| 1 | 0x7742b1 | 0x7742b3 | 1 | 1 |
| 2 | 0x7742b8 | 0x7742bf | 1 | 2 |
| 3 | 0x77438c | 0x774390 | 2 | 2 |
| 4 | 0x774392 | 0x7743a8 | 1 | 2 |
| 5 | 0x7743aa | 0x7743ac | 2 | 2 |
| 6 | 0x7743ae | 0x7743bb | 1 | 1 |
| 7 | 0x7742c5 | 0x7742c8 | 1 | 2 |
| 8 | 0x77437e | 0x774384 | 1 | 1 |
| 9 | 0x7742ce | 0x7742d0 | 1 | 2 |
| 10 | 0x77435d | 0x774360 | 1 | 2 |
| 11 | 0x774362 | 0x77437a | 2 | 2 |
| 12 | 0x7743c0 | 0x7743c3 | 1 | 0 |
| 13 | 0x7743c0 | 0x7743c3 | 1 | 0 |
| 14 | 0x7742d6 | 0x7742d7 | 1 | 2 |
| 15 | 0x774304 | 0x774315 | 1 | 9 |
| 16 | 0x77434b | 0x77434b | 1 | 1 |
| 17 | 0x774344 | 0x774349 | 1 | 1 |
| 18 | 0x77433d | 0x774342 | 1 | 1 |
| 19 | 0x774336 | 0x77433b | 1 | 1 |
| 20 | 0x77432f | 0x774334 | 1 | 1 |
| 21 | 0x774328 | 0x77432d | 1 | 1 |
| 22 | 0x774323 | 0x774326 | 1 | 1 |
| 23 | 0x77431c | 0x774321 | 1 | 1 |
| 24 | 0x774350 | 0x774352 | 9 | 2 |
| 25 | 0x774359 | 0x774359 | 2 | 2 |
| 26 | 0x774359 | 0x774359 | 1 | 1 |
| 27 | 0x7743c0 | 0x7743c3 | 1 | 0 |
| 28 | 0x7743c0 | 0x7743c3 | 1 | 0 |
| 29 | 0x7742d9 | 0x7742db | 1 | 2 |
| 30 | 0x7742dd | 0x7743c3 | 1 | 0 |
| 31 | 0x7742f2 | 0x7742f5 | 1 | 1 |
| 32 | 0x7742f8 | 0x7742ff | 2 | 1 |
| 33 | 0x7743c0 | 0x7743c3 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 11 |
| `iVar3` | local | 7 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `uVar2` | local | 13 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x773c7b, 8) |
| call_arg | callee: (ram, 0x77429f, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x77429f, 8) |
| call_arg | callee: (ram, 0x77429f, 8) |
| call_arg | callee: (ram, 0x77429f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077429f["FUN_0077429f"]
    FUN_0077429f_caller["FUN_0077429f"]
    FUN_0077429f_caller --> FUN_0077429f
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_0077429f
    FUN_00775d18_caller["FUN_00775d18"]
    FUN_00775d18_caller --> FUN_0077429f
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_0077429f -->|"call"| FUN_00773c7b_callee
    FUN_0077429f_callee["FUN_0077429f"]
    FUN_0077429f -->|"call"| FUN_0077429f_callee
    FUN_0077429f_callee["FUN_0077429f"]
    FUN_0077429f -->|"call"| FUN_0077429f_callee
    FUN_0077429f_callee["FUN_0077429f"]
    FUN_0077429f -->|"call"| FUN_0077429f_callee
    FUN_0077429f_callee["FUN_0077429f"]
    FUN_0077429f -->|"call"| FUN_0077429f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077429f` | `—` | `0x77429f` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_00775d18` | `—` | `0x775d18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x7742e5` | No | No |  |
| `FUN_0077429f` | `—` | `0x77429f` | `0x7742f8` | No | No |  |
| `FUN_0077429f` | `—` | `0x77429f` | `0x77436f` | No | No |  |
| `FUN_0077429f` | `—` | `0x77429f` | `0x77439c` | No | No |  |
| `FUN_0077429f` | `—` | `0x77429f` | `0x7743b6` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775d47` | FUN_00775d18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7742f8` | FUN_0077429f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77436f` | FUN_0077429f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77439c` | FUN_0077429f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7743b6` | FUN_0077429f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ca98` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
