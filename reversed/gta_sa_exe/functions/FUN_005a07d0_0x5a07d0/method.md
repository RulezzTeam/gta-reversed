# Function: `FUN_005a07d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a07d0` |
| **Signature** | `undefined FUN_005a07d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x5a07d0\n0x5a07e3"]
    BB1["Block 1\n0x5a0b43\n0x5a0b49"]
    BB2["Block 2\n0x5a07e9\n0x5a07f1"]
    BB3["Block 3\n0x5a07f3\n0x5a07f3"]
    BB4["Block 4\n0x5a07f6\n0x5a0808"]
    BB5["Block 5\n0x5a080a\n0x5a080a"]
    BB6["Block 6\n0x5a080f\n0x5a0811"]
    BB7["Block 7\n0x5a0b43\n0x5a0b49"]
    BB8["Block 8\n0x5a0817\n0x5a0836"]
    BB9["Block 9\n0x5a0838\n0x5a084e"]
    BB10["Block 10\n0x5a0850\n0x5a0866"]
    BB11["Block 11\n0x5a0876\n0x5a088d"]
    BB12["Block 12\n0x5a0893\n0x5a089a"]
    BB13["Block 13\n0x5a0868\n0x5a0874"]
    BB14["Block 14\n0x5a089d\n0x5a08a1"]
    BB15["Block 15\n0x5a08a7\n0x5a08af"]
    BB16["Block 16\n0x5a08b1\n0x5a08b1"]
    BB17["Block 17\n0x5a08b4\n0x5a08bc"]
    BB18["Block 18\n0x5a08be\n0x5a08be"]
    BB19["Block 19\n0x5a08c1\n0x5a08d2"]
    BB20["Block 20\n0x5a08d8\n0x5a08dd"]
    BB21["Block 21\n0x5a08df\n0x5a08df"]
    BB22["Block 22\n0x5a08e2\n0x5a08f0"]
    BB23["Block 23\n0x5a09f8\n0x5a09f8"]
    BB24["Block 24\n0x5a09fa\n0x5a0a00"]
    BB25["Block 25\n0x5a08f6\n0x5a08fb"]
    BB26["Block 26\n0x5a08fd\n0x5a08fd"]
    BB27["Block 27\n0x5a0900\n0x5a0905"]
    BB28["Block 28\n0x5a0907\n0x5a0907"]
    BB29["Block 29\n0x5a090a\n0x5a0914"]
    BB30["Block 30\n0x5a091b\n0x5a091b"]
    BB31["Block 31\n0x5a0916\n0x5a0919"]
    BB32["Block 32\n0x5a091e\n0x5a0923"]
    BB33["Block 33\n0x5a0925\n0x5a0925"]
    BB34["Block 34\n0x5a0928\n0x5a095b"]
    BB35["Block 35\n0x5a0960\n0x5a0971"]
    BB36["Block 36\n0x5a0977\n0x5a0982"]
    BB37["Block 37\n0x5a0990\n0x5a09a1"]
    BB38["Block 38\n0x5a09a7\n0x5a09c4"]
    BB39["Block 39\n0x5a09c6\n0x5a09c6"]
    BB40["Block 40\n0x5a09c8\n0x5a09d1"]
    BB41["Block 41\n0x5a09d3\n0x5a09de"]
    BB42["Block 42\n0x5a09e0\n0x5a09e8"]
    BB43["Block 43\n0x5a0a06\n0x5a0a06"]
    BB44["Block 44\n0x5a0a0a\n0x5a0a21"]
    BB45["Block 45\n0x5a0a23\n0x5a0a2f"]
    BB46["Block 46\n0x5a0a38\n0x5a0a3b"]
    BB47["Block 47\n0x5a0a31\n0x5a0a36"]
    BB48["Block 48\n0x5a0a40\n0x5a0a49"]
    BB49["Block 49\n0x5a0a4f\n0x5a0a57"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB43
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a07d0 | 0x5a07e3 | 0 | 2 |
| 1 | 0x5a0b43 | 0x5a0b49 | 1 | 0 |
| 2 | 0x5a07e9 | 0x5a07f1 | 1 | 2 |
| 3 | 0x5a07f3 | 0x5a07f3 | 1 | 1 |
| 4 | 0x5a07f6 | 0x5a0808 | 2 | 2 |
| 5 | 0x5a080a | 0x5a080a | 1 | 1 |
| 6 | 0x5a080f | 0x5a0811 | 2 | 2 |
| 7 | 0x5a0b43 | 0x5a0b49 | 1 | 0 |
| 8 | 0x5a0817 | 0x5a0836 | 1 | 2 |
| 9 | 0x5a0838 | 0x5a084e | 1 | 2 |
| 10 | 0x5a0850 | 0x5a0866 | 1 | 2 |
| 11 | 0x5a0876 | 0x5a088d | 3 | 2 |
| 12 | 0x5a0893 | 0x5a089a | 1 | 1 |
| 13 | 0x5a0868 | 0x5a0874 | 1 | 1 |
| 14 | 0x5a089d | 0x5a08a1 | 2 | 2 |
| 15 | 0x5a08a7 | 0x5a08af | 1 | 2 |
| 16 | 0x5a08b1 | 0x5a08b1 | 1 | 1 |
| 17 | 0x5a08b4 | 0x5a08bc | 2 | 2 |
| 18 | 0x5a08be | 0x5a08be | 1 | 1 |
| 19 | 0x5a08c1 | 0x5a08d2 | 2 | 2 |
| 20 | 0x5a08d8 | 0x5a08dd | 1 | 2 |
| 21 | 0x5a08df | 0x5a08df | 1 | 1 |
| 22 | 0x5a08e2 | 0x5a08f0 | 2 | 2 |
| 23 | 0x5a09f8 | 0x5a09f8 | 2 | 1 |
| 24 | 0x5a09fa | 0x5a0a00 | 3 | 1 |
| 25 | 0x5a08f6 | 0x5a08fb | 1 | 2 |
| 26 | 0x5a08fd | 0x5a08fd | 1 | 1 |
| 27 | 0x5a0900 | 0x5a0905 | 2 | 2 |
| 28 | 0x5a0907 | 0x5a0907 | 1 | 1 |
| 29 | 0x5a090a | 0x5a0914 | 2 | 2 |
| 30 | 0x5a091b | 0x5a091b | 1 | 1 |
| 31 | 0x5a0916 | 0x5a0919 | 1 | 1 |
| 32 | 0x5a091e | 0x5a0923 | 2 | 2 |
| 33 | 0x5a0925 | 0x5a0925 | 1 | 1 |
| 34 | 0x5a0928 | 0x5a095b | 2 | 2 |
| 35 | 0x5a0960 | 0x5a0971 | 2 | 2 |
| 36 | 0x5a0977 | 0x5a0982 | 2 | 2 |
| 37 | 0x5a0990 | 0x5a09a1 | 2 | 2 |
| 38 | 0x5a09a7 | 0x5a09c4 | 2 | 2 |
| 39 | 0x5a09c6 | 0x5a09c6 | 1 | 1 |
| 40 | 0x5a09c8 | 0x5a09d1 | 2 | 2 |
| 41 | 0x5a09d3 | 0x5a09de | 1 | 2 |
| 42 | 0x5a09e0 | 0x5a09e8 | 1 | 1 |
| 43 | 0x5a0a06 | 0x5a0a06 | 2 | 1 |
| 44 | 0x5a0a0a | 0x5a0a21 | 3 | 2 |
| 45 | 0x5a0a23 | 0x5a0a2f | 1 | 2 |
| 46 | 0x5a0a38 | 0x5a0a3b | 1 | 1 |
| 47 | 0x5a0a31 | 0x5a0a36 | 1 | 1 |
| 48 | 0x5a0a40 | 0x5a0a49 | 3 | 2 |
| 49 | 0x5a0a4f | 0x5a0a57 | 1 | 2 |
| 50 | 0x5a0a59 | 0x5a0a59 | 1 | 1 |
| 51 | 0x5a0a5c | 0x5a0a64 | 2 | 2 |
| 52 | 0x5a0a66 | 0x5a0a66 | 1 | 1 |
| 53 | 0x5a0a69 | 0x5a0a8e | 2 | 2 |
| 54 | 0x5a0a94 | 0x5a0aa7 | 1 | 2 |
| 55 | 0x5a0aa9 | 0x5a0aa9 | 1 | 1 |
| 56 | 0x5a0aab | 0x5a0ab6 | 2 | 2 |
| 57 | 0x5a0abc | 0x5a0adc | 1 | 2 |
| 58 | 0x5a0ade | 0x5a0b40 | 1 | 1 |
| 59 | 0x5a0b43 | 0x5a0b49 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack_34` | local | 6 |
| `fVar1` | local | 3 |
| `fVar14` | local | 9 |
| `fVar15` | local | 3 |
| `fVar2` | local | 4 |
| `fVar4` | local | 3 |
| `iVar12` | local | 4 |
| `iVar13` | local | 9 |
| `iVar3` | local | 1 |
| `iVar7` | local | 15 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 9 |
| `pfVar9` | local | 6 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uVar10` | local | 6 |
| `uVar11` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x59b020, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x737c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a07d0["FUN_005a07d0"]
    FUN_005a29a0_caller["FUN_005a29a0"]
    FUN_005a29a0_caller --> FUN_005a07d0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_005a07d0 -->|"call"| FUN_0053cc70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005a07d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005a07d0 -->|"call"| FUN_0056e0d0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_005a07d0 -->|"call"| FUN_006d1080_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005a07d0 -->|"call"| FUN_0056e0d0_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_005a07d0 -->|"call"| FUN_006d1080_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005a07d0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005a07d0 -->|"call"| FUN_0056e210_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_005a07d0 -->|"call"| FUN_00601110_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005a07d0 -->|"call"| FUN_0056e210_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_005a07d0 -->|"call"| FUN_0053cc70_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_005a07d0 -->|"call"| FUN_0059b020_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_005a07d0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_005a07d0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_005a07d0 -->|"call"| FUN_00532b00_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_005a07d0 -->|"call"| FUN_0040fe30_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005a07d0 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a29a0` | `—` | `0x5a29a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x5a081f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5a082c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5a083c` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5a0846` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5a0854` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x5a085e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5a086c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5a0878` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5a0886` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5a0895` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x5a093c` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x5a0a17` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x5a0a31` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x5a0a3b` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x5a0a42` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5a0aeb` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5a0b13` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x5a0b3b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a29c4` | FUN_005a29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
