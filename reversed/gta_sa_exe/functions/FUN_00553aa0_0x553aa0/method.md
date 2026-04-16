# Function: `FUN_00553aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553aa0` |
| **Signature** | `undefined FUN_00553aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x553aa0\n0x553ad1"]
    BB1["Block 1\n0x553ad3\n0x553ae2"]
    BB2["Block 2\n0x553ae5\n0x553af0"]
    BB3["Block 3\n0x553b00\n0x553b0e"]
    BB4["Block 4\n0x553b10\n0x553b1e"]
    BB5["Block 5\n0x553b24\n0x553b26"]
    BB6["Block 6\n0x553b28\n0x553b2a"]
    BB7["Block 7\n0x553b30\n0x553b41"]
    BB8["Block 8\n0x553b47\n0x553b4e"]
    BB9["Block 9\n0x553b50\n0x553b57"]
    BB10["Block 10\n0x553b59\n0x553b71"]
    BB11["Block 11\n0x553b73\n0x553b77"]
    BB12["Block 12\n0x553b79\n0x553b86"]
    BB13["Block 13\n0x553b88\n0x553b94"]
    BB14["Block 14\n0x553b96\n0x553ba7"]
    BB15["Block 15\n0x553bb5\n0x553bbc"]
    BB16["Block 16\n0x553ba9\n0x553bae"]
    BB17["Block 17\n0x553c0b\n0x553c0b"]
    BB18["Block 18\n0x553bb0\n0x553bb3"]
    BB19["Block 19\n0x553c0e\n0x553c45"]
    BB20["Block 20\n0x553bbe\n0x553bc3"]
    BB21["Block 21\n0x553bca\n0x553bca"]
    BB22["Block 22\n0x553bc5\n0x553bc8"]
    BB23["Block 23\n0x553bcd\n0x553c09"]
    BB24["Block 24\n0x553c4a\n0x553c4f"]
    BB25["Block 25\n0x553c51\n0x553c57"]
    BB26["Block 26\n0x553c5a\n0x553c62"]
    BB27["Block 27\n0x553c68\n0x553cab"]
    BB28["Block 28\n0x553cb0\n0x553cc8"]
    BB29["Block 29\n0x553cca\n0x553cf7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB3
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553aa0 | 0x553ad1 | 0 | 2 |
| 1 | 0x553ad3 | 0x553ae2 | 1 | 1 |
| 2 | 0x553ae5 | 0x553af0 | 2 | 2 |
| 3 | 0x553b00 | 0x553b0e | 2 | 2 |
| 4 | 0x553b10 | 0x553b1e | 1 | 2 |
| 5 | 0x553b24 | 0x553b26 | 2 | 2 |
| 6 | 0x553b28 | 0x553b2a | 1 | 2 |
| 7 | 0x553b30 | 0x553b41 | 1 | 2 |
| 8 | 0x553b47 | 0x553b4e | 2 | 2 |
| 9 | 0x553b50 | 0x553b57 | 1 | 2 |
| 10 | 0x553b59 | 0x553b71 | 1 | 2 |
| 11 | 0x553b73 | 0x553b77 | 1 | 2 |
| 12 | 0x553b79 | 0x553b86 | 1 | 2 |
| 13 | 0x553b88 | 0x553b94 | 1 | 2 |
| 14 | 0x553b96 | 0x553ba7 | 3 | 2 |
| 15 | 0x553bb5 | 0x553bbc | 1 | 2 |
| 16 | 0x553ba9 | 0x553bae | 5 | 2 |
| 17 | 0x553c0b | 0x553c0b | 1 | 1 |
| 18 | 0x553bb0 | 0x553bb3 | 1 | 1 |
| 19 | 0x553c0e | 0x553c45 | 2 | 1 |
| 20 | 0x553bbe | 0x553bc3 | 2 | 2 |
| 21 | 0x553bca | 0x553bca | 1 | 1 |
| 22 | 0x553bc5 | 0x553bc8 | 1 | 1 |
| 23 | 0x553bcd | 0x553c09 | 2 | 1 |
| 24 | 0x553c4a | 0x553c4f | 2 | 2 |
| 25 | 0x553c51 | 0x553c57 | 3 | 1 |
| 26 | 0x553c5a | 0x553c62 | 3 | 2 |
| 27 | 0x553c68 | 0x553cab | 2 | 2 |
| 28 | 0x553cb0 | 0x553cc8 | 2 | 2 |
| 29 | 0x553cca | 0x553cf7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar4` | local | 3 |
| `iVar1` | local | 1 |
| `iVar5` | local | 4 |
| `iVar7` | local | 6 |
| `pfVar6` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (ram, 0x732b20, 8) |
| call_arg | callee: (ram, 0x733d90, 8) |
| call_arg | callee: (ram, 0x734570, 8) |
| call_arg | callee: (ram, 0x553260, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x553260, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553aa0["FUN_00553aa0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_00553aa0
    None_callee[""]
    FUN_00553aa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553aa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553aa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553aa0 --->|"indirect"| None_callee
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_00553aa0 -->|"call"| FUN_00732b20_callee
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_00553aa0 -->|"call"| FUN_0050ae90_callee
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_00553aa0 -->|"call"| FUN_0050ae90_callee
    FUN_00732b20_callee["FUN_00732b20"]
    FUN_00553aa0 -->|"call"| FUN_00732b20_callee
    FUN_00733d90_callee["FUN_00733d90"]
    FUN_00553aa0 -->|"call"| FUN_00733d90_callee
    FUN_00734570_callee["FUN_00734570"]
    FUN_00553aa0 -->|"call"| FUN_00734570_callee
    FUN_00553260_callee["FUN_00553260"]
    FUN_00553aa0 -->|"call"| FUN_00553260_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00553aa0 -->|"call"| FUN_007ee180_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00553aa0 -->|"call"| FUN_007ee190_callee
    FUN_00553260_callee["FUN_00553260"]
    FUN_00553aa0 -->|"call"| FUN_00553260_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00553aa0 -->|"call"| FUN_007ee180_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00553aa0 -->|"call"| FUN_007ee190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553aaa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553ab7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553ac4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553adf` | Yes | No |  |
| `FUN_00732b20` | `—` | `0x732b20` | `0x553b34` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x553b7e` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x553b8d` | No | No |  |
| `FUN_00732b20` | `—` | `0x732b20` | `0x553b9a` | No | No |  |
| `FUN_00733d90` | `—` | `0x733d90` | `0x553c04` | No | No |  |
| `FUN_00734570` | `—` | `0x734570` | `0x553c45` | No | No |  |
| `FUN_00553260` | `—` | `0x553260` | `0x553c52` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x553c78` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x553c9a` | No | No |  |
| `FUN_00553260` | `—` | `0x553260` | `0x553cb8` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x553cd1` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x553cec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfdd` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
