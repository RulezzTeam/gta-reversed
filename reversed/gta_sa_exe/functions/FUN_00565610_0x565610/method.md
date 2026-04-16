# Function: `FUN_00565610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565610` |
| **Signature** | `undefined FUN_00565610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x565610\n0x565622"]
    BB1["Block 1\n0x565628\n0x565637"]
    BB2["Block 2\n0x565640\n0x565650"]
    BB3["Block 3\n0x565656\n0x56565a"]
    BB4["Block 4\n0x565660\n0x565667"]
    BB5["Block 5\n0x56566d\n0x565676"]
    BB6["Block 6\n0x56567c\n0x565684"]
    BB7["Block 7\n0x56568a\n0x565693"]
    BB8["Block 8\n0x565699\n0x5656a1"]
    BB9["Block 9\n0x5656a3\n0x5656a3"]
    BB10["Block 10\n0x5656a6\n0x5656bb"]
    BB11["Block 11\n0x5656cf\n0x5656d1"]
    BB12["Block 12\n0x5656d3\n0x5656d3"]
    BB13["Block 13\n0x5656d6\n0x5656d9"]
    BB14["Block 14\n0x5656bd\n0x5656bf"]
    BB15["Block 15\n0x5656c1\n0x5656c1"]
    BB16["Block 16\n0x5656c4\n0x5656cd"]
    BB17["Block 17\n0x5656dd\n0x5656e8"]
    BB18["Block 18\n0x5656ee\n0x5656f8"]
    BB19["Block 19\n0x5656fa\n0x5656fa"]
    BB20["Block 20\n0x565702\n0x565707"]
    BB21["Block 21\n0x565709\n0x565709"]
    BB22["Block 22\n0x56570c\n0x565720"]
    BB23["Block 23\n0x565733\n0x565735"]
    BB24["Block 24\n0x565737\n0x565737"]
    BB25["Block 25\n0x56573a\n0x56573c"]
    BB26["Block 26\n0x565722\n0x565724"]
    BB27["Block 27\n0x565726\n0x565726"]
    BB28["Block 28\n0x565729\n0x565731"]
    BB29["Block 29\n0x565740\n0x565755"]
    BB30["Block 30\n0x56575b\n0x565760"]
    BB31["Block 31\n0x565762\n0x565762"]
    BB32["Block 32\n0x565765\n0x56577a"]
    BB33["Block 33\n0x56578e\n0x565790"]
    BB34["Block 34\n0x565792\n0x565792"]
    BB35["Block 35\n0x565795\n0x565798"]
    BB36["Block 36\n0x56577c\n0x56577e"]
    BB37["Block 37\n0x565780\n0x565780"]
    BB38["Block 38\n0x565783\n0x56578c"]
    BB39["Block 39\n0x56579c\n0x5657a5"]
    BB40["Block 40\n0x5657a7\n0x5657ad"]
    BB41["Block 41\n0x5657af\n0x5657b1"]
    BB42["Block 42\n0x5657b3\n0x5657bc"]
    BB43["Block 43\n0x5657be\n0x5657c7"]
    BB44["Block 44\n0x5657c9\n0x5657de"]
    BB45["Block 45\n0x5657e3\n0x5657e5"]
    BB46["Block 46\n0x5657ee\n0x5657f2"]
    BB0 -->|"branch false"| BB46
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB45
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB45
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB45
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB45
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB45
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB45
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB45
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565610 | 0x565622 | 0 | 2 |
| 1 | 0x565628 | 0x565637 | 1 | 1 |
| 2 | 0x565640 | 0x565650 | 2 | 2 |
| 3 | 0x565656 | 0x56565a | 1 | 2 |
| 4 | 0x565660 | 0x565667 | 1 | 2 |
| 5 | 0x56566d | 0x565676 | 1 | 2 |
| 6 | 0x56567c | 0x565684 | 1 | 2 |
| 7 | 0x56568a | 0x565693 | 1 | 2 |
| 8 | 0x565699 | 0x5656a1 | 1 | 2 |
| 9 | 0x5656a3 | 0x5656a3 | 1 | 1 |
| 10 | 0x5656a6 | 0x5656bb | 2 | 2 |
| 11 | 0x5656cf | 0x5656d1 | 1 | 2 |
| 12 | 0x5656d3 | 0x5656d3 | 1 | 1 |
| 13 | 0x5656d6 | 0x5656d9 | 2 | 1 |
| 14 | 0x5656bd | 0x5656bf | 1 | 2 |
| 15 | 0x5656c1 | 0x5656c1 | 1 | 1 |
| 16 | 0x5656c4 | 0x5656cd | 2 | 1 |
| 17 | 0x5656dd | 0x5656e8 | 2 | 2 |
| 18 | 0x5656ee | 0x5656f8 | 1 | 2 |
| 19 | 0x5656fa | 0x5656fa | 1 | 1 |
| 20 | 0x565702 | 0x565707 | 2 | 2 |
| 21 | 0x565709 | 0x565709 | 1 | 1 |
| 22 | 0x56570c | 0x565720 | 2 | 2 |
| 23 | 0x565733 | 0x565735 | 1 | 2 |
| 24 | 0x565737 | 0x565737 | 1 | 1 |
| 25 | 0x56573a | 0x56573c | 2 | 1 |
| 26 | 0x565722 | 0x565724 | 1 | 2 |
| 27 | 0x565726 | 0x565726 | 1 | 1 |
| 28 | 0x565729 | 0x565731 | 2 | 1 |
| 29 | 0x565740 | 0x565755 | 2 | 2 |
| 30 | 0x56575b | 0x565760 | 1 | 2 |
| 31 | 0x565762 | 0x565762 | 1 | 1 |
| 32 | 0x565765 | 0x56577a | 2 | 2 |
| 33 | 0x56578e | 0x565790 | 1 | 2 |
| 34 | 0x565792 | 0x565792 | 1 | 1 |
| 35 | 0x565795 | 0x565798 | 2 | 1 |
| 36 | 0x56577c | 0x56577e | 1 | 2 |
| 37 | 0x565780 | 0x565780 | 1 | 1 |
| 38 | 0x565783 | 0x56578c | 2 | 1 |
| 39 | 0x56579c | 0x5657a5 | 2 | 2 |
| 40 | 0x5657a7 | 0x5657ad | 1 | 2 |
| 41 | 0x5657af | 0x5657b1 | 1 | 2 |
| 42 | 0x5657b3 | 0x5657bc | 1 | 2 |
| 43 | 0x5657be | 0x5657c7 | 1 | 2 |
| 44 | 0x5657c9 | 0x5657de | 3 | 1 |
| 45 | 0x5657e3 | 0x5657e5 | 12 | 2 |
| 46 | 0x5657ee | 0x5657f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_c` | local | 3 |
| `fVar2` | local | 9 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar11` | local | 2 |
| `iVar7` | local | 6 |
| `iVar8` | local | 10 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 5 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53a050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565610["FUN_00565610"]
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_00565610
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00565610 -->|"call"| FUN_005df8f0_callee
    FUN_0053a050_callee["FUN_0053a050"]
    FUN_00565610 -->|"call"| FUN_0053a050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737620` | `—` | `0x737620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5657c0` | No | No |  |
| `FUN_0053a050` | `—` | `0x53a050` | `0x5657de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73794c` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
