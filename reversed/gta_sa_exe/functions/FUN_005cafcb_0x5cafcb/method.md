# Function: `FUN_005cafcb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cafcb` |
| **Signature** | `undefined FUN_005cafcb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x5cafcb\n0x5cafd1"]
    BB1["Block 1\n0x5cafd3\n0x5cafdc"]
    BB2["Block 2\n0x5cb2b0\n0x5cb2b8"]
    BB3["Block 3\n0x5cafe2\n0x5cafe5"]
    BB4["Block 4\n0x5cafe8\n0x5caff4"]
    BB5["Block 5\n0x5caff6\n0x5cafff"]
    BB6["Block 6\n0x5cb2b0\n0x5cb2b8"]
    BB7["Block 7\n0x5cb005\n0x5cb008"]
    BB8["Block 8\n0x5cb00b\n0x5cb01c"]
    BB9["Block 9\n0x5cb01e\n0x5cb027"]
    BB10["Block 10\n0x5cb2b0\n0x5cb2b8"]
    BB11["Block 11\n0x5cb02d\n0x5cb030"]
    BB12["Block 12\n0x5cb033\n0x5cb040"]
    BB13["Block 13\n0x5cb042\n0x5cb04b"]
    BB14["Block 14\n0x5cb2b0\n0x5cb2b8"]
    BB15["Block 15\n0x5cb051\n0x5cb054"]
    BB16["Block 16\n0x5cb057\n0x5cb062"]
    BB17["Block 17\n0x5cb064\n0x5cb06d"]
    BB18["Block 18\n0x5cb2b0\n0x5cb2b8"]
    BB19["Block 19\n0x5cb073\n0x5cb076"]
    BB20["Block 20\n0x5cb079\n0x5cb088"]
    BB21["Block 21\n0x5cb08a\n0x5cb093"]
    BB22["Block 22\n0x5cb2b0\n0x5cb2b8"]
    BB23["Block 23\n0x5cb099\n0x5cb09c"]
    BB24["Block 24\n0x5cb09f\n0x5cb0aa"]
    BB25["Block 25\n0x5cb0ac\n0x5cb0b5"]
    BB26["Block 26\n0x5cb2b0\n0x5cb2b8"]
    BB27["Block 27\n0x5cb0bb\n0x5cb0be"]
    BB28["Block 28\n0x5cb0c1\n0x5cb0d0"]
    BB29["Block 29\n0x5cb0d2\n0x5cb0db"]
    BB30["Block 30\n0x5cb2b0\n0x5cb2b8"]
    BB31["Block 31\n0x5cb0e1\n0x5cb0e4"]
    BB32["Block 32\n0x5cb0e7\n0x5cb138"]
    BB33["Block 33\n0x5cb13a\n0x5cb148"]
    BB34["Block 34\n0x5cb14b\n0x5cb150"]
    BB35["Block 35\n0x5cb152\n0x5cb157"]
    BB36["Block 36\n0x5cb159\n0x5cb15e"]
    BB37["Block 37\n0x5cb160\n0x5cb16e"]
    BB38["Block 38\n0x5cb171\n0x5cb17b"]
    BB39["Block 39\n0x5cb17d\n0x5cb18b"]
    BB40["Block 40\n0x5cb18e\n0x5cb196"]
    BB41["Block 41\n0x5cb198\n0x5cb1aa"]
    BB42["Block 42\n0x5cb1b0\n0x5cb1c3"]
    BB43["Block 43\n0x5cb1d0\n0x5cb1d9"]
    BB44["Block 44\n0x5cb1db\n0x5cb1e8"]
    BB45["Block 45\n0x5cb2b0\n0x5cb2b8"]
    BB46["Block 46\n0x5cb1ee\n0x5cb1f0"]
    BB47["Block 47\n0x5cb1f3\n0x5cb1fd"]
    BB48["Block 48\n0x5cb1ff\n0x5cb20c"]
    BB49["Block 49\n0x5cb2b0\n0x5cb2b8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cafcb | 0x5cafd1 | 0 | 2 |
| 1 | 0x5cafd3 | 0x5cafdc | 1 | 2 |
| 2 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 3 | 0x5cafe2 | 0x5cafe5 | 1 | 1 |
| 4 | 0x5cafe8 | 0x5caff4 | 2 | 2 |
| 5 | 0x5caff6 | 0x5cafff | 1 | 2 |
| 6 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 7 | 0x5cb005 | 0x5cb008 | 1 | 1 |
| 8 | 0x5cb00b | 0x5cb01c | 2 | 2 |
| 9 | 0x5cb01e | 0x5cb027 | 1 | 2 |
| 10 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 11 | 0x5cb02d | 0x5cb030 | 1 | 1 |
| 12 | 0x5cb033 | 0x5cb040 | 2 | 2 |
| 13 | 0x5cb042 | 0x5cb04b | 1 | 2 |
| 14 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 15 | 0x5cb051 | 0x5cb054 | 1 | 1 |
| 16 | 0x5cb057 | 0x5cb062 | 2 | 2 |
| 17 | 0x5cb064 | 0x5cb06d | 1 | 2 |
| 18 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 19 | 0x5cb073 | 0x5cb076 | 1 | 1 |
| 20 | 0x5cb079 | 0x5cb088 | 2 | 2 |
| 21 | 0x5cb08a | 0x5cb093 | 1 | 2 |
| 22 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 23 | 0x5cb099 | 0x5cb09c | 1 | 1 |
| 24 | 0x5cb09f | 0x5cb0aa | 2 | 2 |
| 25 | 0x5cb0ac | 0x5cb0b5 | 1 | 2 |
| 26 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 27 | 0x5cb0bb | 0x5cb0be | 1 | 1 |
| 28 | 0x5cb0c1 | 0x5cb0d0 | 2 | 2 |
| 29 | 0x5cb0d2 | 0x5cb0db | 1 | 2 |
| 30 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 31 | 0x5cb0e1 | 0x5cb0e4 | 1 | 1 |
| 32 | 0x5cb0e7 | 0x5cb138 | 2 | 2 |
| 33 | 0x5cb13a | 0x5cb148 | 1 | 1 |
| 34 | 0x5cb14b | 0x5cb150 | 2 | 2 |
| 35 | 0x5cb152 | 0x5cb157 | 1 | 2 |
| 36 | 0x5cb159 | 0x5cb15e | 1 | 2 |
| 37 | 0x5cb160 | 0x5cb16e | 3 | 1 |
| 38 | 0x5cb171 | 0x5cb17b | 2 | 2 |
| 39 | 0x5cb17d | 0x5cb18b | 1 | 1 |
| 40 | 0x5cb18e | 0x5cb196 | 2 | 2 |
| 41 | 0x5cb198 | 0x5cb1aa | 1 | 1 |
| 42 | 0x5cb1b0 | 0x5cb1c3 | 2 | 2 |
| 43 | 0x5cb1d0 | 0x5cb1d9 | 2 | 2 |
| 44 | 0x5cb1db | 0x5cb1e8 | 1 | 2 |
| 45 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 46 | 0x5cb1ee | 0x5cb1f0 | 1 | 1 |
| 47 | 0x5cb1f3 | 0x5cb1fd | 2 | 2 |
| 48 | 0x5cb1ff | 0x5cb20c | 1 | 2 |
| 49 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 50 | 0x5cb212 | 0x5cb214 | 1 | 1 |
| 51 | 0x5cb217 | 0x5cb22f | 2 | 2 |
| 52 | 0x5cb231 | 0x5cb23e | 1 | 2 |
| 53 | 0x5cb2b0 | 0x5cb2b8 | 1 | 0 |
| 54 | 0x5cb240 | 0x5cb242 | 1 | 1 |
| 55 | 0x5cb245 | 0x5cb28e | 2 | 2 |
| 56 | 0x5cb294 | 0x5cb2af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar2` | local | 1 |
| `cVar3` | local | 11 |
| `iVar4` | local | 3 |
| `iVar5` | local | 33 |
| `in_CL` | local | 1 |
| `in_ZF` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `pbVar7` | local | 18 |
| `pbVar8` | local | 15 |
| `puVar6` | local | 3 |
| `uStack0000000c` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 3 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005cafcb["FUN_005cafcb"]
    FUN_00401e04_caller["FUN_00401e04"]
    FUN_00401e04_caller --> FUN_005cafcb
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cafcb --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e04` | `—` | `0x401e04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cafd4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5caff7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb01f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb043` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb065` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb08b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb0ad` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb0d3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb127` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb146` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb16c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb189` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb1a5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb1e0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb204` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb236` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb277` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e0a` | FUN_00401e04 | — | UNCONDITIONAL_CALL | Yes | Yes |
