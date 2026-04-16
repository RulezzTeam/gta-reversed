# Function: `FUN_00431f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431f80` |
| **Signature** | `undefined FUN_00431f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x431f80\n0x431fa8"]
    BB1["Block 1\n0x43210b\n0x432127"]
    BB2["Block 2\n0x432129\n0x43213c"]
    BB3["Block 3\n0x43213f\n0x43215b"]
    BB4["Block 4\n0x43216e\n0x432174"]
    BB5["Block 5\n0x43215d\n0x43216c"]
    BB6["Block 6\n0x432177\n0x43217d"]
    BB7["Block 7\n0x43217f\n0x432187"]
    BB8["Block 8\n0x432197\n0x432199"]
    BB9["Block 9\n0x432189\n0x43218c"]
    BB10["Block 10\n0x43218e\n0x432195"]
    BB11["Block 11\n0x43219e\n0x4321a5"]
    BB12["Block 12\n0x4321a7\n0x4321a7"]
    BB13["Block 13\n0x4321ae\n0x43222f"]
    BB14["Block 14\n0x432231\n0x432231"]
    BB15["Block 15\n0x432238\n0x432243"]
    BB16["Block 16\n0x432245\n0x432276"]
    BB17["Block 17\n0x43227b\n0x432284"]
    BB18["Block 18\n0x432286\n0x432289"]
    BB19["Block 19\n0x43228b\n0x43228e"]
    BB20["Block 20\n0x432290\n0x432290"]
    BB21["Block 21\n0x431fae\n0x431fc9"]
    BB22["Block 22\n0x431fd9\n0x431fd9"]
    BB23["Block 23\n0x431fcb\n0x431fd7"]
    BB24["Block 24\n0x431fdb\n0x431ff2"]
    BB25["Block 25\n0x431ff4\n0x432007"]
    BB26["Block 26\n0x43200a\n0x432026"]
    BB27["Block 27\n0x432039\n0x43203f"]
    BB28["Block 28\n0x432028\n0x432037"]
    BB29["Block 29\n0x432042\n0x432099"]
    BB30["Block 30\n0x43209b\n0x43209b"]
    BB31["Block 31\n0x4320a2\n0x4320bb"]
    BB32["Block 32\n0x432297\n0x4322aa"]
    BB33["Block 33\n0x4320c1\n0x43210a"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431f80 | 0x431fa8 | 0 | 2 |
| 1 | 0x43210b | 0x432127 | 1 | 2 |
| 2 | 0x432129 | 0x43213c | 1 | 1 |
| 3 | 0x43213f | 0x43215b | 2 | 2 |
| 4 | 0x43216e | 0x432174 | 1 | 1 |
| 5 | 0x43215d | 0x43216c | 1 | 1 |
| 6 | 0x432177 | 0x43217d | 2 | 2 |
| 7 | 0x43217f | 0x432187 | 1 | 2 |
| 8 | 0x432197 | 0x432199 | 1 | 1 |
| 9 | 0x432189 | 0x43218c | 1 | 2 |
| 10 | 0x43218e | 0x432195 | 1 | 1 |
| 11 | 0x43219e | 0x4321a5 | 4 | 2 |
| 12 | 0x4321a7 | 0x4321a7 | 1 | 1 |
| 13 | 0x4321ae | 0x43222f | 2 | 2 |
| 14 | 0x432231 | 0x432231 | 1 | 1 |
| 15 | 0x432238 | 0x432243 | 2 | 2 |
| 16 | 0x432245 | 0x432276 | 1 | 1 |
| 17 | 0x43227b | 0x432284 | 2 | 2 |
| 18 | 0x432286 | 0x432289 | 1 | 2 |
| 19 | 0x43228b | 0x43228e | 1 | 2 |
| 20 | 0x432290 | 0x432290 | 1 | 1 |
| 21 | 0x431fae | 0x431fc9 | 1 | 2 |
| 22 | 0x431fd9 | 0x431fd9 | 1 | 1 |
| 23 | 0x431fcb | 0x431fd7 | 1 | 1 |
| 24 | 0x431fdb | 0x431ff2 | 2 | 2 |
| 25 | 0x431ff4 | 0x432007 | 1 | 1 |
| 26 | 0x43200a | 0x432026 | 2 | 2 |
| 27 | 0x432039 | 0x43203f | 1 | 1 |
| 28 | 0x432028 | 0x432037 | 1 | 1 |
| 29 | 0x432042 | 0x432099 | 2 | 2 |
| 30 | 0x43209b | 0x43209b | 1 | 1 |
| 31 | 0x4320a2 | 0x4320bb | 2 | 2 |
| 32 | 0x432297 | 0x4322aa | 5 | 0 |
| 33 | 0x4320c1 | 0x43210a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fVar4` | local | 6 |
| `iVar1` | local | 3 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 23 |
| `param_3` | param | 23 |
| `param_4` | param | 27 |
| `param_5` | param | 23 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 25 |
| `uStack_4` | local | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c5a70, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6f2940, 8) |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x536be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x486b00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x4637e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x421440, 8) |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x536be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00431f80["FUN_00431f80"]
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00431f80
    FUN_004c5a70_callee["FUN_004c5a70"]
    FUN_00431f80 -->|"call"| FUN_004c5a70_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_00431f80 -->|"call"| FUN_006e2d50_callee
    FUN_006f2940_callee["FUN_006f2940"]
    FUN_00431f80 -->|"call"| FUN_006f2940_callee
    FUN_00569660_callee["FUN_00569660"]
    FUN_00431f80 -->|"call"| FUN_00569660_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_00431f80 -->|"call"| FUN_00536be0_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_00431f80 -->|"call"| FUN_00486b00_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_00431f80 -->|"call"| FUN_0042f5a0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00431f80 -->|"call"| FUN_00563220_callee
    thunk_FUN_01565d40_callee["thunk_FUN_01565d40"]
    FUN_00431f80 -->|"call"| thunk_FUN_01565d40_callee
    thunk_FUN_00401438_callee["thunk_FUN_00401438"]
    FUN_00431f80 -->|"call"| thunk_FUN_00401438_callee
    FUN_00569660_callee["FUN_00569660"]
    FUN_00431f80 -->|"call"| FUN_00569660_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_00431f80 -->|"call"| FUN_00536be0_callee
    FUN_006beeb0_callee["FUN_006beeb0"]
    FUN_00431f80 -->|"call"| FUN_006beeb0_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    FUN_00431f80 -->|"call"| thunk_FUN_00401c57_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_00431f80 -->|"call"| FUN_00486b00_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_00431f80 -->|"call"| FUN_0042f5a0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00431f80 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004453d0` | `—` | `0x4453d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5a70` | `—` | `0x4c5a70` | `0x431f9e` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x431fb3` | No | No |  |
| `FUN_006f2940` | `—` | `0x6f2940` | `0x431fd0` | No | No |  |
| `FUN_00569660` | `—` | `0x569660` | `0x431ffe` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x43200c` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x432048` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x43206c` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x4320b1` | No | No |  |
| `thunk_FUN_01565d40` | `—` | `0x4637e0` | `0x4320f2` | No | Yes | FUN_01565d40 |
| `thunk_FUN_00401438` | `—` | `0x421440` | `0x43210e` | No | Yes | FUN_00401438 |
| `FUN_00569660` | `—` | `0x569660` | `0x432133` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x432141` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x432190` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x432199` | No | Yes | FUN_00401c57 |
| `FUN_00486b00` | `—` | `0x486b00` | `0x4321b4` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x4321d3` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x432239` | No | No |  |
| `thunk_FUN_01565d40` | `—` | `0x4637e0` | `0x432276` | No | Yes | FUN_01565d40 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 231 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4459b4` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d133` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
