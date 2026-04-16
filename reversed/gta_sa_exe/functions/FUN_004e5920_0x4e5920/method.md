# Function: `FUN_004e5920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e5920` |
| **Signature** | `undefined FUN_004e5920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x4e5920\n0x4e5930"]
    BB1["Block 1\n0x4e59c2\n0x4e59cd"]
    BB2["Block 2\n0x4e5936\n0x4e593b"]
    BB3["Block 3\n0x4e59c2\n0x4e59cd"]
    BB4["Block 4\n0x4e5941\n0x4e594d"]
    BB5["Block 5\n0x4e59c2\n0x4e59cd"]
    BB6["Block 6\n0x4e594f\n0x4e5953"]
    BB7["Block 7\n0x4e59c2\n0x4e59cd"]
    BB8["Block 8\n0x4e5955\n0x4e5961"]
    BB9["Block 9\n0x4e59c2\n0x4e59cd"]
    BB10["Block 10\n0x4e5963\n0x4e5974"]
    BB11["Block 11\n0x4e5976\n0x4e5980"]
    BB12["Block 12\n0x4e5982\n0x4e598c"]
    BB13["Block 13\n0x4e598d\n0x4e59b1"]
    BB14["Block 14\n0x4e59d0\n0x4e59dc"]
    BB15["Block 15\n0x4e5b25\n0x4e5b29"]
    BB16["Block 16\n0x4e59c2\n0x4e59cd"]
    BB17["Block 17\n0x4e5b2f\n0x4e5b63"]
    BB18["Block 18\n0x4e59c2\n0x4e59cd"]
    BB19["Block 19\n0x4e5ae7\n0x4e5aeb"]
    BB20["Block 20\n0x4e59c2\n0x4e59cd"]
    BB21["Block 21\n0x4e5af1\n0x4e5b20"]
    BB22["Block 22\n0x4e5a5d\n0x4e5a61"]
    BB23["Block 23\n0x4e59c2\n0x4e59cd"]
    BB24["Block 24\n0x4e5a67\n0x4e5a7a"]
    BB25["Block 25\n0x4e5a7c\n0x4e5a85"]
    BB26["Block 26\n0x4e5a90\n0x4e5a9e"]
    BB27["Block 27\n0x4e5aa0\n0x4e5ab4"]
    BB28["Block 28\n0x4e5ab6\n0x4e5ae2"]
    BB29["Block 29\n0x4e5a23\n0x4e5a27"]
    BB30["Block 30\n0x4e59c2\n0x4e59cd"]
    BB31["Block 31\n0x4e5a29\n0x4e5a58"]
    BB32["Block 32\n0x4e59b8\n0x4e59b8"]
    BB33["Block 33\n0x4e59e3\n0x4e59e7"]
    BB34["Block 34\n0x4e59c2\n0x4e59cd"]
    BB35["Block 35\n0x4e59e9\n0x4e5a21"]
    BB36["Block 36\n0x4e59bc\n0x4e59bc"]
    BB37["Block 37\n0x4e5b69\n0x4e5b90"]
    BB38["Block 38\n0x4e5b92\n0x4e5b92"]
    BB39["Block 39\n0x4e5b97\n0x4e5ba6"]
    BB40["Block 40\n0x4e5bb0\n0x4e5bb5"]
    BB41["Block 41\n0x4e5bb7\n0x4e5bd5"]
    BB42["Block 42\n0x4e5be0\n0x4e5bed"]
    BB43["Block 43\n0x4e5bef\n0x4e5bfd"]
    BB44["Block 44\n0x4e5c09\n0x4e5c09"]
    BB45["Block 45\n0x4e5bff\n0x4e5c05"]
    BB46["Block 46\n0x4e5c0e\n0x4e5c1e"]
    BB47["Block 47\n0x4e5c20\n0x4e5c23"]
    BB48["Block 48\n0x4e5c25\n0x4e5c2a"]
    BB49["Block 49\n0x4e5c2c\n0x4e5c35"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"switch case"| BB33
    BB14 -->|"switch case"| BB29
    BB14 -->|"switch case"| BB22
    BB14 -->|"switch case"| BB19
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB37
    BB19 -->|"branch false"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB26
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB47
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB42
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB40
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e5920 | 0x4e5930 | 0 | 2 |
| 1 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 2 | 0x4e5936 | 0x4e593b | 1 | 2 |
| 3 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 4 | 0x4e5941 | 0x4e594d | 1 | 2 |
| 5 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 6 | 0x4e594f | 0x4e5953 | 1 | 2 |
| 7 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 8 | 0x4e5955 | 0x4e5961 | 1 | 2 |
| 9 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 10 | 0x4e5963 | 0x4e5974 | 1 | 2 |
| 11 | 0x4e5976 | 0x4e5980 | 1 | 2 |
| 12 | 0x4e5982 | 0x4e598c | 1 | 1 |
| 13 | 0x4e598d | 0x4e59b1 | 2 | 1 |
| 14 | 0x4e59d0 | 0x4e59dc | 1 | 6 |
| 15 | 0x4e5b25 | 0x4e5b29 | 1 | 2 |
| 16 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 17 | 0x4e5b2f | 0x4e5b63 | 1 | 2 |
| 18 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 19 | 0x4e5ae7 | 0x4e5aeb | 1 | 2 |
| 20 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 21 | 0x4e5af1 | 0x4e5b20 | 1 | 1 |
| 22 | 0x4e5a5d | 0x4e5a61 | 1 | 2 |
| 23 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 24 | 0x4e5a67 | 0x4e5a7a | 1 | 2 |
| 25 | 0x4e5a7c | 0x4e5a85 | 1 | 1 |
| 26 | 0x4e5a90 | 0x4e5a9e | 2 | 2 |
| 27 | 0x4e5aa0 | 0x4e5ab4 | 1 | 2 |
| 28 | 0x4e5ab6 | 0x4e5ae2 | 3 | 1 |
| 29 | 0x4e5a23 | 0x4e5a27 | 1 | 2 |
| 30 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 31 | 0x4e5a29 | 0x4e5a58 | 1 | 1 |
| 32 | 0x4e59b8 | 0x4e59b8 | 4 | 1 |
| 33 | 0x4e59e3 | 0x4e59e7 | 1 | 2 |
| 34 | 0x4e59c2 | 0x4e59cd | 1 | 0 |
| 35 | 0x4e59e9 | 0x4e5a21 | 1 | 1 |
| 36 | 0x4e59bc | 0x4e59bc | 2 | 2 |
| 37 | 0x4e5b69 | 0x4e5b90 | 2 | 2 |
| 38 | 0x4e5b92 | 0x4e5b92 | 1 | 1 |
| 39 | 0x4e5b97 | 0x4e5ba6 | 2 | 2 |
| 40 | 0x4e5bb0 | 0x4e5bb5 | 2 | 2 |
| 41 | 0x4e5bb7 | 0x4e5bd5 | 1 | 1 |
| 42 | 0x4e5be0 | 0x4e5bed | 2 | 2 |
| 43 | 0x4e5bef | 0x4e5bfd | 1 | 2 |
| 44 | 0x4e5c09 | 0x4e5c09 | 1 | 1 |
| 45 | 0x4e5bff | 0x4e5c05 | 2 | 2 |
| 46 | 0x4e5c0e | 0x4e5c1e | 2 | 2 |
| 47 | 0x4e5c20 | 0x4e5c23 | 3 | 2 |
| 48 | 0x4e5c25 | 0x4e5c2a | 1 | 2 |
| 49 | 0x4e5c2c | 0x4e5c35 | 1 | 2 |
| 50 | 0x4e5c37 | 0x4e5c3e | 1 | 1 |
| 51 | 0x4e5c40 | 0x4e5c48 | 2 | 2 |
| 52 | 0x4e5c4a | 0x4e5c4e | 1 | 1 |
| 53 | 0x4e5c50 | 0x4e5c54 | 2 | 2 |
| 54 | 0x4e5c56 | 0x4e5c56 | 2 | 1 |
| 55 | 0x4e5c5d | 0x4e5c67 | 3 | 1 |
| 56 | 0x4e5c70 | 0x4e5c83 | 2 | 2 |
| 57 | 0x4e5c85 | 0x4e5cb6 | 1 | 0 |
| 58 | 0x4e59c2 | 0x4e59cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar16` | local | 3 |
| `cVar2` | local | 1 |
| `iVar7` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar9` | local | 3 |
| `puVar10` | local | 3 |
| `sVar11` | local | 7 |
| `sVar12` | local | 1 |
| `sVar3` | local | 8 |
| `sVar4` | local | 11 |
| `sVar6` | local | 1 |
| `uStack_50` | local | 19 |
| `uVar1` | local | 1 |
| `uVar13` | local | 6 |
| `uVar14` | local | 9 |
| `uVar15` | local | 3 |
| `uVar5` | local | 9 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e4470, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x4e44f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e53b0, 8) |
| call_arg | callee: (ram, 0x4e4760, 8) |
| call_arg | callee: (ram, 0x4e4700, 8) |
| call_arg | callee: (ram, 0x4e4760, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000024b, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e5920["FUN_004e5920"]
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004e5920
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e5920
    FUN_004e4470_callee["FUN_004e4470"]
    FUN_004e5920 -->|"call"| FUN_004e4470_callee
    FUN_004e44f0_callee["FUN_004e44f0"]
    FUN_004e5920 -->|"call"| FUN_004e44f0_callee
    FUN_004e53b0_callee["FUN_004e53b0"]
    FUN_004e5920 -->|"call"| FUN_004e53b0_callee
    FUN_004e4760_callee["FUN_004e4760"]
    FUN_004e5920 -->|"call"| FUN_004e4760_callee
    FUN_004e4700_callee["FUN_004e4700"]
    FUN_004e5920 -->|"call"| FUN_004e4700_callee
    FUN_004e4760_callee["FUN_004e4760"]
    FUN_004e5920 -->|"call"| FUN_004e4760_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e5920 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e4470` | `—` | `0x4e4470` | `0x4e5957` | No | No |  |
| `FUN_004e44f0` | `—` | `0x4e44f0` | `0x4e596d` | No | No |  |
| `FUN_004e53b0` | `—` | `0x4e53b0` | `0x4e5a67` | No | No |  |
| `FUN_004e4760` | `—` | `0x4e4760` | `0x4e5a71` | No | No |  |
| `FUN_004e4700` | `—` | `0x4e4700` | `0x4e5aa3` | No | No |  |
| `FUN_004e4760` | `—` | `0x4e4760` | `0x4e5aab` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e5b78` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e67e2` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e625e` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
