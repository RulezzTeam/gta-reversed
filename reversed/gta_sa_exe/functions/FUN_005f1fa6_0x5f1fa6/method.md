# Function: `FUN_005f1fa6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1fa6` |
| **Signature** | `undefined FUN_005f1fa6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1fa6\n0x5f1fb6"]
    BB1["Block 1\n0x5f1fb8\n0x5f1fbf"]
    BB2["Block 2\n0x5f1fc1\n0x5f1fd6"]
    BB3["Block 3\n0x5f1fd8\n0x5f1fdb"]
    BB4["Block 4\n0x5f1fe0\n0x5f1fed"]
    BB5["Block 5\n0x5f1fef\n0x5f1ff9"]
    BB6["Block 6\n0x5f2001\n0x5f2006"]
    BB7["Block 7\n0x5f2008\n0x5f2016"]
    BB8["Block 8\n0x5f201b\n0x5f2053"]
    BB9["Block 9\n0x5f2059\n0x5f205b"]
    BB10["Block 10\n0x5f2061\n0x5f2063"]
    BB11["Block 11\n0x5f2069\n0x5f2070"]
    BB12["Block 12\n0x5f2072\n0x5f2075"]
    BB13["Block 13\n0x5f2656\n0x5f2683"]
    BB14["Block 14\n0x5f207b\n0x5f20d2"]
    BB15["Block 15\n0x5f20d8\n0x5f20da"]
    BB16["Block 16\n0x5f20e0\n0x5f2115"]
    BB17["Block 17\n0x5f2117\n0x5f2124"]
    BB18["Block 18\n0x5f212a\n0x5f213a"]
    BB19["Block 19\n0x5f213c\n0x5f2149"]
    BB20["Block 20\n0x5f214f\n0x5f2163"]
    BB21["Block 21\n0x5f2165\n0x5f2167"]
    BB22["Block 22\n0x5f216b\n0x5f217d"]
    BB23["Block 23\n0x5f217f\n0x5f2181"]
    BB24["Block 24\n0x5f2185\n0x5f2197"]
    BB25["Block 25\n0x5f2199\n0x5f219b"]
    BB26["Block 26\n0x5f219f\n0x5f21b1"]
    BB27["Block 27\n0x5f21b3\n0x5f21b5"]
    BB28["Block 28\n0x5f21b9\n0x5f21cb"]
    BB29["Block 29\n0x5f21cd\n0x5f21cf"]
    BB30["Block 30\n0x5f21d3\n0x5f21e5"]
    BB31["Block 31\n0x5f21e7\n0x5f21e9"]
    BB32["Block 32\n0x5f21f1\n0x5f21fb"]
    BB33["Block 33\n0x5f2201\n0x5f2206"]
    BB34["Block 34\n0x5f220c\n0x5f220e"]
    BB35["Block 35\n0x5f2210\n0x5f22d0"]
    BB36["Block 36\n0x5f22d2\n0x5f22df"]
    BB37["Block 37\n0x5f22e5\n0x5f22f5"]
    BB38["Block 38\n0x5f22f7\n0x5f2304"]
    BB39["Block 39\n0x5f230a\n0x5f2321"]
    BB40["Block 40\n0x5f2323\n0x5f2325"]
    BB41["Block 41\n0x5f2329\n0x5f233e"]
    BB42["Block 42\n0x5f2340\n0x5f2342"]
    BB43["Block 43\n0x5f2346\n0x5f235b"]
    BB44["Block 44\n0x5f235d\n0x5f235f"]
    BB45["Block 45\n0x5f2363\n0x5f2377"]
    BB46["Block 46\n0x5f2379\n0x5f237b"]
    BB47["Block 47\n0x5f237f\n0x5f2394"]
    BB48["Block 48\n0x5f2396\n0x5f2398"]
    BB49["Block 49\n0x5f239c\n0x5f23b1"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB33
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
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
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB16
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1fa6 | 0x5f1fb6 | 0 | 2 |
| 1 | 0x5f1fb8 | 0x5f1fbf | 1 | 2 |
| 2 | 0x5f1fc1 | 0x5f1fd6 | 1 | 2 |
| 3 | 0x5f1fd8 | 0x5f1fdb | 1 | 1 |
| 4 | 0x5f1fe0 | 0x5f1fed | 2 | 2 |
| 5 | 0x5f1fef | 0x5f1ff9 | 1 | 0 |
| 6 | 0x5f2001 | 0x5f2006 | 3 | 2 |
| 7 | 0x5f2008 | 0x5f2016 | 1 | 1 |
| 8 | 0x5f201b | 0x5f2053 | 2 | 2 |
| 9 | 0x5f2059 | 0x5f205b | 1 | 2 |
| 10 | 0x5f2061 | 0x5f2063 | 1 | 2 |
| 11 | 0x5f2069 | 0x5f2070 | 1 | 2 |
| 12 | 0x5f2072 | 0x5f2075 | 1 | 2 |
| 13 | 0x5f2656 | 0x5f2683 | 4 | 1 |
| 14 | 0x5f207b | 0x5f20d2 | 2 | 2 |
| 15 | 0x5f20d8 | 0x5f20da | 1 | 1 |
| 16 | 0x5f20e0 | 0x5f2115 | 2 | 2 |
| 17 | 0x5f2117 | 0x5f2124 | 1 | 2 |
| 18 | 0x5f212a | 0x5f213a | 2 | 2 |
| 19 | 0x5f213c | 0x5f2149 | 1 | 2 |
| 20 | 0x5f214f | 0x5f2163 | 2 | 2 |
| 21 | 0x5f2165 | 0x5f2167 | 1 | 1 |
| 22 | 0x5f216b | 0x5f217d | 2 | 2 |
| 23 | 0x5f217f | 0x5f2181 | 1 | 1 |
| 24 | 0x5f2185 | 0x5f2197 | 2 | 2 |
| 25 | 0x5f2199 | 0x5f219b | 1 | 1 |
| 26 | 0x5f219f | 0x5f21b1 | 2 | 2 |
| 27 | 0x5f21b3 | 0x5f21b5 | 1 | 1 |
| 28 | 0x5f21b9 | 0x5f21cb | 2 | 2 |
| 29 | 0x5f21cd | 0x5f21cf | 1 | 1 |
| 30 | 0x5f21d3 | 0x5f21e5 | 2 | 2 |
| 31 | 0x5f21e7 | 0x5f21e9 | 1 | 1 |
| 32 | 0x5f21f1 | 0x5f21fb | 4 | 2 |
| 33 | 0x5f2201 | 0x5f2206 | 2 | 2 |
| 34 | 0x5f220c | 0x5f220e | 1 | 1 |
| 35 | 0x5f2210 | 0x5f22d0 | 2 | 2 |
| 36 | 0x5f22d2 | 0x5f22df | 1 | 2 |
| 37 | 0x5f22e5 | 0x5f22f5 | 2 | 2 |
| 38 | 0x5f22f7 | 0x5f2304 | 1 | 2 |
| 39 | 0x5f230a | 0x5f2321 | 2 | 2 |
| 40 | 0x5f2323 | 0x5f2325 | 1 | 1 |
| 41 | 0x5f2329 | 0x5f233e | 2 | 2 |
| 42 | 0x5f2340 | 0x5f2342 | 1 | 1 |
| 43 | 0x5f2346 | 0x5f235b | 2 | 2 |
| 44 | 0x5f235d | 0x5f235f | 1 | 1 |
| 45 | 0x5f2363 | 0x5f2377 | 2 | 2 |
| 46 | 0x5f2379 | 0x5f237b | 1 | 1 |
| 47 | 0x5f237f | 0x5f2394 | 2 | 2 |
| 48 | 0x5f2396 | 0x5f2398 | 1 | 1 |
| 49 | 0x5f239c | 0x5f23b1 | 2 | 2 |
| 50 | 0x5f23b3 | 0x5f23b5 | 1 | 1 |
| 51 | 0x5f23bd | 0x5f23c6 | 4 | 2 |
| 52 | 0x5f23d3 | 0x5f250c | 3 | 2 |
| 53 | 0x5f2512 | 0x5f251b | 1 | 2 |
| 54 | 0x5f268a | 0x5f269f | 2 | 2 |
| 55 | 0x5f27cb | 0x5f28e8 | 1 | 1 |
| 56 | 0x5f26a5 | 0x5f27c6 | 1 | 1 |
| 57 | 0x5f2521 | 0x5f2651 | 1 | 1 |
| 58 | 0x5f28ec | 0x5f2907 | 3 | 2 |
| 59 | 0x5f2909 | 0x5f2909 | 1 | 1 |
| 60 | 0x5f290b | 0x5f291e | 2 | 2 |
| 61 | 0x5f2920 | 0x5f2920 | 1 | 1 |
| 62 | 0x5f2922 | 0x5f293d | 2 | 2 |
| 63 | 0x5f293f | 0x5f293f | 1 | 1 |
| 64 | 0x5f2941 | 0x5f2954 | 2 | 2 |
| 65 | 0x5f2956 | 0x5f2956 | 1 | 1 |
| 66 | 0x5f2958 | 0x5f2b74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar12` | local | 1 |
| `fStack0000000c` | local | 7 |
| `fStack00000014` | local | 8 |
| `fStack00000018` | local | 18 |
| `fStack0000001c` | local | 18 |
| `fStack00000020` | local | 12 |
| `fStack00000024` | local | 18 |
| `fStack00000028` | local | 18 |
| `fStack0000002c` | local | 18 |
| `fStack00000030` | local | 5 |
| `fStack00000034` | local | 5 |
| `fVar10` | local | 23 |
| `fVar11` | local | 6 |
| `fVar2` | local | 9 |
| `fVar3` | local | 11 |
| `fVar4` | local | 3 |
| `fVar8` | local | 7 |
| `fVar9` | local | 6 |
| `iVar1` | local | 1 |
| `iVar14` | local | 10 |
| `iVar15` | local | 6 |
| `in_stack_00000040` | local | 21 |
| `in_stack_00000044` | local | 21 |
| `in_stack_00000048` | local | 20 |
| `in_stack_0000004c` | local | 21 |
| `in_stack_00000050` | local | 18 |
| `in_stack_00000054` | local | 18 |
| `in_stack_00000058` | local | 18 |
| `in_stack_0000005c` | local | 18 |
| `in_stack_00000060` | local | 18 |
| `in_stack_00000064` | local | 18 |
| `in_stack_00000068` | local | 19 |
| `in_stack_0000006c` | local | 18 |
| `in_stack_00000074` | local | 18 |
| `in_stack_00000078` | local | 18 |
| `in_stack_0000007c` | local | 18 |
| `in_stack_00000080` | local | 18 |
| `in_stack_00000088` | local | 19 |
| `in_stack_0000008c` | local | 18 |
| `in_stack_00000090` | local | 18 |
| `param_2` | param | 1 |
| `pfVar13` | local | 10 |
| `pfVar5` | local | 1 |
| `pfVar7` | local | 1 |
| `psVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x598090, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (register, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1fa6["FUN_005f1fa6"]
    FUN_00403aa0_caller["FUN_00403aa0"]
    FUN_00403aa0_caller --> FUN_005f1fa6
    FUN_00598090_callee["FUN_00598090"]
    FUN_005f1fa6 -->|"call"| FUN_00598090_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005f1fa6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005f1fa6 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005f1fa6 -->|"call"| FUN_0059c670_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005f1fa6 -->|"call"| FUN_0059c670_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005f1fa6 -->|"call"| FUN_0059c670_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005f1fa6 -->|"call"| FUN_0059c670_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005f1fa6 -->|"call"| FUN_0059c670_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1fa6 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1fa6 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1fa6 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403aa0` | `—` | `0x403aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00598090` | `—` | `0x598090` | `0x5f1fcf` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5f200a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5f2016` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5f20ee` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5f2100` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5f22ac` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5f22bb` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5f24d8` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f25f4` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f276b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f2891` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403aa6` | FUN_00403aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
