# Function: `FUN_00792945`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792945` |
| **Signature** | `undefined FUN_00792945(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x792945\n0x792961"]
    BB1["Block 1\n0x792963\n0x79296a"]
    BB2["Block 2\n0x79296f\n0x792973"]
    BB3["Block 3\n0x792b1e\n0x792b2d"]
    BB4["Block 4\n0x792b2f\n0x792b2f"]
    BB5["Block 5\n0x792b34\n0x792b3e"]
    BB6["Block 6\n0x792979\n0x79297c"]
    BB7["Block 7\n0x792ab3\n0x792ab9"]
    BB8["Block 8\n0x792ab9\n0x792ab9"]
    BB9["Block 9\n0x792abb\n0x792ac2"]
    BB10["Block 10\n0x792ac4\n0x792adb"]
    BB11["Block 11\n0x792b16\n0x792b1a"]
    BB12["Block 12\n0x792add\n0x792b05"]
    BB13["Block 13\n0x792b08\n0x792b0d"]
    BB14["Block 14\n0x792b0f\n0x792b14"]
    BB15["Block 15\n0x792982\n0x792983"]
    BB16["Block 16\n0x792985\n0x79298c"]
    BB17["Block 17\n0x792991\n0x79299a"]
    BB18["Block 18\n0x79299c\n0x79299c"]
    BB19["Block 19\n0x7929a1\n0x7929ad"]
    BB20["Block 20\n0x792a50\n0x792a50"]
    BB21["Block 21\n0x792a49\n0x792a4e"]
    BB22["Block 22\n0x792a42\n0x792a47"]
    BB23["Block 23\n0x792a3b\n0x792a40"]
    BB24["Block 24\n0x792a34\n0x792a39"]
    BB25["Block 25\n0x792a2d\n0x792a32"]
    BB26["Block 26\n0x792a26\n0x792a2b"]
    BB27["Block 27\n0x792a1f\n0x792a24"]
    BB28["Block 28\n0x792a18\n0x792a1d"]
    BB29["Block 29\n0x792a11\n0x792a16"]
    BB30["Block 30\n0x792a0a\n0x792a0f"]
    BB31["Block 31\n0x792a03\n0x792a08"]
    BB32["Block 32\n0x7929fc\n0x792a01"]
    BB33["Block 33\n0x7929f5\n0x7929fa"]
    BB34["Block 34\n0x7929ee\n0x7929f3"]
    BB35["Block 35\n0x7929e7\n0x7929ec"]
    BB36["Block 36\n0x7929e0\n0x7929e5"]
    BB37["Block 37\n0x7929d9\n0x7929de"]
    BB38["Block 38\n0x7929c8\n0x7929cd"]
    BB39["Block 39\n0x7929d2\n0x7929d7"]
    BB40["Block 40\n0x7929be\n0x7929c3"]
    BB41["Block 41\n0x7929b4\n0x7929b9"]
    BB42["Block 42\n0x792a55\n0x792a59"]
    BB43["Block 43\n0x792a90\n0x792aae"]
    BB44["Block 44\n0x792a5b\n0x792a5c"]
    BB45["Block 45\n0x792a5e\n0x792a65"]
    BB46["Block 46\n0x792b43\n0x792b54"]
    BB47["Block 47\n0x792a6a\n0x792a8b"]
    BB48["Block 48\n0x792b5b\n0x792b60"]
    BB49["Block 49\n0x792b63\n0x792b68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB48
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB46
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB48
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB11
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB48
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"switch case"| BB41
    BB19 -->|"switch case"| BB40
    BB19 -->|"switch case"| BB39
    BB19 -->|"switch case"| BB38
    BB19 -->|"switch case"| BB37
    BB19 -->|"switch case"| BB36
    BB19 -->|"switch case"| BB35
    BB19 -->|"switch case"| BB34
    BB19 -->|"switch case"| BB33
    BB19 -->|"switch case"| BB32
    BB19 -->|"switch case"| BB31
    BB19 -->|"switch case"| BB30
    BB19 -->|"switch case"| BB29
    BB19 -->|"switch case"| BB28
    BB19 -->|"switch case"| BB27
    BB19 -->|"switch case"| BB26
    BB19 -->|"switch case"| BB25
    BB19 -->|"switch case"| BB24
    BB19 -->|"switch case"| BB23
    BB19 -->|"switch case"| BB22
    BB19 -->|"switch case"| BB21
    BB19 -->|"switch case"| BB20
    BB20 -->|"fallthrough"| BB42
    BB21 -->|"fallthrough"| BB42
    BB22 -->|"fallthrough"| BB42
    BB23 -->|"fallthrough"| BB42
    BB24 -->|"fallthrough"| BB42
    BB25 -->|"fallthrough"| BB42
    BB26 -->|"fallthrough"| BB42
    BB27 -->|"fallthrough"| BB42
    BB28 -->|"fallthrough"| BB42
    BB29 -->|"fallthrough"| BB42
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB42
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792945 | 0x792961 | 0 | 2 |
| 1 | 0x792963 | 0x79296a | 1 | 1 |
| 2 | 0x79296f | 0x792973 | 1 | 2 |
| 3 | 0x792b1e | 0x792b2d | 1 | 2 |
| 4 | 0x792b2f | 0x792b2f | 1 | 1 |
| 5 | 0x792b34 | 0x792b3e | 2 | 1 |
| 6 | 0x792979 | 0x79297c | 1 | 2 |
| 7 | 0x792ab3 | 0x792ab9 | 1 | 1 |
| 8 | 0x792ab9 | 0x792ab9 | 2 | 2 |
| 9 | 0x792abb | 0x792ac2 | 1 | 1 |
| 10 | 0x792ac4 | 0x792adb | 1 | 1 |
| 11 | 0x792b16 | 0x792b1a | 2 | 2 |
| 12 | 0x792add | 0x792b05 | 1 | 1 |
| 13 | 0x792b08 | 0x792b0d | 2 | 2 |
| 14 | 0x792b0f | 0x792b14 | 1 | 1 |
| 15 | 0x792982 | 0x792983 | 1 | 2 |
| 16 | 0x792985 | 0x79298c | 1 | 1 |
| 17 | 0x792991 | 0x79299a | 1 | 2 |
| 18 | 0x79299c | 0x79299c | 1 | 1 |
| 19 | 0x7929a1 | 0x7929ad | 2 | 22 |
| 20 | 0x792a50 | 0x792a50 | 1 | 1 |
| 21 | 0x792a49 | 0x792a4e | 1 | 1 |
| 22 | 0x792a42 | 0x792a47 | 1 | 1 |
| 23 | 0x792a3b | 0x792a40 | 1 | 1 |
| 24 | 0x792a34 | 0x792a39 | 1 | 1 |
| 25 | 0x792a2d | 0x792a32 | 1 | 1 |
| 26 | 0x792a26 | 0x792a2b | 1 | 1 |
| 27 | 0x792a1f | 0x792a24 | 1 | 1 |
| 28 | 0x792a18 | 0x792a1d | 1 | 1 |
| 29 | 0x792a11 | 0x792a16 | 1 | 1 |
| 30 | 0x792a0a | 0x792a0f | 1 | 1 |
| 31 | 0x792a03 | 0x792a08 | 1 | 1 |
| 32 | 0x7929fc | 0x792a01 | 1 | 1 |
| 33 | 0x7929f5 | 0x7929fa | 1 | 1 |
| 34 | 0x7929ee | 0x7929f3 | 1 | 1 |
| 35 | 0x7929e7 | 0x7929ec | 1 | 1 |
| 36 | 0x7929e0 | 0x7929e5 | 1 | 1 |
| 37 | 0x7929d9 | 0x7929de | 1 | 1 |
| 38 | 0x7929c8 | 0x7929cd | 1 | 1 |
| 39 | 0x7929d2 | 0x7929d7 | 1 | 1 |
| 40 | 0x7929be | 0x7929c3 | 1 | 1 |
| 41 | 0x7929b4 | 0x7929b9 | 1 | 1 |
| 42 | 0x792a55 | 0x792a59 | 22 | 2 |
| 43 | 0x792a90 | 0x792aae | 1 | 1 |
| 44 | 0x792a5b | 0x792a5c | 1 | 2 |
| 45 | 0x792a5e | 0x792a65 | 1 | 1 |
| 46 | 0x792b43 | 0x792b54 | 2 | 1 |
| 47 | 0x792a6a | 0x792a8b | 1 | 1 |
| 48 | 0x792b5b | 0x792b60 | 6 | 1 |
| 49 | 0x792b63 | 0x792b68 | 2 | 2 |
| 50 | 0x792b6a | 0x792b6f | 1 | 2 |
| 51 | 0x792b71 | 0x792b71 | 1 | 1 |
| 52 | 0x792b74 | 0x792b7e | 2 | 1 |
| 53 | 0x792b80 | 0x792b80 | 2 | 2 |
| 54 | 0x792b80 | 0x792b80 | 1 | 1 |
| 55 | 0x792b82 | 0x792b84 | 1 | 1 |
| 56 | 0x792b87 | 0x792b87 | 2 | 2 |
| 57 | 0x792b87 | 0x792b87 | 1 | 1 |
| 58 | 0x792b89 | 0x792b91 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `iVar4` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `pcStack_8` | local | 19 |
| `pcVar3` | local | 25 |
| `pcVar5` | local | 19 |
| `pcVar8` | local | 3 |
| `uStack_9` | local | 5 |
| `uVar6` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x792945, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| global_write | addr: (unique, 0x100001fa, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00792945["FUN_00792945"]
    FUN_00792945_caller["FUN_00792945"]
    FUN_00792945_caller --> FUN_00792945
    FUN_007941e0_caller["FUN_007941e0"]
    FUN_007941e0_caller --> FUN_00792945
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_00792945 -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_00792945 -->|"call"| FUN_00825c29_callee
    FUN_00792945_callee["FUN_00792945"]
    FUN_00792945 -->|"call"| FUN_00792945_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_00792945 -->|"call"| FUN_00825c29_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00792945 -->|"call"| FUN_0079270f_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00792945 -->|"call"| FUN_0079280e_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_00792945 -->|"call"| FUN_00825c29_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00792945` | `—` | `0x792945` |
| `FUN_007941e0` | `—` | `0x7941e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825c29` | `—` | `0x825c29` | `0x792a83` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x792aa6` | No | No |  |
| `FUN_00792945` | `—` | `0x792945` | `0x792ad4` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x792af2` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x792b21` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x792b37` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x792b4f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792ad4` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794223` | FUN_007941e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794235` | FUN_007941e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
