# Function: `FUN_004d8fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8fa0` |
| **Signature** | `undefined FUN_004d8fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 100 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8fa0\n0x4d8fb5"]
    BB1["Block 1\n0x4d8fb7\n0x4d8fcc"]
    BB2["Block 2\n0x4d8fce\n0x4d8fce"]
    BB3["Block 3\n0x4d8fce\n0x4d8fce"]
    BB4["Block 4\n0x4d8fd0\n0x4d8fd3"]
    BB5["Block 5\n0x4d8fd6\n0x4d8ffa"]
    BB6["Block 6\n0x4d9000\n0x4d9002"]
    BB7["Block 7\n0x4d9455\n0x4d9458"]
    BB8["Block 8\n0x4d945a\n0x4d9467"]
    BB9["Block 9\n0x4d946d\n0x4d946d"]
    BB10["Block 10\n0x4d946d\n0x4d946d"]
    BB11["Block 11\n0x4d9008\n0x4d9014"]
    BB12["Block 12\n0x4d9016\n0x4d9021"]
    BB13["Block 13\n0x4d9023\n0x4d9044"]
    BB14["Block 14\n0x4d904a\n0x4d904a"]
    BB15["Block 15\n0x4d904a\n0x4d904a"]
    BB16["Block 16\n0x4d904c\n0x4d904e"]
    BB17["Block 17\n0x4d904e\n0x4d904e"]
    BB18["Block 18\n0x4d9054\n0x4d9059"]
    BB19["Block 19\n0x4d905b\n0x4d9066"]
    BB20["Block 20\n0x4d9068\n0x4d906e"]
    BB21["Block 21\n0x4d9332\n0x4d9334"]
    BB22["Block 22\n0x4d933a\n0x4d933f"]
    BB23["Block 23\n0x4d9341\n0x4d9350"]
    BB24["Block 24\n0x4d9356\n0x4d935b"]
    BB25["Block 25\n0x4d935d\n0x4d936d"]
    BB26["Block 26\n0x4d9373\n0x4d9378"]
    BB27["Block 27\n0x4d937a\n0x4d9389"]
    BB28["Block 28\n0x4d938f\n0x4d9394"]
    BB29["Block 29\n0x4d9396\n0x4d93a5"]
    BB30["Block 30\n0x4d93ab\n0x4d93b0"]
    BB31["Block 31\n0x4d93b2\n0x4d93c1"]
    BB32["Block 32\n0x4d93c7\n0x4d93cc"]
    BB33["Block 33\n0x4d93ce\n0x4d93dd"]
    BB34["Block 34\n0x4d93e3\n0x4d93e8"]
    BB35["Block 35\n0x4d93ea\n0x4d93f9"]
    BB36["Block 36\n0x4d93ff\n0x4d9404"]
    BB37["Block 37\n0x4d9406\n0x4d9415"]
    BB38["Block 38\n0x4d941b\n0x4d9420"]
    BB39["Block 39\n0x4d9422\n0x4d9431"]
    BB40["Block 40\n0x4d9437\n0x4d943c"]
    BB41["Block 41\n0x4d943e\n0x4d9453"]
    BB42["Block 42\n0x4d9074\n0x4d9078"]
    BB43["Block 43\n0x4d907a\n0x4d907c"]
    BB44["Block 44\n0x4d907e\n0x4d9082"]
    BB45["Block 45\n0x4d9088\n0x4d908d"]
    BB46["Block 46\n0x4d908f\n0x4d909e"]
    BB47["Block 47\n0x4d90a4\n0x4d90a9"]
    BB48["Block 48\n0x4d90ab\n0x4d90bb"]
    BB49["Block 49\n0x4d90c1\n0x4d90c6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB17
    BB20 -->|"branch false"| BB42
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 50 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8fa0 | 0x4d8fb5 | 0 | 2 |
| 1 | 0x4d8fb7 | 0x4d8fcc | 1 | 1 |
| 2 | 0x4d8fce | 0x4d8fce | 2 | 2 |
| 3 | 0x4d8fce | 0x4d8fce | 1 | 1 |
| 4 | 0x4d8fd0 | 0x4d8fd3 | 1 | 0 |
| 5 | 0x4d8fd6 | 0x4d8ffa | 1 | 2 |
| 6 | 0x4d9000 | 0x4d9002 | 1 | 2 |
| 7 | 0x4d9455 | 0x4d9458 | 2 | 2 |
| 8 | 0x4d945a | 0x4d9467 | 1 | 1 |
| 9 | 0x4d946d | 0x4d946d | 2 | 2 |
| 10 | 0x4d946d | 0x4d946d | 1 | 1 |
| 11 | 0x4d9008 | 0x4d9014 | 1 | 2 |
| 12 | 0x4d9016 | 0x4d9021 | 1 | 1 |
| 13 | 0x4d9023 | 0x4d9044 | 2 | 1 |
| 14 | 0x4d904a | 0x4d904a | 2 | 2 |
| 15 | 0x4d904a | 0x4d904a | 1 | 1 |
| 16 | 0x4d904c | 0x4d904e | 1 | 1 |
| 17 | 0x4d904e | 0x4d904e | 2 | 2 |
| 18 | 0x4d9054 | 0x4d9059 | 1 | 2 |
| 19 | 0x4d905b | 0x4d9066 | 1 | 1 |
| 20 | 0x4d9068 | 0x4d906e | 2 | 2 |
| 21 | 0x4d9332 | 0x4d9334 | 1 | 2 |
| 22 | 0x4d933a | 0x4d933f | 1 | 2 |
| 23 | 0x4d9341 | 0x4d9350 | 1 | 1 |
| 24 | 0x4d9356 | 0x4d935b | 2 | 2 |
| 25 | 0x4d935d | 0x4d936d | 1 | 1 |
| 26 | 0x4d9373 | 0x4d9378 | 2 | 2 |
| 27 | 0x4d937a | 0x4d9389 | 1 | 1 |
| 28 | 0x4d938f | 0x4d9394 | 2 | 2 |
| 29 | 0x4d9396 | 0x4d93a5 | 1 | 1 |
| 30 | 0x4d93ab | 0x4d93b0 | 2 | 2 |
| 31 | 0x4d93b2 | 0x4d93c1 | 1 | 1 |
| 32 | 0x4d93c7 | 0x4d93cc | 2 | 2 |
| 33 | 0x4d93ce | 0x4d93dd | 1 | 1 |
| 34 | 0x4d93e3 | 0x4d93e8 | 2 | 2 |
| 35 | 0x4d93ea | 0x4d93f9 | 1 | 1 |
| 36 | 0x4d93ff | 0x4d9404 | 2 | 2 |
| 37 | 0x4d9406 | 0x4d9415 | 1 | 1 |
| 38 | 0x4d941b | 0x4d9420 | 2 | 2 |
| 39 | 0x4d9422 | 0x4d9431 | 1 | 1 |
| 40 | 0x4d9437 | 0x4d943c | 2 | 2 |
| 41 | 0x4d943e | 0x4d9453 | 1 | 1 |
| 42 | 0x4d9074 | 0x4d9078 | 1 | 2 |
| 43 | 0x4d907a | 0x4d907c | 1 | 2 |
| 44 | 0x4d907e | 0x4d9082 | 1 | 1 |
| 45 | 0x4d9088 | 0x4d908d | 3 | 2 |
| 46 | 0x4d908f | 0x4d909e | 1 | 1 |
| 47 | 0x4d90a4 | 0x4d90a9 | 2 | 2 |
| 48 | 0x4d90ab | 0x4d90bb | 1 | 1 |
| 49 | 0x4d90c1 | 0x4d90c6 | 2 | 2 |
| 50 | 0x4d90c8 | 0x4d90d7 | 1 | 1 |
| 51 | 0x4d90dd | 0x4d90e2 | 2 | 2 |
| 52 | 0x4d90e4 | 0x4d90f3 | 1 | 1 |
| 53 | 0x4d90f9 | 0x4d90fe | 2 | 2 |
| 54 | 0x4d9100 | 0x4d910f | 1 | 1 |
| 55 | 0x4d9115 | 0x4d911a | 2 | 2 |
| 56 | 0x4d911c | 0x4d912b | 1 | 1 |
| 57 | 0x4d9131 | 0x4d9136 | 2 | 2 |
| 58 | 0x4d9138 | 0x4d9147 | 1 | 1 |
| 59 | 0x4d914d | 0x4d9152 | 2 | 2 |
| 60 | 0x4d9154 | 0x4d9163 | 1 | 1 |
| 61 | 0x4d9169 | 0x4d916e | 2 | 2 |
| 62 | 0x4d9170 | 0x4d917f | 1 | 1 |
| 63 | 0x4d9185 | 0x4d918a | 2 | 2 |
| 64 | 0x4d918c | 0x4d919b | 1 | 1 |
| 65 | 0x4d91a1 | 0x4d91a7 | 2 | 2 |
| 66 | 0x4d91a9 | 0x4d91af | 1 | 2 |
| 67 | 0x4d91b1 | 0x4d91c0 | 1 | 1 |
| 68 | 0x4d91c6 | 0x4d91cf | 3 | 2 |
| 69 | 0x4d91d1 | 0x4d91d7 | 1 | 2 |
| 70 | 0x4d91d9 | 0x4d91e9 | 1 | 1 |
| 71 | 0x4d91ef | 0x4d91f7 | 3 | 2 |
| 72 | 0x4d91f9 | 0x4d91ff | 1 | 2 |
| 73 | 0x4d9201 | 0x4d9210 | 1 | 1 |
| 74 | 0x4d9216 | 0x4d921e | 3 | 2 |
| 75 | 0x4d9220 | 0x4d9226 | 1 | 2 |
| 76 | 0x4d9228 | 0x4d9237 | 1 | 1 |
| 77 | 0x4d923d | 0x4d9245 | 3 | 2 |
| 78 | 0x4d9247 | 0x4d924d | 1 | 2 |
| 79 | 0x4d924f | 0x4d925e | 1 | 1 |
| 80 | 0x4d9264 | 0x4d926c | 3 | 2 |
| 81 | 0x4d926e | 0x4d9274 | 1 | 2 |
| 82 | 0x4d9276 | 0x4d9285 | 1 | 1 |
| 83 | 0x4d928b | 0x4d9293 | 3 | 2 |
| 84 | 0x4d9295 | 0x4d929b | 1 | 2 |
| 85 | 0x4d929d | 0x4d92ac | 1 | 1 |
| 86 | 0x4d92b2 | 0x4d92ba | 3 | 2 |
| 87 | 0x4d92bc | 0x4d92c2 | 1 | 2 |
| 88 | 0x4d92c4 | 0x4d92d3 | 1 | 1 |
| 89 | 0x4d92d9 | 0x4d92e1 | 3 | 2 |
| 90 | 0x4d92e3 | 0x4d92e9 | 1 | 2 |
| 91 | 0x4d92eb | 0x4d92fa | 1 | 1 |
| 92 | 0x4d9300 | 0x4d9308 | 3 | 2 |
| 93 | 0x4d930a | 0x4d9310 | 1 | 2 |
| 94 | 0x4d9312 | 0x4d9321 | 1 | 1 |
| 95 | 0x4d9327 | 0x4d932d | 3 | 1 |
| 96 | 0x4d946f | 0x4d947e | 6 | 1 |
| 97 | 0x4d947f | 0x4d947f | 2 | 2 |
| 98 | 0x4d947f | 0x4d947f | 1 | 1 |
| 99 | 0x4d9481 | 0x4d9481 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 13 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar5` | local | 3 |
| `puVar7` | local | 12 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1560, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f1560, 8) |
| call_arg | callee: (ram, 0x4e0a70, 8) |
| call_arg | callee: (ram, 0x4f1530, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8fa0["FUN_004d8fa0"]
    FUN_005071b0_caller["FUN_005071b0"]
    FUN_005071b0_caller --> FUN_004d8fa0
    FUN_005071d0_caller["FUN_005071d0"]
    FUN_005071d0_caller --> FUN_004d8fa0
    FUN_004f1560_callee["FUN_004f1560"]
    FUN_004d8fa0 -->|"call"| FUN_004f1560_callee
    FUN_004f1560_callee["FUN_004f1560"]
    FUN_004d8fa0 -->|"call"| FUN_004f1560_callee
    FUN_004e0a70_callee["FUN_004e0a70"]
    FUN_004d8fa0 -->|"call"| FUN_004e0a70_callee
    FUN_004f1530_callee["FUN_004f1530"]
    FUN_004d8fa0 -->|"call"| FUN_004f1530_callee
    _free_callee["_free"]
    FUN_004d8fa0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005071b0` | `—` | `0x5071b0` |
| `FUN_005071d0` | `—` | `0x5071d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1560` | `—` | `0x4f1560` | `0x4d8fad` | No | No |  |
| `FUN_004f1560` | `—` | `0x4f1560` | `0x4d8fda` | No | No |  |
| `FUN_004e0a70` | `—` | `0x4e0a70` | `0x4d8fe6` | No | No |  |
| `FUN_004f1530` | `—` | `0x4f1530` | `0x4d8fef` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4d9481` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5071da` | FUN_005071d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5071ba` | FUN_005071b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
