# Function: `thunk_FUN_015664b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409a90` |
| **Signature** | `undefined thunk_FUN_015664b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015664b0` @ `0x15664b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x409a90\n0x15664c6"]
    BB1["Block 1\n0x15664cc\n0x15664d2"]
    BB2["Block 2\n0x15664c8\n0x15664ca"]
    BB3["Block 3\n0x15664de\n0x15664de"]
    BB4["Block 4\n0x15664ec\n0x156650b"]
    BB5["Block 5\n0x156651e\n0x1566524"]
    BB6["Block 6\n0x1566526\n0x1566532"]
    BB7["Block 7\n0x1566538\n0x1566541"]
    BB8["Block 8\n0x1566534\n0x1566536"]
    BB9["Block 9\n0x1566544\n0x1566548"]
    BB10["Block 10\n0x156650d\n0x156651c"]
    BB11["Block 11\n0x156654c\n0x156654c"]
    BB12["Block 12\n0x1566616\n0x156661c"]
    BB13["Block 13\n0x1566552\n0x1566559"]
    BB14["Block 14\n0x156655f\n0x1566565"]
    BB15["Block 15\n0x156655b\n0x156655d"]
    BB16["Block 16\n0x1566571\n0x1566576"]
    BB17["Block 17\n0x1566578\n0x1566581"]
    BB18["Block 18\n0x1566583\n0x1566588"]
    BB19["Block 19\n0x1566597\n0x156659d"]
    BB20["Block 20\n0x156659f\n0x15665a5"]
    BB21["Block 21\n0x15665a7\n0x15665b2"]
    BB22["Block 22\n0x156658a\n0x1566595"]
    BB23["Block 23\n0x15665b5\n0x15665b9"]
    BB24["Block 24\n0x1566616\n0x156661c"]
    BB25["Block 25\n0x15665bb\n0x15665c0"]
    BB26["Block 26\n0x15665c2\n0x15665c7"]
    BB27["Block 27\n0x15665da\n0x15665e0"]
    BB28["Block 28\n0x15665e2\n0x15665e8"]
    BB29["Block 29\n0x15665ea\n0x15665fc"]
    BB30["Block 30\n0x15665c9\n0x15665d8"]
    BB31["Block 31\n0x15665fe\n0x15665fe"]
    BB32["Block 32\n0x1566616\n0x156661c"]
    BB33["Block 33\n0x1566600\n0x1566609"]
    BB34["Block 34\n0x156660f\n0x1566615"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB32
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB3
    BB15 -->|"fallthrough"| BB3
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB32
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB17
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409a90 | 0x15664c6 | 0 | 2 |
| 1 | 0x15664cc | 0x15664d2 | 1 | 1 |
| 2 | 0x15664c8 | 0x15664ca | 1 | 1 |
| 3 | 0x15664de | 0x15664de | 4 | 2 |
| 4 | 0x15664ec | 0x156650b | 1 | 2 |
| 5 | 0x156651e | 0x1566524 | 1 | 2 |
| 6 | 0x1566526 | 0x1566532 | 1 | 2 |
| 7 | 0x1566538 | 0x1566541 | 1 | 1 |
| 8 | 0x1566534 | 0x1566536 | 1 | 1 |
| 9 | 0x1566544 | 0x1566548 | 2 | 1 |
| 10 | 0x156650d | 0x156651c | 1 | 1 |
| 11 | 0x156654c | 0x156654c | 2 | 2 |
| 12 | 0x1566616 | 0x156661c | 1 | 0 |
| 13 | 0x1566552 | 0x1566559 | 2 | 2 |
| 14 | 0x156655f | 0x1566565 | 1 | 1 |
| 15 | 0x156655b | 0x156655d | 1 | 1 |
| 16 | 0x1566571 | 0x1566576 | 1 | 1 |
| 17 | 0x1566578 | 0x1566581 | 2 | 2 |
| 18 | 0x1566583 | 0x1566588 | 1 | 2 |
| 19 | 0x1566597 | 0x156659d | 1 | 2 |
| 20 | 0x156659f | 0x15665a5 | 1 | 2 |
| 21 | 0x15665a7 | 0x15665b2 | 1 | 1 |
| 22 | 0x156658a | 0x1566595 | 1 | 1 |
| 23 | 0x15665b5 | 0x15665b9 | 2 | 2 |
| 24 | 0x1566616 | 0x156661c | 1 | 0 |
| 25 | 0x15665bb | 0x15665c0 | 4 | 2 |
| 26 | 0x15665c2 | 0x15665c7 | 1 | 2 |
| 27 | 0x15665da | 0x15665e0 | 1 | 2 |
| 28 | 0x15665e2 | 0x15665e8 | 1 | 2 |
| 29 | 0x15665ea | 0x15665fc | 1 | 1 |
| 30 | 0x15665c9 | 0x15665d8 | 1 | 1 |
| 31 | 0x15665fe | 0x15665fe | 2 | 2 |
| 32 | 0x1566616 | 0x156661c | 1 | 0 |
| 33 | 0x1566600 | 0x1566609 | 4 | 2 |
| 34 | 0x156660f | 0x1566615 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 12 |
| `param_1` | param | 1 |
| `piVar4` | local | 3 |
| `psVar3` | local | 5 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408370, 8) |
| call_arg | callee: (ram, 0x408370, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015664b0["thunk_FUN_015664b0"]
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> thunk_FUN_015664b0
    FUN_0040cba0_caller["FUN_0040cba0"]
    FUN_0040cba0_caller --> thunk_FUN_015664b0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_015664b0
    thunk_FUN_015700a0_callee["thunk_FUN_015700a0"]
    thunk_FUN_015664b0 -->|"call"| thunk_FUN_015700a0_callee
    thunk_FUN_015700a0_callee["thunk_FUN_015700a0"]
    thunk_FUN_015664b0 -->|"call"| thunk_FUN_015700a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_0040cba0` | `—` | `0x40cba0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015700a0` | `—` | `0x408370` | `0x15665ad` | No | Yes | FUN_015700a0 |
| `thunk_FUN_015700a0` | `—` | `0x408370` | `0x15665f0` | No | Yes | FUN_015700a0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 40 |
| `DAT_008e4c58` | `0x8e4c58` | .data | 0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c8ee` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d094` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cbff` | FUN_0040cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d2a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15664b0` | FUN_015664b0 | thunk_FUN_015664b0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
