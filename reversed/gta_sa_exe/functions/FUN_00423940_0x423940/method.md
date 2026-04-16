# Function: `FUN_00423940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423940` |
| **Signature** | `undefined FUN_00423940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x423940\n0x423973"]
    BB1["Block 1\n0x423979\n0x4239ad"]
    BB2["Block 2\n0x4239b4\n0x4239b4"]
    BB3["Block 3\n0x4239af\n0x4239b2"]
    BB4["Block 4\n0x4239b7\n0x423a69"]
    BB5["Block 5\n0x423a6b\n0x423a80"]
    BB6["Block 6\n0x423a82\n0x423a84"]
    BB7["Block 7\n0x423a8a\n0x423a8a"]
    BB8["Block 8\n0x423a90\n0x423aac"]
    BB9["Block 9\n0x423ab3\n0x423ab3"]
    BB10["Block 10\n0x423aae\n0x423ab1"]
    BB11["Block 11\n0x423ab6\n0x423add"]
    BB12["Block 12\n0x423ae7\n0x423ae7"]
    BB13["Block 13\n0x423adf\n0x423ae5"]
    BB14["Block 14\n0x423aed\n0x423b26"]
    BB15["Block 15\n0x423b28\n0x423b39"]
    BB16["Block 16\n0x423b45\n0x423b50"]
    BB17["Block 17\n0x423b52\n0x423b54"]
    BB18["Block 18\n0x423b3b\n0x423b43"]
    BB19["Block 19\n0x423b5a\n0x423b73"]
    BB20["Block 20\n0x423b73\n0x423b73"]
    BB21["Block 21\n0x423b80\n0x423b91"]
    BB22["Block 22\n0x423b9e\n0x423b9e"]
    BB23["Block 23\n0x423ba0\n0x423bb1"]
    BB24["Block 24\n0x423bb3\n0x423bca"]
    BB25["Block 25\n0x423bcc\n0x423bdd"]
    BB26["Block 26\n0x423be9\n0x423bf4"]
    BB27["Block 27\n0x423bf6\n0x423bf8"]
    BB28["Block 28\n0x423bdf\n0x423be7"]
    BB29["Block 29\n0x423bfe\n0x423c0c"]
    BB30["Block 30\n0x423c0e\n0x423c0e"]
    BB31["Block 31\n0x423c11\n0x423cab"]
    BB32["Block 32\n0x423cad\n0x423cad"]
    BB33["Block 33\n0x423caf\n0x423cba"]
    BB34["Block 34\n0x423cc8\n0x423cd2"]
    BB35["Block 35\n0x423cbc\n0x423cc6"]
    BB36["Block 36\n0x423cd8\n0x423ce9"]
    BB37["Block 37\n0x423ceb\n0x423d00"]
    BB38["Block 38\n0x423d0a\n0x423d1b"]
    BB39["Block 39\n0x423d25\n0x423d25"]
    BB40["Block 40\n0x423d1d\n0x423d23"]
    BB41["Block 41\n0x423d02\n0x423d08"]
    BB42["Block 42\n0x423d2b\n0x423d3e"]
    BB43["Block 43\n0x423d40\n0x423d40"]
    BB44["Block 44\n0x423d42\n0x423d4d"]
    BB45["Block 45\n0x423d5d\n0x423d63"]
    BB46["Block 46\n0x423d4f\n0x423d5b"]
    BB47["Block 47\n0x423d69\n0x423d7a"]
    BB48["Block 48\n0x423d7c\n0x423d91"]
    BB49["Block 49\n0x423d93\n0x423da2"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423940 | 0x423973 | 0 | 2 |
| 1 | 0x423979 | 0x4239ad | 1 | 2 |
| 2 | 0x4239b4 | 0x4239b4 | 1 | 1 |
| 3 | 0x4239af | 0x4239b2 | 1 | 1 |
| 4 | 0x4239b7 | 0x423a69 | 2 | 2 |
| 5 | 0x423a6b | 0x423a80 | 1 | 2 |
| 6 | 0x423a82 | 0x423a84 | 1 | 1 |
| 7 | 0x423a8a | 0x423a8a | 2 | 1 |
| 8 | 0x423a90 | 0x423aac | 3 | 2 |
| 9 | 0x423ab3 | 0x423ab3 | 1 | 1 |
| 10 | 0x423aae | 0x423ab1 | 1 | 1 |
| 11 | 0x423ab6 | 0x423add | 2 | 2 |
| 12 | 0x423ae7 | 0x423ae7 | 1 | 1 |
| 13 | 0x423adf | 0x423ae5 | 1 | 1 |
| 14 | 0x423aed | 0x423b26 | 2 | 2 |
| 15 | 0x423b28 | 0x423b39 | 1 | 2 |
| 16 | 0x423b45 | 0x423b50 | 2 | 2 |
| 17 | 0x423b52 | 0x423b54 | 1 | 1 |
| 18 | 0x423b3b | 0x423b43 | 1 | 1 |
| 19 | 0x423b5a | 0x423b73 | 3 | 1 |
| 20 | 0x423b73 | 0x423b73 | 2 | 2 |
| 21 | 0x423b80 | 0x423b91 | 1 | 1 |
| 22 | 0x423b9e | 0x423b9e | 2 | 2 |
| 23 | 0x423ba0 | 0x423bb1 | 1 | 1 |
| 24 | 0x423bb3 | 0x423bca | 1 | 2 |
| 25 | 0x423bcc | 0x423bdd | 1 | 2 |
| 26 | 0x423be9 | 0x423bf4 | 2 | 2 |
| 27 | 0x423bf6 | 0x423bf8 | 1 | 1 |
| 28 | 0x423bdf | 0x423be7 | 1 | 1 |
| 29 | 0x423bfe | 0x423c0c | 3 | 2 |
| 30 | 0x423c0e | 0x423c0e | 1 | 1 |
| 31 | 0x423c11 | 0x423cab | 2 | 2 |
| 32 | 0x423cad | 0x423cad | 1 | 1 |
| 33 | 0x423caf | 0x423cba | 2 | 2 |
| 34 | 0x423cc8 | 0x423cd2 | 1 | 1 |
| 35 | 0x423cbc | 0x423cc6 | 1 | 1 |
| 36 | 0x423cd8 | 0x423ce9 | 2 | 2 |
| 37 | 0x423ceb | 0x423d00 | 1 | 2 |
| 38 | 0x423d0a | 0x423d1b | 2 | 2 |
| 39 | 0x423d25 | 0x423d25 | 1 | 1 |
| 40 | 0x423d1d | 0x423d23 | 1 | 1 |
| 41 | 0x423d02 | 0x423d08 | 1 | 1 |
| 42 | 0x423d2b | 0x423d3e | 3 | 2 |
| 43 | 0x423d40 | 0x423d40 | 1 | 1 |
| 44 | 0x423d42 | 0x423d4d | 2 | 2 |
| 45 | 0x423d5d | 0x423d63 | 1 | 1 |
| 46 | 0x423d4f | 0x423d5b | 1 | 1 |
| 47 | 0x423d69 | 0x423d7a | 2 | 2 |
| 48 | 0x423d7c | 0x423d91 | 1 | 2 |
| 49 | 0x423d93 | 0x423da2 | 1 | 0 |
| 50 | 0x423da3 | 0x423db4 | 2 | 2 |
| 51 | 0x423db6 | 0x423dc7 | 1 | 0 |
| 52 | 0x423dc8 | 0x423dd7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar9` | local | 1 |
| `fStack_24` | local | 6 |
| `fStack_3c` | local | 6 |
| `fStack_40` | local | 6 |
| `fStack_44` | local | 6 |
| `fStack_48` | local | 7 |
| `fStack_4c` | local | 7 |
| `fStack_50` | local | 7 |
| `fVar1` | local | 10 |
| `fVar13` | local | 2 |
| `fVar14` | local | 1 |
| `fVar4` | local | 4 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 3 |
| `iVar11` | local | 3 |
| `iVar8` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 15 |
| `param_3` | param | 6 |
| `param_4` | param | 6 |
| `pfVar10` | local | 6 |
| `pfVar3` | local | 1 |
| `uStack_30` | local | 6 |
| `uVar12` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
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
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00423940["FUN_00423940"]
    FUN_0042a630_caller["FUN_0042a630"]
    FUN_0042a630_caller --> FUN_00423940
    FUN_0042a750_caller["FUN_0042a750"]
    FUN_0042a750_caller --> FUN_00423940
    None_callee[""]
    FUN_00423940 -->|"call"| None_callee
    None_callee[""]
    FUN_00423940 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00423940 -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_00423940 -->|"call"| FUN_0056ba00_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00423940 -->|"call"| FUN_0053cc70_callee
    _rand_callee["_rand"]
    FUN_00423940 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042a630` | `—` | `0x42a630` |
| `FUN_0042a750` | `—` | `0x42a750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x4239e3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x4239ed` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4239f3` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x423a5f` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x423a9b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x423af3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42a66e` | FUN_0042a630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a994` | FUN_0042a750 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb78` | — | FUN_00423940 | — | READ | Yes | Yes |
