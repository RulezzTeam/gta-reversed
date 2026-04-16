# Function: `FUN_007388f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7388f0` |
| **Signature** | `undefined FUN_007388f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7388f0\n0x738901"]
    BB1["Block 1\n0x738916\n0x738919"]
    BB2["Block 2\n0x73891b\n0x738920"]
    BB3["Block 3\n0x738927\n0x738927"]
    BB4["Block 4\n0x738922\n0x738925"]
    BB5["Block 5\n0x73892a\n0x738965"]
    BB6["Block 6\n0x73896a\n0x73896d"]
    BB7["Block 7\n0x738973\n0x738978"]
    BB8["Block 8\n0x73897a\n0x738983"]
    BB9["Block 9\n0x7389c1\n0x7389c6"]
    BB10["Block 10\n0x7389cd\n0x7389cd"]
    BB11["Block 11\n0x7389c8\n0x7389cb"]
    BB12["Block 12\n0x7389d0\n0x7389f2"]
    BB13["Block 13\n0x738985\n0x73898a"]
    BB14["Block 14\n0x738991\n0x738991"]
    BB15["Block 15\n0x73898c\n0x73898f"]
    BB16["Block 16\n0x738994\n0x7389bc"]
    BB17["Block 17\n0x7389f7\n0x7389fa"]
    BB18["Block 18\n0x738a72\n0x738a75"]
    BB19["Block 19\n0x738a77\n0x738a7c"]
    BB20["Block 20\n0x738a7e\n0x738a81"]
    BB21["Block 21\n0x7389fc\n0x738a0e"]
    BB22["Block 22\n0x738a41\n0x738a43"]
    BB23["Block 23\n0x738a4a\n0x738a4a"]
    BB24["Block 24\n0x738a45\n0x738a48"]
    BB25["Block 25\n0x738a4d\n0x738a70"]
    BB26["Block 26\n0x738a10\n0x738a12"]
    BB27["Block 27\n0x738a19\n0x738a19"]
    BB28["Block 28\n0x738a14\n0x738a17"]
    BB29["Block 29\n0x738a1c\n0x738a3f"]
    BB30["Block 30\n0x738903\n0x738908"]
    BB31["Block 31\n0x738a83\n0x738a83"]
    BB32["Block 32\n0x73890e\n0x738911"]
    BB33["Block 33\n0x738a86\n0x738aa9"]
    BB34["Block 34\n0x738aac\n0x738ab3"]
    BB35["Block 35\n0x738ab6\n0x738abf"]
    BB36["Block 36\n0x738ac1\n0x738ac6"]
    BB37["Block 37\n0x738acd\n0x738b09"]
    BB38["Block 38\n0x738b0b\n0x738b11"]
    BB39["Block 39\n0x738b13\n0x738b16"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB30
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB35
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB34
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB34
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB35
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB31
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7388f0 | 0x738901 | 0 | 2 |
| 1 | 0x738916 | 0x738919 | 1 | 2 |
| 2 | 0x73891b | 0x738920 | 1 | 2 |
| 3 | 0x738927 | 0x738927 | 1 | 1 |
| 4 | 0x738922 | 0x738925 | 1 | 1 |
| 5 | 0x73892a | 0x738965 | 2 | 1 |
| 6 | 0x73896a | 0x73896d | 1 | 2 |
| 7 | 0x738973 | 0x738978 | 1 | 2 |
| 8 | 0x73897a | 0x738983 | 1 | 2 |
| 9 | 0x7389c1 | 0x7389c6 | 2 | 2 |
| 10 | 0x7389cd | 0x7389cd | 1 | 1 |
| 11 | 0x7389c8 | 0x7389cb | 1 | 1 |
| 12 | 0x7389d0 | 0x7389f2 | 2 | 1 |
| 13 | 0x738985 | 0x73898a | 1 | 2 |
| 14 | 0x738991 | 0x738991 | 1 | 1 |
| 15 | 0x73898c | 0x73898f | 1 | 1 |
| 16 | 0x738994 | 0x7389bc | 2 | 1 |
| 17 | 0x7389f7 | 0x7389fa | 1 | 2 |
| 18 | 0x738a72 | 0x738a75 | 1 | 2 |
| 19 | 0x738a77 | 0x738a7c | 1 | 2 |
| 20 | 0x738a7e | 0x738a81 | 1 | 1 |
| 21 | 0x7389fc | 0x738a0e | 1 | 2 |
| 22 | 0x738a41 | 0x738a43 | 1 | 2 |
| 23 | 0x738a4a | 0x738a4a | 1 | 1 |
| 24 | 0x738a45 | 0x738a48 | 1 | 1 |
| 25 | 0x738a4d | 0x738a70 | 2 | 1 |
| 26 | 0x738a10 | 0x738a12 | 1 | 2 |
| 27 | 0x738a19 | 0x738a19 | 1 | 1 |
| 28 | 0x738a14 | 0x738a17 | 1 | 1 |
| 29 | 0x738a1c | 0x738a3f | 2 | 1 |
| 30 | 0x738903 | 0x738908 | 1 | 2 |
| 31 | 0x738a83 | 0x738a83 | 2 | 1 |
| 32 | 0x73890e | 0x738911 | 1 | 1 |
| 33 | 0x738a86 | 0x738aa9 | 3 | 1 |
| 34 | 0x738aac | 0x738ab3 | 5 | 1 |
| 35 | 0x738ab6 | 0x738abf | 3 | 2 |
| 36 | 0x738ac1 | 0x738ac6 | 1 | 1 |
| 37 | 0x738acd | 0x738b09 | 2 | 2 |
| 38 | 0x738b0b | 0x738b11 | 1 | 1 |
| 39 | 0x738b13 | 0x738b16 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 19 |
| `uVar5` | local | 6 |
| `uVar6` | local | 6 |
| `uVar7` | local | 6 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x736a50, 8) |
| call_arg | callee: (ram, 0x506ed0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x736a50, 8) |
| global_write | addr: (unique, 0x100001e5, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007388f0["FUN_007388f0"]
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_007388f0
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_007388f0 -->|"call"| FUN_00736a50_callee
    FUN_00506ed0_callee["FUN_00506ed0"]
    FUN_007388f0 -->|"call"| FUN_00506ed0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_007388f0 -->|"call"| FUN_0056e210_callee
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_007388f0 -->|"call"| FUN_00736a50_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_007388f0 -->|"call"| FUN_004aa3f0_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_007388f0 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_007388f0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_007388f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00738b20` | `—` | `0x738b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00736a50` | `—` | `0x736a50` | `0x738952` | No | No |  |
| `FUN_00506ed0` | `—` | `0x506ed0` | `0x738960` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x738a01` | No | No |  |
| `FUN_00736a50` | `—` | `0x736a50` | `0x738aae` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x738ac1` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x738af9` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x738aff` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x738b11` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 160 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7390bb` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7397f7` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
