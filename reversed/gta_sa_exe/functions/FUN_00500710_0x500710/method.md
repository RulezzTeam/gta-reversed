# Function: `FUN_00500710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x500710` |
| **Signature** | `undefined FUN_00500710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x500710\n0x50072b"]
    BB1["Block 1\n0x50072d\n0x50074a"]
    BB2["Block 2\n0x500a9e\n0x500aa3"]
    BB3["Block 3\n0x500750\n0x500770"]
    BB4["Block 4\n0x500772\n0x500780"]
    BB5["Block 5\n0x500782\n0x500786"]
    BB6["Block 6\n0x500788\n0x50079f"]
    BB7["Block 7\n0x5007a5\n0x5007c3"]
    BB8["Block 8\n0x500a9e\n0x500aa3"]
    BB9["Block 9\n0x5007c6\n0x5007d2"]
    BB10["Block 10\n0x5007f8\n0x500817"]
    BB11["Block 11\n0x5007d4\n0x5007f6"]
    BB12["Block 12\n0x50081b\n0x50082c"]
    BB13["Block 13\n0x50082e\n0x500838"]
    BB14["Block 14\n0x50083e\n0x500862"]
    BB15["Block 15\n0x500a9e\n0x500aa3"]
    BB16["Block 16\n0x500865\n0x500884"]
    BB17["Block 17\n0x500886\n0x500891"]
    BB18["Block 18\n0x500893\n0x50089e"]
    BB19["Block 19\n0x5008a0\n0x5008a8"]
    BB20["Block 20\n0x5008aa\n0x5008ac"]
    BB21["Block 21\n0x5008b2\n0x5008c4"]
    BB22["Block 22\n0x5008d4\n0x5008d4"]
    BB23["Block 23\n0x5008c6\n0x5008d2"]
    BB24["Block 24\n0x5008dc\n0x5008df"]
    BB25["Block 25\n0x5008e1\n0x5008e7"]
    BB26["Block 26\n0x5008eb\n0x5008ed"]
    BB27["Block 27\n0x5008f3\n0x500906"]
    BB28["Block 28\n0x500908\n0x500908"]
    BB29["Block 29\n0x50090a\n0x500919"]
    BB30["Block 30\n0x50091b\n0x50092e"]
    BB31["Block 31\n0x500930\n0x500930"]
    BB32["Block 32\n0x500932\n0x500941"]
    BB33["Block 33\n0x50099c\n0x50099c"]
    BB34["Block 34\n0x500943\n0x500956"]
    BB35["Block 35\n0x500958\n0x500958"]
    BB36["Block 36\n0x50095a\n0x500969"]
    BB37["Block 37\n0x500975\n0x500984"]
    BB38["Block 38\n0x500986\n0x500990"]
    BB39["Block 39\n0x50096b\n0x500973"]
    BB40["Block 40\n0x5009a4\n0x5009a9"]
    BB41["Block 41\n0x5009ab\n0x5009c6"]
    BB42["Block 42\n0x5009d0\n0x5009d4"]
    BB43["Block 43\n0x5009da\n0x5009ed"]
    BB44["Block 44\n0x5009ef\n0x5009ef"]
    BB45["Block 45\n0x5009f1\n0x5009fe"]
    BB46["Block 46\n0x500a1e\n0x500a2d"]
    BB47["Block 47\n0x500a41\n0x500a4f"]
    BB48["Block 48\n0x500a2f\n0x500a3f"]
    BB49["Block 49\n0x500a00\n0x500a1c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x500710 | 0x50072b | 0 | 2 |
| 1 | 0x50072d | 0x50074a | 1 | 2 |
| 2 | 0x500a9e | 0x500aa3 | 1 | 0 |
| 3 | 0x500750 | 0x500770 | 2 | 2 |
| 4 | 0x500772 | 0x500780 | 1 | 2 |
| 5 | 0x500782 | 0x500786 | 1 | 2 |
| 6 | 0x500788 | 0x50079f | 1 | 2 |
| 7 | 0x5007a5 | 0x5007c3 | 3 | 0 |
| 8 | 0x500a9e | 0x500aa3 | 1 | 0 |
| 9 | 0x5007c6 | 0x5007d2 | 1 | 2 |
| 10 | 0x5007f8 | 0x500817 | 1 | 1 |
| 11 | 0x5007d4 | 0x5007f6 | 1 | 1 |
| 12 | 0x50081b | 0x50082c | 2 | 2 |
| 13 | 0x50082e | 0x500838 | 1 | 2 |
| 14 | 0x50083e | 0x500862 | 1 | 0 |
| 15 | 0x500a9e | 0x500aa3 | 1 | 0 |
| 16 | 0x500865 | 0x500884 | 1 | 2 |
| 17 | 0x500886 | 0x500891 | 1 | 2 |
| 18 | 0x500893 | 0x50089e | 2 | 2 |
| 19 | 0x5008a0 | 0x5008a8 | 1 | 1 |
| 20 | 0x5008aa | 0x5008ac | 1 | 1 |
| 21 | 0x5008b2 | 0x5008c4 | 3 | 2 |
| 22 | 0x5008d4 | 0x5008d4 | 1 | 1 |
| 23 | 0x5008c6 | 0x5008d2 | 1 | 1 |
| 24 | 0x5008dc | 0x5008df | 2 | 2 |
| 25 | 0x5008e1 | 0x5008e7 | 1 | 1 |
| 26 | 0x5008eb | 0x5008ed | 2 | 2 |
| 27 | 0x5008f3 | 0x500906 | 1 | 2 |
| 28 | 0x500908 | 0x500908 | 1 | 1 |
| 29 | 0x50090a | 0x500919 | 2 | 2 |
| 30 | 0x50091b | 0x50092e | 1 | 2 |
| 31 | 0x500930 | 0x500930 | 1 | 1 |
| 32 | 0x500932 | 0x500941 | 2 | 2 |
| 33 | 0x50099c | 0x50099c | 2 | 1 |
| 34 | 0x500943 | 0x500956 | 2 | 2 |
| 35 | 0x500958 | 0x500958 | 1 | 1 |
| 36 | 0x50095a | 0x500969 | 2 | 2 |
| 37 | 0x500975 | 0x500984 | 1 | 2 |
| 38 | 0x500986 | 0x500990 | 1 | 1 |
| 39 | 0x50096b | 0x500973 | 1 | 1 |
| 40 | 0x5009a4 | 0x5009a9 | 4 | 2 |
| 41 | 0x5009ab | 0x5009c6 | 1 | 1 |
| 42 | 0x5009d0 | 0x5009d4 | 2 | 2 |
| 43 | 0x5009da | 0x5009ed | 1 | 2 |
| 44 | 0x5009ef | 0x5009ef | 1 | 1 |
| 45 | 0x5009f1 | 0x5009fe | 2 | 2 |
| 46 | 0x500a1e | 0x500a2d | 1 | 2 |
| 47 | 0x500a41 | 0x500a4f | 1 | 1 |
| 48 | 0x500a2f | 0x500a3f | 1 | 1 |
| 49 | 0x500a00 | 0x500a1c | 1 | 1 |
| 50 | 0x500a53 | 0x500a63 | 3 | 1 |
| 51 | 0x500a67 | 0x500aa3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `cVar6` | local | 1 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_4` | local | 6 |
| `fVar11` | local | 1 |
| `fVar12` | local | 14 |
| `fVar13` | local | 7 |
| `fVar3` | local | 7 |
| `fVar4` | local | 3 |
| `fVar5` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar10` | local | 1 |
| `sVar8` | local | 5 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x5403f0, 8) |
| call_arg | callee: (ram, 0x540080, 8) |
| call_arg | callee: (ram, 0x4fa1c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00500710["FUN_00500710"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00500710
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00500710 -->|"call"| FUN_0053fb70_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00500710 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00500710 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00500710 -->|"call"| FUN_004f4d10_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_00500710 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_00500710 -->|"call"| FUN_004ef1c0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_00500710 -->|"call"| FUN_004d9e50_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500710 -->|"call"| FUN_005403f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500710 -->|"call"| FUN_00540080_callee
    FUN_005403f0_callee["FUN_005403f0"]
    FUN_00500710 -->|"call"| FUN_005403f0_callee
    FUN_00540080_callee["FUN_00540080"]
    FUN_00500710 -->|"call"| FUN_00540080_callee
    FUN_004fa1c0_callee["FUN_004fa1c0"]
    FUN_00500710 -->|"call"| FUN_004fa1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x500719` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x500737` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x500769` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x5007af` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x500842` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x50084d` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x5009b0` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x500a00` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x500a0a` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x500a2f` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x500a41` | No | No |  |
| `FUN_004fa1c0` | `—` | `0x4fa1c0` | `0x500a98` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501f4f` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501f70` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
