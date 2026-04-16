# Function: `FUN_00588050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588050` |
| **Signature** | `undefined FUN_00588050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x588050\n0x58812b"]
    BB1["Block 1\n0x588195\n0x58819c"]
    BB2["Block 2\n0x5881a2\n0x5881bc"]
    BB3["Block 3\n0x5881be\n0x5881c5"]
    BB4["Block 4\n0x5881c7\n0x5881c9"]
    BB5["Block 5\n0x5881cb\n0x5881d2"]
    BB6["Block 6\n0x5881d4\n0x5881d6"]
    BB7["Block 7\n0x5881d8\n0x5881df"]
    BB8["Block 8\n0x5881e5\n0x5882e0"]
    BB9["Block 9\n0x58812d\n0x588190"]
    BB10["Block 10\n0x5882e3\n0x5882e8"]
    BB11["Block 11\n0x5882f0\n0x5882f9"]
    BB12["Block 12\n0x588300\n0x58830b"]
    BB13["Block 13\n0x588310\n0x588314"]
    BB14["Block 14\n0x588316\n0x588327"]
    BB15["Block 15\n0x588361\n0x588366"]
    BB16["Block 16\n0x588368\n0x58836f"]
    BB17["Block 17\n0x588371\n0x588378"]
    BB18["Block 18\n0x58832e\n0x588332"]
    BB19["Block 19\n0x588334\n0x588343"]
    BB20["Block 20\n0x588345\n0x58834c"]
    BB21["Block 21\n0x58834e\n0x58835d"]
    BB22["Block 22\n0x58837a\n0x58837c"]
    BB23["Block 23\n0x588384\n0x58838e"]
    BB24["Block 24\n0x588390\n0x58839c"]
    BB25["Block 25\n0x5883a2\n0x5883a9"]
    BB26["Block 26\n0x5883b0\n0x5883b4"]
    BB27["Block 27\n0x5883b6\n0x5883c0"]
    BB28["Block 28\n0x5883c2\n0x5883c4"]
    BB29["Block 29\n0x5883c6\n0x5883ca"]
    BB30["Block 30\n0x5883cc\n0x5883d6"]
    BB31["Block 31\n0x5883d8\n0x5883e7"]
    BB32["Block 32\n0x58840f\n0x588416"]
    BB33["Block 33\n0x588419\n0x588423"]
    BB34["Block 34\n0x588425\n0x588434"]
    BB35["Block 35\n0x58843a\n0x588441"]
    BB36["Block 36\n0x588447\n0x5884b9"]
    BB37["Block 37\n0x5884bb\n0x5884da"]
    BB38["Block 38\n0x5884dc\n0x5884f2"]
    BB39["Block 39\n0x5884f8\n0x588520"]
    BB40["Block 40\n0x58873d\n0x588744"]
    BB41["Block 41\n0x588526\n0x58852d"]
    BB42["Block 42\n0x588532\n0x58853d"]
    BB43["Block 43\n0x588543\n0x588550"]
    BB44["Block 44\n0x588552\n0x588566"]
    BB45["Block 45\n0x588568\n0x588577"]
    BB46["Block 46\n0x58857d\n0x5885ef"]
    BB47["Block 47\n0x5885f1\n0x588610"]
    BB48["Block 48\n0x588612\n0x588628"]
    BB49["Block 49\n0x58862e\n0x588658"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB23
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB13
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB12
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB26
    BB34 -->|"branch false"| BB11
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588050 | 0x58812b | 0 | 2 |
| 1 | 0x588195 | 0x58819c | 1 | 2 |
| 2 | 0x5881a2 | 0x5881bc | 1 | 2 |
| 3 | 0x5881be | 0x5881c5 | 1 | 2 |
| 4 | 0x5881c7 | 0x5881c9 | 1 | 2 |
| 5 | 0x5881cb | 0x5881d2 | 1 | 2 |
| 6 | 0x5881d4 | 0x5881d6 | 1 | 2 |
| 7 | 0x5881d8 | 0x5881df | 5 | 2 |
| 8 | 0x5881e5 | 0x5882e0 | 2 | 1 |
| 9 | 0x58812d | 0x588190 | 1 | 1 |
| 10 | 0x5882e3 | 0x5882e8 | 4 | 1 |
| 11 | 0x5882f0 | 0x5882f9 | 2 | 1 |
| 12 | 0x588300 | 0x58830b | 2 | 1 |
| 13 | 0x588310 | 0x588314 | 2 | 2 |
| 14 | 0x588316 | 0x588327 | 1 | 4 |
| 15 | 0x588361 | 0x588366 | 1 | 2 |
| 16 | 0x588368 | 0x58836f | 1 | 2 |
| 17 | 0x588371 | 0x588378 | 1 | 2 |
| 18 | 0x58832e | 0x588332 | 1 | 2 |
| 19 | 0x588334 | 0x588343 | 1 | 2 |
| 20 | 0x588345 | 0x58834c | 1 | 1 |
| 21 | 0x58834e | 0x58835d | 1 | 2 |
| 22 | 0x58837a | 0x58837c | 3 | 1 |
| 23 | 0x588384 | 0x58838e | 9 | 2 |
| 24 | 0x588390 | 0x58839c | 1 | 2 |
| 25 | 0x5883a2 | 0x5883a9 | 1 | 1 |
| 26 | 0x5883b0 | 0x5883b4 | 2 | 2 |
| 27 | 0x5883b6 | 0x5883c0 | 1 | 2 |
| 28 | 0x5883c2 | 0x5883c4 | 1 | 2 |
| 29 | 0x5883c6 | 0x5883ca | 1 | 2 |
| 30 | 0x5883cc | 0x5883d6 | 1 | 2 |
| 31 | 0x5883d8 | 0x5883e7 | 1 | 1 |
| 32 | 0x58840f | 0x588416 | 2 | 1 |
| 33 | 0x588419 | 0x588423 | 5 | 2 |
| 34 | 0x588425 | 0x588434 | 1 | 2 |
| 35 | 0x58843a | 0x588441 | 1 | 2 |
| 36 | 0x588447 | 0x5884b9 | 1 | 2 |
| 37 | 0x5884bb | 0x5884da | 1 | 2 |
| 38 | 0x5884dc | 0x5884f2 | 1 | 1 |
| 39 | 0x5884f8 | 0x588520 | 3 | 2 |
| 40 | 0x58873d | 0x588744 | 1 | 0 |
| 41 | 0x588526 | 0x58852d | 2 | 1 |
| 42 | 0x588532 | 0x58853d | 2 | 2 |
| 43 | 0x588543 | 0x588550 | 1 | 2 |
| 44 | 0x588552 | 0x588566 | 1 | 2 |
| 45 | 0x588568 | 0x588577 | 1 | 2 |
| 46 | 0x58857d | 0x5885ef | 3 | 2 |
| 47 | 0x5885f1 | 0x588610 | 1 | 2 |
| 48 | 0x588612 | 0x588628 | 1 | 1 |
| 49 | 0x58862e | 0x588658 | 3 | 2 |
| 50 | 0x588686 | 0x5886b5 | 1 | 1 |
| 51 | 0x58865a | 0x588684 | 1 | 1 |
| 52 | 0x5886b9 | 0x5886e0 | 2 | 2 |
| 53 | 0x5886f3 | 0x588704 | 1 | 1 |
| 54 | 0x5886e2 | 0x5886f1 | 1 | 1 |
| 55 | 0x588708 | 0x588727 | 2 | 1 |
| 56 | 0x58872a | 0x588737 | 3 | 2 |
| 57 | 0x58873d | 0x588744 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_44` | local | 66 |
| `bVar12` | local | 1 |
| `bVar2` | local | 4 |
| `cVar3` | local | 4 |
| `fStack_10` | local | 62 |
| `fStack_14` | local | 62 |
| `fStack_18` | local | 61 |
| `fStack_20` | local | 42 |
| `fStack_24` | local | 64 |
| `fStack_28` | local | 63 |
| `fStack_2c` | local | 63 |
| `fStack_30` | local | 58 |
| `fStack_34` | local | 58 |
| `fStack_38` | local | 65 |
| `fStack_3c` | local | 66 |
| `fStack_c` | local | 61 |
| `fVar1` | local | 10 |
| `fVar13` | local | 1 |
| `iVar4` | local | 10 |
| `iVar5` | local | 5 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `pcVar10` | local | 6 |
| `puVar11` | local | 3 |
| `puVar8` | local | 2 |
| `uStack_48` | local | 3 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x587d20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x585ff0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x583530, 8) |
| call_arg | callee: (ram, 0x5832f0, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x583350, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x583b40, 8) |
| call_arg | callee: (ram, 0x586d60, 8) |
| call_arg | callee: (ram, 0x583b40, 8) |
| call_arg | callee: (ram, 0x587000, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00588050["FUN_00588050"]
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> FUN_00588050
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00588050
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00588050 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00588050 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00588050 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00588050 -->|"call"| FUN_00821b40_callee
    FUN_00587d20_callee["FUN_00587d20"]
    FUN_00588050 -->|"call"| FUN_00587d20_callee
    None_callee[""]
    FUN_00588050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00588050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00588050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00588050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00588050 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00588050 --->|"indirect"| None_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00588050 -->|"call"| FUN_00583480_callee
    FUN_00583530_callee["FUN_00583530"]
    FUN_00588050 -->|"call"| FUN_00583530_callee
    thunk_FUN_005832f5_callee["thunk_FUN_005832f5"]
    FUN_00588050 -->|"call"| thunk_FUN_005832f5_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00588050 -->|"call"| FUN_00583480_callee
    FUN_00585ff0_callee["FUN_00585ff0"]
    FUN_00588050 -->|"call"| FUN_00585ff0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00588050 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x588073` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58807e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58809d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5880a8` | No | No |  |
| `FUN_00587d20` | `—` | `0x587d20` | `0x5880b1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5880bf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5880cc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5880d9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5880e5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5880f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5880ff` | Yes | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x58811c` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x588157` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x588161` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x588172` | No | No |  |
| `FUN_00585ff0` | `—` | `0x585ff0` | `0x588188` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5881ae` | No | No |  |
| `FUN_00583530` | `—` | `0x583530` | `0x588203` | No | No |  |
| `thunk_FUN_005832f5` | `—` | `0x5832f0` | `0x58820d` | No | Yes | FUN_005832f5 |
| `FUN_00583480` | `—` | `0x583480` | `0x58821e` | No | No |  |
| `FUN_00583350` | `—` | `0x583350` | `0x58822d` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x588279` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x588284` | No | Yes | FUN_00409737 |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x5882d0` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x5882db` | No | Yes | FUN_00409737 |
| `thunk_FUN_00408040` | `—` | `0x583b40` | `0x588339` | No | Yes | FUN_00408040 |
| `FUN_00586d60` | `—` | `0x586d60` | `0x588347` | No | No |  |
| `thunk_FUN_00408040` | `—` | `0x583b40` | `0x588353` | No | Yes | FUN_00408040 |
| `FUN_00587000` | `—` | `0x587000` | `0x58837c` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5883da` | No | No |  |
| `FUN_00586d60` | `—` | `0x586d60` | `0x588411` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x58844e` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x588502` | No | No |  |
| `FUN_00584960` | `—` | `0x584960` | `0x588511` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x588533` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x588546` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x588555` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58856b` | No | No |  |
| `FUN_0056e400` | `—` | `0x56e400` | `0x588584` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x588638` | No | No |  |
| `FUN_0056e450` | `—` | `0x56e450` | `0x58863e` | No | No |  |
| `FUN_00609620` | `—` | `0x609620` | `0x58864c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x588664` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x588699` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5886e2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5886f3` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x588722` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x575b44` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aa2d` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
