# Function: `FUN_00511b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x511b50` |
| **Signature** | `undefined FUN_00511b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x511b50\n0x511b66"]
    BB1["Block 1\n0x511b6c\n0x511b7b"]
    BB2["Block 2\n0x511b7d\n0x511b84"]
    BB3["Block 3\n0x511b86\n0x511b8e"]
    BB4["Block 4\n0x511b9e\n0x511bc0"]
    BB5["Block 5\n0x511b90\n0x511b9c"]
    BB6["Block 6\n0x511bc6\n0x511be5"]
    BB7["Block 7\n0x511be9\n0x511bee"]
    BB8["Block 8\n0x511bf0\n0x511bfc"]
    BB9["Block 9\n0x511c05\n0x511c08"]
    BB10["Block 10\n0x511bfe\n0x511c03"]
    BB11["Block 11\n0x511c0d\n0x511c93"]
    BB12["Block 12\n0x511c99\n0x511ca8"]
    BB13["Block 13\n0x511dd4\n0x511e12"]
    BB14["Block 14\n0x511cae\n0x511d1b"]
    BB15["Block 15\n0x511d1d\n0x511d1f"]
    BB16["Block 16\n0x511d25\n0x511d34"]
    BB17["Block 17\n0x511d36\n0x511d36"]
    BB18["Block 18\n0x511d3e\n0x511d90"]
    BB19["Block 19\n0x511d94\n0x511dc6"]
    BB20["Block 20\n0x511e14\n0x511e25"]
    BB21["Block 21\n0x511e27\n0x511e27"]
    BB22["Block 22\n0x511dc8\n0x511dd2"]
    BB23["Block 23\n0x511e31\n0x511ec2"]
    BB24["Block 24\n0x511ec8\n0x511ee2"]
    BB25["Block 25\n0x511ee4\n0x511ee9"]
    BB26["Block 26\n0x511eef\n0x511f3e"]
    BB27["Block 27\n0x511f44\n0x511f63"]
    BB28["Block 28\n0x51201f\n0x512028"]
    BB29["Block 29\n0x511f69\n0x511faf"]
    BB30["Block 30\n0x511fb1\n0x511fb1"]
    BB31["Block 31\n0x511fb4\n0x511fb9"]
    BB32["Block 32\n0x511fc0\n0x511fc0"]
    BB33["Block 33\n0x511fbb\n0x511fbe"]
    BB34["Block 34\n0x511fc3\n0x51201d"]
    BB35["Block 35\n0x51202a\n0x51202c"]
    BB36["Block 36\n0x512032\n0x512034"]
    BB37["Block 37\n0x512036\n0x51203c"]
    BB38["Block 38\n0x51202e\n0x512030"]
    BB39["Block 39\n0x51203e\n0x512044"]
    BB40["Block 40\n0x51204a\n0x512051"]
    BB41["Block 41\n0x512053\n0x512058"]
    BB42["Block 42\n0x51205f\n0x51205f"]
    BB43["Block 43\n0x51205a\n0x51205d"]
    BB44["Block 44\n0x512062\n0x512090"]
    BB45["Block 45\n0x512093\n0x5120af"]
    BB46["Block 46\n0x5120cb\n0x5120d7"]
    BB47["Block 47\n0x5120b1\n0x5120c9"]
    BB48["Block 48\n0x5120e1\n0x5120e1"]
    BB49["Block 49\n0x5120e7\n0x512104"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB49
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB49
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x511b50 | 0x511b66 | 0 | 2 |
| 1 | 0x511b6c | 0x511b7b | 1 | 2 |
| 2 | 0x511b7d | 0x511b84 | 1 | 2 |
| 3 | 0x511b86 | 0x511b8e | 1 | 2 |
| 4 | 0x511b9e | 0x511bc0 | 2 | 1 |
| 5 | 0x511b90 | 0x511b9c | 1 | 1 |
| 6 | 0x511bc6 | 0x511be5 | 2 | 1 |
| 7 | 0x511be9 | 0x511bee | 2 | 2 |
| 8 | 0x511bf0 | 0x511bfc | 1 | 2 |
| 9 | 0x511c05 | 0x511c08 | 1 | 1 |
| 10 | 0x511bfe | 0x511c03 | 1 | 1 |
| 11 | 0x511c0d | 0x511c93 | 3 | 2 |
| 12 | 0x511c99 | 0x511ca8 | 1 | 2 |
| 13 | 0x511dd4 | 0x511e12 | 2 | 1 |
| 14 | 0x511cae | 0x511d1b | 1 | 2 |
| 15 | 0x511d1d | 0x511d1f | 1 | 1 |
| 16 | 0x511d25 | 0x511d34 | 2 | 2 |
| 17 | 0x511d36 | 0x511d36 | 1 | 1 |
| 18 | 0x511d3e | 0x511d90 | 2 | 1 |
| 19 | 0x511d94 | 0x511dc6 | 2 | 2 |
| 20 | 0x511e14 | 0x511e25 | 1 | 2 |
| 21 | 0x511e27 | 0x511e27 | 1 | 1 |
| 22 | 0x511dc8 | 0x511dd2 | 1 | 1 |
| 23 | 0x511e31 | 0x511ec2 | 3 | 2 |
| 24 | 0x511ec8 | 0x511ee2 | 1 | 2 |
| 25 | 0x511ee4 | 0x511ee9 | 1 | 1 |
| 26 | 0x511eef | 0x511f3e | 2 | 2 |
| 27 | 0x511f44 | 0x511f63 | 1 | 2 |
| 28 | 0x51201f | 0x512028 | 2 | 1 |
| 29 | 0x511f69 | 0x511faf | 1 | 2 |
| 30 | 0x511fb1 | 0x511fb1 | 1 | 1 |
| 31 | 0x511fb4 | 0x511fb9 | 2 | 2 |
| 32 | 0x511fc0 | 0x511fc0 | 1 | 1 |
| 33 | 0x511fbb | 0x511fbe | 1 | 1 |
| 34 | 0x511fc3 | 0x51201d | 2 | 1 |
| 35 | 0x51202a | 0x51202c | 2 | 2 |
| 36 | 0x512032 | 0x512034 | 1 | 2 |
| 37 | 0x512036 | 0x51203c | 1 | 2 |
| 38 | 0x51202e | 0x512030 | 1 | 1 |
| 39 | 0x51203e | 0x512044 | 3 | 1 |
| 40 | 0x51204a | 0x512051 | 2 | 2 |
| 41 | 0x512053 | 0x512058 | 1 | 2 |
| 42 | 0x51205f | 0x51205f | 1 | 1 |
| 43 | 0x51205a | 0x51205d | 1 | 1 |
| 44 | 0x512062 | 0x512090 | 2 | 1 |
| 45 | 0x512093 | 0x5120af | 2 | 2 |
| 46 | 0x5120cb | 0x5120d7 | 1 | 1 |
| 47 | 0x5120b1 | 0x5120c9 | 1 | 1 |
| 48 | 0x5120e1 | 0x5120e1 | 2 | 1 |
| 49 | 0x5120e7 | 0x512104 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 3 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `fStack_1c` | local | 6 |
| `fVar17` | local | 3 |
| `fVar18` | local | 2 |
| `fVar2` | local | 7 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar12` | local | 2 |
| `iVar13` | local | 4 |
| `iVar14` | local | 3 |
| `iVar15` | local | 4 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `pfVar1` | local | 1 |
| `puVar16` | local | 3 |
| `sVar11` | local | 2 |
| `uStack_4` | local | 7 |
| `uStack_8` | local | 7 |
| `uStack_c` | local | 7 |
| `uVar19` | local | 4 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540bd0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540cc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x509c50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00511b50["FUN_00511b50"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00511b50
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_00511b50 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_00511b50 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_00511b50 -->|"call"| FUN_00532b00_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_00511b50 -->|"call"| FUN_00532b20_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00511b50 -->|"call"| FUN_005e4280_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00511b50 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00511b50 -->|"call"| FUN_0053fb70_callee
    FUN_00540bd0_callee["FUN_00540bd0"]
    FUN_00511b50 -->|"call"| FUN_00540bd0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00511b50 -->|"call"| FUN_0053fb70_callee
    FUN_00540cc0_callee["FUN_00540cc0"]
    FUN_00511b50 -->|"call"| FUN_00540cc0_callee
    FUN_00509c50_callee["FUN_00509c50"]
    FUN_00511b50 -->|"call"| FUN_00509c50_callee
    None_callee[""]
    FUN_00511b50 -->|"call"| None_callee
    None_callee[""]
    FUN_00511b50 -->|"call"| None_callee
    None_callee[""]
    FUN_00511b50 -->|"call"| None_callee
    None_callee[""]
    FUN_00511b50 -->|"call"| None_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_00511b50 -->|"call"| FUN_00509ce0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00511b50 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x511bfe` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x511c08` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x511c13` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x511c1e` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x511c32` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x511c69` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x511cb7` | No | No |  |
| `FUN_00540bd0` | `—` | `0x540bd0` | `0x511cc1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x511ce0` | No | No |  |
| `FUN_00540cc0` | `—` | `0x540cc0` | `0x511cea` | No | No |  |
| `FUN_00509c50` | `—` | `0x509c50` | `0x511db0` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x511e3d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x511e47` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x511e5d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x511e76` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x511e85` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x511e94` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x511eca` | No | No |  |
| `FUN_0073f910` | `—` | `0x73f910` | `0x511f2c` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x511fd3` | No | No |  |
| `FUN_00742bf0` | `—` | `0x742bf0` | `0x512085` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x5120f5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527a2d` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527a51` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
