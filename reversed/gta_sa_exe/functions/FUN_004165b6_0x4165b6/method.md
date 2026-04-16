# Function: `FUN_004165b6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4165b6` |
| **Signature** | `undefined FUN_004165b6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x4165b6\n0x416644"]
    BB1["Block 1\n0x416646\n0x41664f"]
    BB2["Block 2\n0x416650\n0x4168be"]
    BB3["Block 3\n0x4168c0\n0x4168c1"]
    BB4["Block 4\n0x4168c3\n0x416908"]
    BB5["Block 5\n0x41690a\n0x41690a"]
    BB6["Block 6\n0x41690b\n0x416914"]
    BB7["Block 7\n0x416b64\n0x416b64"]
    BB8["Block 8\n0x41691b\n0x41691f"]
    BB9["Block 9\n0x416924\n0x416926"]
    BB10["Block 10\n0x4169b9\n0x4169bb"]
    BB11["Block 11\n0x416a61\n0x416aa8"]
    BB12["Block 12\n0x416aaa\n0x416ab3"]
    BB13["Block 13\n0x416ab5\n0x416ac0"]
    BB14["Block 14\n0x416ae4\n0x416afa"]
    BB15["Block 15\n0x416ac2\n0x416adf"]
    BB16["Block 16\n0x4169c1\n0x4169f8"]
    BB17["Block 17\n0x4169fa\n0x416a07"]
    BB18["Block 18\n0x416a0c\n0x416a17"]
    BB19["Block 19\n0x416a38\n0x416a40"]
    BB20["Block 20\n0x416a44\n0x416a4a"]
    BB21["Block 21\n0x416a19\n0x416a33"]
    BB22["Block 22\n0x41692c\n0x41695b"]
    BB23["Block 23\n0x41697e\n0x416989"]
    BB24["Block 24\n0x4169aa\n0x4169b4"]
    BB25["Block 25\n0x416a4c\n0x416a5c"]
    BB26["Block 26\n0x41698b\n0x4169a5"]
    BB27["Block 27\n0x41695d\n0x416979"]
    BB28["Block 28\n0x416aff\n0x416b01"]
    BB29["Block 29\n0x416b22\n0x416b24"]
    BB30["Block 30\n0x416b45\n0x416b62"]
    BB31["Block 31\n0x416b26\n0x416b26"]
    BB32["Block 32\n0x416b2d\n0x416b2d"]
    BB33["Block 33\n0x416b31\n0x416b43"]
    BB34["Block 34\n0x416b03\n0x416b20"]
    BB35["Block 35\n0x416b68\n0x416b70"]
    BB36["Block 36\n0x416b72\n0x416b7d"]
    BB37["Block 37\n0x416b7e\n0x416b89"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB37
    BB6 -->|"switch case"| BB28
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB35
    BB8 -->|"fallthrough"| BB35
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB32
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB35
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB35
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4165b6 | 0x416644 | 0 | 2 |
| 1 | 0x416646 | 0x41664f | 1 | 0 |
| 2 | 0x416650 | 0x4168be | 1 | 2 |
| 3 | 0x4168c0 | 0x4168c1 | 1 | 1 |
| 4 | 0x4168c3 | 0x416908 | 2 | 2 |
| 5 | 0x41690a | 0x41690a | 1 | 1 |
| 6 | 0x41690b | 0x416914 | 2 | 5 |
| 7 | 0x416b64 | 0x416b64 | 1 | 1 |
| 8 | 0x41691b | 0x41691f | 1 | 1 |
| 9 | 0x416924 | 0x416926 | 1 | 2 |
| 10 | 0x4169b9 | 0x4169bb | 1 | 2 |
| 11 | 0x416a61 | 0x416aa8 | 1 | 2 |
| 12 | 0x416aaa | 0x416ab3 | 1 | 1 |
| 13 | 0x416ab5 | 0x416ac0 | 1 | 2 |
| 14 | 0x416ae4 | 0x416afa | 1 | 1 |
| 15 | 0x416ac2 | 0x416adf | 1 | 1 |
| 16 | 0x4169c1 | 0x4169f8 | 1 | 2 |
| 17 | 0x4169fa | 0x416a07 | 1 | 1 |
| 18 | 0x416a0c | 0x416a17 | 1 | 2 |
| 19 | 0x416a38 | 0x416a40 | 1 | 1 |
| 20 | 0x416a44 | 0x416a4a | 2 | 1 |
| 21 | 0x416a19 | 0x416a33 | 1 | 1 |
| 22 | 0x41692c | 0x41695b | 1 | 2 |
| 23 | 0x41697e | 0x416989 | 1 | 2 |
| 24 | 0x4169aa | 0x4169b4 | 1 | 1 |
| 25 | 0x416a4c | 0x416a5c | 2 | 1 |
| 26 | 0x41698b | 0x4169a5 | 1 | 1 |
| 27 | 0x41695d | 0x416979 | 1 | 1 |
| 28 | 0x416aff | 0x416b01 | 1 | 2 |
| 29 | 0x416b22 | 0x416b24 | 1 | 2 |
| 30 | 0x416b45 | 0x416b62 | 1 | 1 |
| 31 | 0x416b26 | 0x416b26 | 1 | 1 |
| 32 | 0x416b2d | 0x416b2d | 2 | 1 |
| 33 | 0x416b31 | 0x416b43 | 2 | 1 |
| 34 | 0x416b03 | 0x416b20 | 1 | 1 |
| 35 | 0x416b68 | 0x416b70 | 10 | 2 |
| 36 | 0x416b72 | 0x416b7d | 1 | 0 |
| 37 | 0x416b7e | 0x416b89 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `bVar5` | local | 1 |
| `cVar13` | local | 5 |
| `fStack00000004` | local | 20 |
| `fStack0000000c` | local | 16 |
| `fStack00000010` | local | 16 |
| `fStack00000024` | local | 16 |
| `fStack00000028` | local | 16 |
| `fStack0000002c` | local | 16 |
| `fStack00000030` | local | 17 |
| `fStack00000034` | local | 17 |
| `fStack00000038` | local | 17 |
| `fStack00000040` | local | 16 |
| `fStack00000044` | local | 16 |
| `fStack00000048` | local | 16 |
| `fStack0000004c` | local | 16 |
| `fStack00000050` | local | 16 |
| `fStack00000054` | local | 16 |
| `fStack00000058` | local | 16 |
| `fStack00000068` | local | 16 |
| `fStack0000006c` | local | 16 |
| `fStack00000070` | local | 16 |
| `fVar10` | local | 1 |
| `fVar16` | local | 17 |
| `fVar3` | local | 4 |
| `fVar6` | local | 1 |
| `fVar7` | local | 2 |
| `fVar8` | local | 4 |
| `fVar9` | local | 1 |
| `iVar2` | local | 1 |
| `in_stack_0000003c` | local | 17 |
| `in_stack_0000005c` | local | 17 |
| `in_stack_00000060` | local | 17 |
| `in_stack_00000064` | local | 17 |
| `in_stack_00000074` | local | 16 |
| `in_stack_00000078` | local | 16 |
| `in_stack_0000007c` | local | 16 |
| `in_stack_000000cc` | local | 16 |
| `in_stack_000000d0` | local | 16 |
| `in_stack_000000d4` | local | 16 |
| `in_stack_000000d8` | local | 16 |
| `pfVar11` | local | 1 |
| `psVar1` | local | 2 |
| `puVar12` | local | 5 |
| `puVar14` | local | 3 |
| `uVar15` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004165b6["FUN_004165b6"]
    FUN_00401487_caller["FUN_00401487"]
    FUN_00401487_caller --> FUN_004165b6
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_004165b6 -->|"call"| FUN_0059c730_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004165b6 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_004165b6 -->|"call"| FUN_004082c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401487` | `—` | `0x401487` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x4167b1` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x41696a` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416974` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416996` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x4169a0` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416a24` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416a2e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416ad0` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416ada` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416b11` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416b1b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416b34` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416b3e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x416b53` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x416b5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40148d` | FUN_00401487 | — | UNCONDITIONAL_CALL | Yes | Yes |
