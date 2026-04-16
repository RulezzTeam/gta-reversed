# Function: `FUN_004caae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4caae0` |
| **Signature** | `undefined FUN_004caae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x4caae0\n0x4caaf1"]
    BB1["Block 1\n0x4caaf3\n0x4caafd"]
    BB2["Block 2\n0x4caaff\n0x4cab08"]
    BB3["Block 3\n0x4cab43\n0x4cab49"]
    BB4["Block 4\n0x4cab54\n0x4cab5a"]
    BB5["Block 5\n0x4cab4b\n0x4cab52"]
    BB6["Block 6\n0x4cab0a\n0x4cab16"]
    BB7["Block 7\n0x4cab31\n0x4cab41"]
    BB8["Block 8\n0x4cab18\n0x4cab2f"]
    BB9["Block 9\n0x4cab5e\n0x4cab6c"]
    BB10["Block 10\n0x4cab70\n0x4cab77"]
    BB11["Block 11\n0x4cab79\n0x4cab7d"]
    BB12["Block 12\n0x4cabba\n0x4cabc0"]
    BB13["Block 13\n0x4cabcb\n0x4cabd0"]
    BB14["Block 14\n0x4cabc2\n0x4cabc9"]
    BB15["Block 15\n0x4cab7f\n0x4cab8b"]
    BB16["Block 16\n0x4caba7\n0x4cabb8"]
    BB17["Block 17\n0x4cab8d\n0x4caba5"]
    BB18["Block 18\n0x4cabd4\n0x4cac07"]
    BB19["Block 19\n0x4cac32\n0x4cac57"]
    BB20["Block 20\n0x4cac09\n0x4cac30"]
    BB21["Block 21\n0x4cac5b\n0x4cac61"]
    BB22["Block 22\n0x4cac63\n0x4cac66"]
    BB23["Block 23\n0x4cacc2\n0x4caccc"]
    BB24["Block 24\n0x4cacce\n0x4cacd1"]
    BB25["Block 25\n0x4cacfc\n0x4cad0a"]
    BB26["Block 26\n0x4cad1b\n0x4cad21"]
    BB27["Block 27\n0x4cad23\n0x4cad23"]
    BB28["Block 28\n0x4cad0c\n0x4cad12"]
    BB29["Block 29\n0x4cad14\n0x4cad19"]
    BB30["Block 30\n0x4cad28\n0x4cad46"]
    BB31["Block 31\n0x4cacd3\n0x4cacfa"]
    BB32["Block 32\n0x4cac68\n0x4cac72"]
    BB33["Block 33\n0x4cac74\n0x4cac77"]
    BB34["Block 34\n0x4caca5\n0x4cacbd"]
    BB35["Block 35\n0x4cac79\n0x4caca0"]
    BB36["Block 36\n0x4cad4c\n0x4cad54"]
    BB37["Block 37\n0x4cad56\n0x4cad5d"]
    BB38["Block 38\n0x4cad60\n0x4cad68"]
    BB39["Block 39\n0x4cad6a\n0x4cad71"]
    BB40["Block 40\n0x4cad74\n0x4cad80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4caae0 | 0x4caaf1 | 0 | 2 |
| 1 | 0x4caaf3 | 0x4caafd | 2 | 2 |
| 2 | 0x4caaff | 0x4cab08 | 2 | 2 |
| 3 | 0x4cab43 | 0x4cab49 | 1 | 2 |
| 4 | 0x4cab54 | 0x4cab5a | 1 | 1 |
| 5 | 0x4cab4b | 0x4cab52 | 1 | 1 |
| 6 | 0x4cab0a | 0x4cab16 | 1 | 2 |
| 7 | 0x4cab31 | 0x4cab41 | 1 | 1 |
| 8 | 0x4cab18 | 0x4cab2f | 1 | 1 |
| 9 | 0x4cab5e | 0x4cab6c | 4 | 2 |
| 10 | 0x4cab70 | 0x4cab77 | 2 | 2 |
| 11 | 0x4cab79 | 0x4cab7d | 2 | 2 |
| 12 | 0x4cabba | 0x4cabc0 | 1 | 2 |
| 13 | 0x4cabcb | 0x4cabd0 | 1 | 1 |
| 14 | 0x4cabc2 | 0x4cabc9 | 1 | 1 |
| 15 | 0x4cab7f | 0x4cab8b | 1 | 2 |
| 16 | 0x4caba7 | 0x4cabb8 | 1 | 1 |
| 17 | 0x4cab8d | 0x4caba5 | 1 | 1 |
| 18 | 0x4cabd4 | 0x4cac07 | 4 | 2 |
| 19 | 0x4cac32 | 0x4cac57 | 1 | 1 |
| 20 | 0x4cac09 | 0x4cac30 | 1 | 1 |
| 21 | 0x4cac5b | 0x4cac61 | 2 | 2 |
| 22 | 0x4cac63 | 0x4cac66 | 1 | 2 |
| 23 | 0x4cacc2 | 0x4caccc | 2 | 2 |
| 24 | 0x4cacce | 0x4cacd1 | 1 | 2 |
| 25 | 0x4cacfc | 0x4cad0a | 2 | 2 |
| 26 | 0x4cad1b | 0x4cad21 | 1 | 2 |
| 27 | 0x4cad23 | 0x4cad23 | 1 | 1 |
| 28 | 0x4cad0c | 0x4cad12 | 1 | 2 |
| 29 | 0x4cad14 | 0x4cad19 | 1 | 1 |
| 30 | 0x4cad28 | 0x4cad46 | 4 | 1 |
| 31 | 0x4cacd3 | 0x4cacfa | 1 | 1 |
| 32 | 0x4cac68 | 0x4cac72 | 1 | 2 |
| 33 | 0x4cac74 | 0x4cac77 | 1 | 2 |
| 34 | 0x4caca5 | 0x4cacbd | 2 | 1 |
| 35 | 0x4cac79 | 0x4caca0 | 1 | 1 |
| 36 | 0x4cad4c | 0x4cad54 | 4 | 2 |
| 37 | 0x4cad56 | 0x4cad5d | 1 | 1 |
| 38 | 0x4cad60 | 0x4cad68 | 2 | 2 |
| 39 | 0x4cad6a | 0x4cad71 | 1 | 1 |
| 40 | 0x4cad74 | 0x4cad80 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iStack_10` | local | 9 |
| `iStack_14` | local | 11 |
| `iStack_18` | local | 11 |
| `iStack_1c` | local | 11 |
| `iStack_20` | local | 11 |
| `iStack_24` | local | 17 |
| `iStack_28` | local | 11 |
| `iStack_4` | local | 9 |
| `iStack_8` | local | 9 |
| `iStack_c` | local | 11 |
| `iVar2` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_2c` | local | 17 |
| `piStack_30` | local | 17 |
| `piStack_34` | local | 17 |
| `piVar3` | local | 20 |
| `piVar4` | local | 3 |
| `unaff_EBP` | local | 11 |
| `unaff_EBX` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004caae0["FUN_004caae0"]
    FUN_004cad9d_caller["FUN_004cad9d"]
    FUN_004cad9d_caller --> FUN_004caae0
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004caae0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cad9d` | `—` | `0x4cad9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cab27` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cab39` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cab9c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cabaf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cac9d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cacb7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cacf7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cad46` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cad5d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cad71` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 247 |
| `DAT_00b4e9e4` | `0xb4e9e4` | .data | 85 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cadcf` | FUN_004cad9d | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
