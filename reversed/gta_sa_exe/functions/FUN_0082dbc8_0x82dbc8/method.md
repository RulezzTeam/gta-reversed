# Function: `FUN_0082dbc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82dbc8` |
| **Signature** | `undefined FUN_0082dbc8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x82dbc8\n0x82dbe2"]
    BB1["Block 1\n0x82dbe4\n0x82dbea"]
    BB2["Block 2\n0x82dbf8\n0x82dc01"]
    BB3["Block 3\n0x82dc03\n0x82dc0a"]
    BB4["Block 4\n0x82dc11\n0x82dc14"]
    BB5["Block 5\n0x82dc93\n0x82dc95"]
    BB6["Block 6\n0x82dc97\n0x82dc99"]
    BB7["Block 7\n0x82dc9f\n0x82dca9"]
    BB8["Block 8\n0x82dcab\n0x82dcad"]
    BB9["Block 9\n0x82dcad\n0x82dcad"]
    BB10["Block 10\n0x82dcaf\n0x82dcb2"]
    BB11["Block 11\n0x82dcb4\n0x82dcb7"]
    BB12["Block 12\n0x82dcb9\n0x82dcc9"]
    BB13["Block 13\n0x82dccf\n0x82dcd7"]
    BB14["Block 14\n0x82dccb\n0x82dccd"]
    BB15["Block 15\n0x82dcda\n0x82dce9"]
    BB16["Block 16\n0x82dc9b\n0x82dce9"]
    BB17["Block 17\n0x82dc9b\n0x82dce9"]
    BB18["Block 18\n0x82dbec\n0x82dbf6"]
    BB19["Block 19\n0x82dc16\n0x82dc18"]
    BB20["Block 20\n0x82dc1a\n0x82dc20"]
    BB21["Block 21\n0x82dc22\n0x82dc27"]
    BB22["Block 22\n0x82dc27\n0x82dc27"]
    BB23["Block 23\n0x82dc29\n0x82dc2e"]
    BB24["Block 24\n0x82dc30\n0x82dc35"]
    BB25["Block 25\n0x82dc37\n0x82dc54"]
    BB26["Block 26\n0x82dc56\n0x82dc63"]
    BB27["Block 27\n0x82dc65\n0x82dc74"]
    BB28["Block 28\n0x82dc76\n0x82dc7a"]
    BB29["Block 29\n0x82dc88\n0x82dce9"]
    BB30["Block 30\n0x82dc9b\n0x82dce9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB30
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82dbc8 | 0x82dbe2 | 0 | 2 |
| 1 | 0x82dbe4 | 0x82dbea | 1 | 2 |
| 2 | 0x82dbf8 | 0x82dc01 | 1 | 2 |
| 3 | 0x82dc03 | 0x82dc0a | 1 | 1 |
| 4 | 0x82dc11 | 0x82dc14 | 3 | 2 |
| 5 | 0x82dc93 | 0x82dc95 | 1 | 2 |
| 6 | 0x82dc97 | 0x82dc99 | 1 | 2 |
| 7 | 0x82dc9f | 0x82dca9 | 2 | 2 |
| 8 | 0x82dcab | 0x82dcad | 1 | 1 |
| 9 | 0x82dcad | 0x82dcad | 2 | 2 |
| 10 | 0x82dcaf | 0x82dcb2 | 2 | 2 |
| 11 | 0x82dcb4 | 0x82dcb7 | 1 | 1 |
| 12 | 0x82dcb9 | 0x82dcc9 | 1 | 2 |
| 13 | 0x82dccf | 0x82dcd7 | 1 | 1 |
| 14 | 0x82dccb | 0x82dccd | 1 | 1 |
| 15 | 0x82dcda | 0x82dce9 | 2 | 0 |
| 16 | 0x82dc9b | 0x82dce9 | 1 | 0 |
| 17 | 0x82dc9b | 0x82dce9 | 1 | 0 |
| 18 | 0x82dbec | 0x82dbf6 | 1 | 1 |
| 19 | 0x82dc16 | 0x82dc18 | 2 | 2 |
| 20 | 0x82dc1a | 0x82dc20 | 1 | 2 |
| 21 | 0x82dc22 | 0x82dc27 | 2 | 1 |
| 22 | 0x82dc27 | 0x82dc27 | 2 | 2 |
| 23 | 0x82dc29 | 0x82dc2e | 2 | 2 |
| 24 | 0x82dc30 | 0x82dc35 | 1 | 1 |
| 25 | 0x82dc37 | 0x82dc54 | 1 | 2 |
| 26 | 0x82dc56 | 0x82dc63 | 1 | 2 |
| 27 | 0x82dc65 | 0x82dc74 | 1 | 2 |
| 28 | 0x82dc76 | 0x82dc7a | 1 | 0 |
| 29 | 0x82dc88 | 0x82dce9 | 3 | 0 |
| 30 | 0x82dc9b | 0x82dce9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar3` | local | 1 |
| `WVar2` | local | 3 |
| `_Size` | local | 1 |
| `_Src` | local | 1 |
| `cVar1` | local | 3 |
| `iVar6` | local | 2 |
| `lpMultiByteStr` | local | 1 |
| `lpWideCharStr` | local | 6 |
| `pCVar9` | local | 6 |
| `pWVar4` | local | 7 |
| `pWVar5` | local | 1 |
| `pcVar7` | local | 7 |
| `pcVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858220, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x858220, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x85821c, 8) |
| call_arg | callee: (ram, 0x858250, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x858198, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082dbc8["FUN_0082dbc8"]
    entry_caller["entry"]
    entry_caller --> FUN_0082dbc8
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082dbc8 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_0082dbc8 -->|"call"| _free_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082dbc8 -->|"call"| _malloc_callee
    _memcpy_callee["_memcpy"]
    FUN_0082dbc8 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_0082dbc8 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858220` | `—` | `0x858220` | `0x82dbe4` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82dbf8` | No | No |  |
| `0x858220` | `—` | `0x858220` | `0x82dc1a` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x82dc4e` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82dc57` | No | No |  |
| `0x858150` | `—` | `0x858150` | `0x82dc70` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82dc7a` | No | No |  |
| `0x85821c` | `—` | `0x85821c` | `0x82dc89` | No | No |  |
| `0x858250` | `—` | `0x858250` | `0x82dc9f` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82dcbf` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x82dcd2` | No | No |  |
| `0x858198` | `—` | `0x858198` | `0x82dcdb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824680` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
