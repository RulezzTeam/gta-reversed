# Function: `FUN_0076c2a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76c2a4` |
| **Signature** | `undefined FUN_0076c2a4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x76c2a4\n0x76c2bd"]
    BB1["Block 1\n0x76c2c3\n0x76c2cb"]
    BB2["Block 2\n0x76c2d1\n0x76c2dc"]
    BB3["Block 3\n0x76c2de\n0x76c2de"]
    BB4["Block 4\n0x76c2de\n0x76c2de"]
    BB5["Block 5\n0x76c2e0\n0x76c2e0"]
    BB6["Block 6\n0x76c2e6\n0x76c2f7"]
    BB7["Block 7\n0x76c2fd\n0x76c301"]
    BB8["Block 8\n0x76c323\n0x76c323"]
    BB9["Block 9\n0x76c303\n0x76c31b"]
    BB10["Block 10\n0x76c328\n0x76c32e"]
    BB11["Block 11\n0x76c330\n0x76c33b"]
    BB12["Block 12\n0x76c33d\n0x76c33d"]
    BB13["Block 13\n0x76c33d\n0x76c33d"]
    BB14["Block 14\n0x76c33f\n0x76c33f"]
    BB15["Block 15\n0x76c341\n0x76c352"]
    BB16["Block 16\n0x76c354\n0x76c35a"]
    BB17["Block 17\n0x76c35c\n0x76c35f"]
    BB18["Block 18\n0x76c361\n0x76c367"]
    BB19["Block 19\n0x76c36e\n0x76c378"]
    BB20["Block 20\n0x76c37a\n0x76c37a"]
    BB21["Block 21\n0x76c37a\n0x76c37a"]
    BB22["Block 22\n0x76c37c\n0x76c37c"]
    BB23["Block 23\n0x76c387\n0x76c391"]
    BB24["Block 24\n0x76c393\n0x76c393"]
    BB25["Block 25\n0x76c393\n0x76c393"]
    BB26["Block 26\n0x76c395\n0x76c395"]
    BB27["Block 27\n0x76c3a0\n0x76c3a3"]
    BB28["Block 28\n0x76c3a5\n0x76c3a8"]
    BB29["Block 29\n0x76c3aa\n0x76c3ad"]
    BB30["Block 30\n0x76c397\n0x76c39e"]
    BB31["Block 31\n0x76c37e\n0x76c385"]
    BB32["Block 32\n0x76c369\n0x76c36c"]
    BB33["Block 33\n0x76c3b2\n0x76c3b2"]
    BB34["Block 34\n0x76c3b6\n0x76c3c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB27
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB34
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB34
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB34
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB32
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76c2a4 | 0x76c2bd | 0 | 2 |
| 1 | 0x76c2c3 | 0x76c2cb | 1 | 2 |
| 2 | 0x76c2d1 | 0x76c2dc | 1 | 1 |
| 3 | 0x76c2de | 0x76c2de | 2 | 2 |
| 4 | 0x76c2de | 0x76c2de | 1 | 2 |
| 5 | 0x76c2e0 | 0x76c2e0 | 2 | 2 |
| 6 | 0x76c2e6 | 0x76c2f7 | 1 | 2 |
| 7 | 0x76c2fd | 0x76c301 | 1 | 2 |
| 8 | 0x76c323 | 0x76c323 | 1 | 1 |
| 9 | 0x76c303 | 0x76c31b | 1 | 2 |
| 10 | 0x76c328 | 0x76c32e | 2 | 2 |
| 11 | 0x76c330 | 0x76c33b | 1 | 1 |
| 12 | 0x76c33d | 0x76c33d | 2 | 2 |
| 13 | 0x76c33d | 0x76c33d | 1 | 2 |
| 14 | 0x76c33f | 0x76c33f | 2 | 2 |
| 15 | 0x76c341 | 0x76c352 | 1 | 2 |
| 16 | 0x76c354 | 0x76c35a | 1 | 2 |
| 17 | 0x76c35c | 0x76c35f | 1 | 2 |
| 18 | 0x76c361 | 0x76c367 | 2 | 2 |
| 19 | 0x76c36e | 0x76c378 | 1 | 1 |
| 20 | 0x76c37a | 0x76c37a | 2 | 2 |
| 21 | 0x76c37a | 0x76c37a | 1 | 2 |
| 22 | 0x76c37c | 0x76c37c | 2 | 2 |
| 23 | 0x76c387 | 0x76c391 | 1 | 1 |
| 24 | 0x76c393 | 0x76c393 | 2 | 2 |
| 25 | 0x76c393 | 0x76c393 | 1 | 2 |
| 26 | 0x76c395 | 0x76c395 | 2 | 2 |
| 27 | 0x76c3a0 | 0x76c3a3 | 6 | 2 |
| 28 | 0x76c3a5 | 0x76c3a8 | 1 | 2 |
| 29 | 0x76c3aa | 0x76c3ad | 1 | 1 |
| 30 | 0x76c397 | 0x76c39e | 1 | 1 |
| 31 | 0x76c37e | 0x76c385 | 1 | 1 |
| 32 | 0x76c369 | 0x76c36c | 1 | 1 |
| 33 | 0x76c3b2 | 0x76c3b2 | 6 | 1 |
| 34 | 0x76c3b6 | 0x76c3c0 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 16 |
| `iVar2` | local | 10 |
| `iVar3` | local | 12 |
| `in_ECX` | local | 1 |
| `pcStack_4` | local | 6 |
| `pcVar4` | local | 12 |
| `pcVar5` | local | 9 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076c2a4["FUN_0076c2a4"]
    FUN_0076cbcd_caller["FUN_0076cbcd"]
    FUN_0076cbcd_caller --> FUN_0076c2a4
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c2a4 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c2a4 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c2a4 -->|"call"| FUN_0076f59e_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076c2a4 -->|"call"| FUN_0076f59e_callee
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076c2a4 -->|"call"| FUN_0076e6ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076cbcd` | `—` | `0x76cbcd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c2b6` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c2f0` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c314` | No | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76c34b` | No | No |  |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76c3ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76cc09` | FUN_0076cbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
