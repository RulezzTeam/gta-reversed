# Function: `FUN_007229c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7229c0` |
| **Signature** | `undefined FUN_007229c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x7229c0\n0x7229e2"]
    BB1["Block 1\n0x7229e7\n0x7229ec"]
    BB2["Block 2\n0x7229ee\n0x7229fc"]
    BB3["Block 3\n0x7229fe\n0x722a01"]
    BB4["Block 4\n0x722a03\n0x722a03"]
    BB5["Block 5\n0x722a06\n0x722a14"]
    BB6["Block 6\n0x722a16\n0x722a19"]
    BB7["Block 7\n0x722a1b\n0x722a1b"]
    BB8["Block 8\n0x722a1f\n0x722a22"]
    BB9["Block 9\n0x722a2d\n0x722a2d"]
    BB10["Block 10\n0x722a24\n0x722a2b"]
    BB11["Block 11\n0x722a34\n0x722a4e"]
    BB12["Block 12\n0x722a53\n0x722a58"]
    BB13["Block 13\n0x722a5a\n0x722a68"]
    BB14["Block 14\n0x722a6a\n0x722a6d"]
    BB15["Block 15\n0x722a6f\n0x722a6f"]
    BB16["Block 16\n0x722a72\n0x722a80"]
    BB17["Block 17\n0x722a82\n0x722a85"]
    BB18["Block 18\n0x722a87\n0x722a87"]
    BB19["Block 19\n0x722a8b\n0x722a8e"]
    BB20["Block 20\n0x722a9b\n0x722a9e"]
    BB21["Block 21\n0x722a90\n0x722a99"]
    BB22["Block 22\n0x722aa4\n0x722ab5"]
    BB23["Block 23\n0x722ab7\n0x722ab7"]
    BB24["Block 24\n0x722abd\n0x722ac1"]
    BB25["Block 25\n0x722ac7\n0x722ae2"]
    BB26["Block 26\n0x722ae4\n0x722aec"]
    BB27["Block 27\n0x722aee\n0x722af9"]
    BB28["Block 28\n0x722afb\n0x722afb"]
    BB29["Block 29\n0x722b01\n0x722b1f"]
    BB30["Block 30\n0x722b2e\n0x722b3c"]
    BB31["Block 31\n0x722b3e\n0x722b41"]
    BB32["Block 32\n0x722b43\n0x722b43"]
    BB33["Block 33\n0x722b46\n0x722b54"]
    BB34["Block 34\n0x722b56\n0x722b59"]
    BB35["Block 35\n0x722b5b\n0x722b5b"]
    BB36["Block 36\n0x722b5f\n0x722b62"]
    BB37["Block 37\n0x722b6f\n0x722b72"]
    BB38["Block 38\n0x722b64\n0x722b6d"]
    BB39["Block 39\n0x722b78\n0x722b81"]
    BB40["Block 40\n0x722b21\n0x722b2c"]
    BB41["Block 41\n0x722b84\n0x722b88"]
    BB42["Block 42\n0x722b8e\n0x722ba9"]
    BB43["Block 43\n0x722bab\n0x722bb3"]
    BB44["Block 44\n0x722bb5\n0x722bc0"]
    BB45["Block 45\n0x722bc2\n0x722bc2"]
    BB46["Block 46\n0x722bc8\n0x722be6"]
    BB47["Block 47\n0x722be8\n0x722bf0"]
    BB48["Block 48\n0x722bf7\n0x722c09"]
    BB49["Block 49\n0x722c16\n0x722c20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB41
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7229c0 | 0x7229e2 | 0 | 1 |
| 1 | 0x7229e7 | 0x7229ec | 2 | 2 |
| 2 | 0x7229ee | 0x7229fc | 1 | 2 |
| 3 | 0x7229fe | 0x722a01 | 1 | 2 |
| 4 | 0x722a03 | 0x722a03 | 1 | 1 |
| 5 | 0x722a06 | 0x722a14 | 3 | 2 |
| 6 | 0x722a16 | 0x722a19 | 1 | 2 |
| 7 | 0x722a1b | 0x722a1b | 1 | 1 |
| 8 | 0x722a1f | 0x722a22 | 2 | 2 |
| 9 | 0x722a2d | 0x722a2d | 1 | 1 |
| 10 | 0x722a24 | 0x722a2b | 2 | 1 |
| 11 | 0x722a34 | 0x722a4e | 2 | 1 |
| 12 | 0x722a53 | 0x722a58 | 2 | 2 |
| 13 | 0x722a5a | 0x722a68 | 1 | 2 |
| 14 | 0x722a6a | 0x722a6d | 1 | 2 |
| 15 | 0x722a6f | 0x722a6f | 1 | 1 |
| 16 | 0x722a72 | 0x722a80 | 3 | 2 |
| 17 | 0x722a82 | 0x722a85 | 1 | 2 |
| 18 | 0x722a87 | 0x722a87 | 1 | 1 |
| 19 | 0x722a8b | 0x722a8e | 2 | 2 |
| 20 | 0x722a9b | 0x722a9e | 1 | 1 |
| 21 | 0x722a90 | 0x722a99 | 2 | 1 |
| 22 | 0x722aa4 | 0x722ab5 | 2 | 2 |
| 23 | 0x722ab7 | 0x722ab7 | 1 | 1 |
| 24 | 0x722abd | 0x722ac1 | 3 | 2 |
| 25 | 0x722ac7 | 0x722ae2 | 1 | 2 |
| 26 | 0x722ae4 | 0x722aec | 1 | 1 |
| 27 | 0x722aee | 0x722af9 | 2 | 2 |
| 28 | 0x722afb | 0x722afb | 1 | 1 |
| 29 | 0x722b01 | 0x722b1f | 2 | 2 |
| 30 | 0x722b2e | 0x722b3c | 1 | 2 |
| 31 | 0x722b3e | 0x722b41 | 1 | 2 |
| 32 | 0x722b43 | 0x722b43 | 1 | 1 |
| 33 | 0x722b46 | 0x722b54 | 3 | 2 |
| 34 | 0x722b56 | 0x722b59 | 1 | 2 |
| 35 | 0x722b5b | 0x722b5b | 1 | 1 |
| 36 | 0x722b5f | 0x722b62 | 2 | 2 |
| 37 | 0x722b6f | 0x722b72 | 1 | 1 |
| 38 | 0x722b64 | 0x722b6d | 2 | 1 |
| 39 | 0x722b78 | 0x722b81 | 2 | 1 |
| 40 | 0x722b21 | 0x722b2c | 1 | 1 |
| 41 | 0x722b84 | 0x722b88 | 3 | 2 |
| 42 | 0x722b8e | 0x722ba9 | 1 | 2 |
| 43 | 0x722bab | 0x722bb3 | 1 | 1 |
| 44 | 0x722bb5 | 0x722bc0 | 2 | 2 |
| 45 | 0x722bc2 | 0x722bc2 | 1 | 1 |
| 46 | 0x722bc8 | 0x722be6 | 2 | 2 |
| 47 | 0x722be8 | 0x722bf0 | 1 | 1 |
| 48 | 0x722bf7 | 0x722c09 | 2 | 2 |
| 49 | 0x722c16 | 0x722c20 | 1 | 1 |
| 50 | 0x722c0b | 0x722c14 | 1 | 1 |
| 51 | 0x722c23 | 0x722c2c | 3 | 2 |
| 52 | 0x722c32 | 0x722c39 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 7 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar1` | local | 12 |
| `fVar2` | local | 6 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000042e, 4) |
| global_write | addr: (unique, 0x1000045e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000466, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007229c0["FUN_007229c0"]
    FUN_00726aa0_caller["FUN_00726aa0"]
    FUN_00726aa0_caller --> FUN_007229c0
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_007229c0 -->|"call"| FUN_0056e010_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_007229c0 -->|"call"| FUN_0059c910_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_007229c0 -->|"call"| FID_conflict__wprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726aa0` | `—` | `0x726aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x7229ce` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x722a4e` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x722c1b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ac2` | FUN_00726aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
