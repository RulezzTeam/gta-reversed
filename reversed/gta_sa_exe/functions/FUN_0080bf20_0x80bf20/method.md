# Function: `FUN_0080bf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80bf20` |
| **Signature** | `undefined FUN_0080bf20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x80bf20\n0x80bf40"]
    BB1["Block 1\n0x80bf46\n0x80bf4b"]
    BB2["Block 2\n0x80c1e7\n0x80c1ed"]
    BB3["Block 3\n0x80c1f3\n0x80c1f6"]
    BB4["Block 4\n0x80c30e\n0x80c31a"]
    BB5["Block 5\n0x80c31a\n0x80c31a"]
    BB6["Block 6\n0x80c324\n0x80c331"]
    BB7["Block 7\n0x80c331\n0x80c331"]
    BB8["Block 8\n0x80c33b\n0x80c3b9"]
    BB9["Block 9\n0x80c3c0\n0x80c3d5"]
    BB10["Block 10\n0x80c3bb\n0x80c3be"]
    BB11["Block 11\n0x80c3d8\n0x80c3ec"]
    BB12["Block 12\n0x80c3f6\n0x80c41b"]
    BB13["Block 13\n0x80c1fc\n0x80c1ff"]
    BB14["Block 14\n0x80c205\n0x80c20a"]
    BB15["Block 15\n0x80c214\n0x80c221"]
    BB16["Block 16\n0x80c221\n0x80c221"]
    BB17["Block 17\n0x80c22b\n0x80c29e"]
    BB18["Block 18\n0x80c2a5\n0x80c2ba"]
    BB19["Block 19\n0x80c2a0\n0x80c2a3"]
    BB20["Block 20\n0x80c2bd\n0x80c2d1"]
    BB21["Block 21\n0x80c2db\n0x80c300"]
    BB22["Block 22\n0x80c306\n0x80c30d"]
    BB23["Block 23\n0x80bf51\n0x80bf57"]
    BB24["Block 24\n0x80bf5d\n0x80bf60"]
    BB25["Block 25\n0x80c0a2\n0x80c0ae"]
    BB26["Block 26\n0x80c0b8\n0x80c0d1"]
    BB27["Block 27\n0x80c0d7\n0x80c155"]
    BB28["Block 28\n0x80c15c\n0x80c171"]
    BB29["Block 29\n0x80c157\n0x80c15a"]
    BB30["Block 30\n0x80c174\n0x80c181"]
    BB31["Block 31\n0x80c194\n0x80c19d"]
    BB32["Block 32\n0x80c183\n0x80c192"]
    BB33["Block 33\n0x80c19f\n0x80c1aa"]
    BB34["Block 34\n0x80c1b4\n0x80c1d9"]
    BB35["Block 35\n0x80c1df\n0x80c1e6"]
    BB36["Block 36\n0x80bf66\n0x80bf69"]
    BB37["Block 37\n0x80bf6f\n0x80bf74"]
    BB38["Block 38\n0x80bf7e\n0x80bf97"]
    BB39["Block 39\n0x80bf9d\n0x80c010"]
    BB40["Block 40\n0x80c017\n0x80c02c"]
    BB41["Block 41\n0x80c012\n0x80c015"]
    BB42["Block 42\n0x80c02f\n0x80c03c"]
    BB43["Block 43\n0x80c04f\n0x80c058"]
    BB44["Block 44\n0x80c03e\n0x80c04d"]
    BB45["Block 45\n0x80c05a\n0x80c065"]
    BB46["Block 46\n0x80c06f\n0x80c094"]
    BB47["Block 47\n0x80c09a\n0x80c0a1"]
    BB48["Block 48\n0x80c421\n0x80c428"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB48
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB7
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"branch false"| BB48
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB48
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB16
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB15
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB48
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB27
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB26
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB39
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80bf20 | 0x80bf40 | 0 | 2 |
| 1 | 0x80bf46 | 0x80bf4b | 1 | 2 |
| 2 | 0x80c1e7 | 0x80c1ed | 2 | 2 |
| 3 | 0x80c1f3 | 0x80c1f6 | 1 | 2 |
| 4 | 0x80c30e | 0x80c31a | 2 | 1 |
| 5 | 0x80c31a | 0x80c31a | 2 | 2 |
| 6 | 0x80c324 | 0x80c331 | 1 | 1 |
| 7 | 0x80c331 | 0x80c331 | 2 | 2 |
| 8 | 0x80c33b | 0x80c3b9 | 1 | 2 |
| 9 | 0x80c3c0 | 0x80c3d5 | 1 | 1 |
| 10 | 0x80c3bb | 0x80c3be | 1 | 1 |
| 11 | 0x80c3d8 | 0x80c3ec | 2 | 1 |
| 12 | 0x80c3f6 | 0x80c41b | 1 | 1 |
| 13 | 0x80c1fc | 0x80c1ff | 1 | 2 |
| 14 | 0x80c205 | 0x80c20a | 1 | 2 |
| 15 | 0x80c214 | 0x80c221 | 2 | 1 |
| 16 | 0x80c221 | 0x80c221 | 2 | 2 |
| 17 | 0x80c22b | 0x80c29e | 1 | 2 |
| 18 | 0x80c2a5 | 0x80c2ba | 1 | 1 |
| 19 | 0x80c2a0 | 0x80c2a3 | 1 | 1 |
| 20 | 0x80c2bd | 0x80c2d1 | 2 | 1 |
| 21 | 0x80c2db | 0x80c300 | 1 | 2 |
| 22 | 0x80c306 | 0x80c30d | 1 | 0 |
| 23 | 0x80bf51 | 0x80bf57 | 1 | 2 |
| 24 | 0x80bf5d | 0x80bf60 | 1 | 2 |
| 25 | 0x80c0a2 | 0x80c0ae | 2 | 2 |
| 26 | 0x80c0b8 | 0x80c0d1 | 2 | 2 |
| 27 | 0x80c0d7 | 0x80c155 | 2 | 2 |
| 28 | 0x80c15c | 0x80c171 | 1 | 1 |
| 29 | 0x80c157 | 0x80c15a | 1 | 1 |
| 30 | 0x80c174 | 0x80c181 | 2 | 2 |
| 31 | 0x80c194 | 0x80c19d | 1 | 1 |
| 32 | 0x80c183 | 0x80c192 | 1 | 1 |
| 33 | 0x80c19f | 0x80c1aa | 2 | 2 |
| 34 | 0x80c1b4 | 0x80c1d9 | 2 | 2 |
| 35 | 0x80c1df | 0x80c1e6 | 1 | 0 |
| 36 | 0x80bf66 | 0x80bf69 | 1 | 2 |
| 37 | 0x80bf6f | 0x80bf74 | 1 | 2 |
| 38 | 0x80bf7e | 0x80bf97 | 2 | 2 |
| 39 | 0x80bf9d | 0x80c010 | 2 | 2 |
| 40 | 0x80c017 | 0x80c02c | 1 | 1 |
| 41 | 0x80c012 | 0x80c015 | 1 | 1 |
| 42 | 0x80c02f | 0x80c03c | 2 | 2 |
| 43 | 0x80c04f | 0x80c058 | 1 | 1 |
| 44 | 0x80c03e | 0x80c04d | 1 | 1 |
| 45 | 0x80c05a | 0x80c065 | 2 | 2 |
| 46 | 0x80c06f | 0x80c094 | 2 | 2 |
| 47 | 0x80c09a | 0x80c0a1 | 1 | 0 |
| 48 | 0x80c421 | 0x80c428 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar9` | local | 16 |
| `iStack_8` | local | 9 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 9 |
| `iVar7` | local | 3 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `param_3` | param | 9 |
| `param_4` | param | 7 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pbVar1` | local | 1 |
| `pbVar11` | local | 9 |
| `pbVar12` | local | 12 |
| `pbVar8` | local | 7 |
| `uVar4` | local | 2 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_4 | uint |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_3 | byte * |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80c430, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x80c430, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x80c430, 8) |
| global_write | addr: (unique, 0x100001dd, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x80c430, 8) |
| global_write | addr: (unique, 0x100001cc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080bf20["FUN_0080bf20"]
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_0080bf20
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_0080bf20
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_0080bf20
    FUN_0080c430_callee["FUN_0080c430"]
    FUN_0080bf20 -->|"call"| FUN_0080c430_callee
    FUN_0080c430_callee["FUN_0080c430"]
    FUN_0080bf20 -->|"call"| FUN_0080c430_callee
    FUN_0080c430_callee["FUN_0080c430"]
    FUN_0080bf20 -->|"call"| FUN_0080c430_callee
    FUN_0080c430_callee["FUN_0080c430"]
    FUN_0080bf20 -->|"call"| FUN_0080c430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080c430` | `—` | `0x80c430` | `0x80c027` | No | No |  |
| `FUN_0080c430` | `—` | `0x80c430` | `0x80c16c` | No | No |  |
| `FUN_0080c430` | `—` | `0x80c430` | `0x80c2b5` | No | No |  |
| `FUN_0080c430` | `—` | `0x80c430` | `0x80c3d0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800d4c` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f463d` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49ee` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a99` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
