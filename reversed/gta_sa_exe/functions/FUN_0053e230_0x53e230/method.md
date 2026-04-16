# Function: `FUN_0053e230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e230` |
| **Signature** | `undefined FUN_0053e230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x53e230\n0x53e2a4"]
    BB1["Block 1\n0x53e2a6\n0x53e2ad"]
    BB2["Block 2\n0x53e2af\n0x53e2b4"]
    BB3["Block 3\n0x53e2b9\n0x53e2c6"]
    BB4["Block 4\n0x53e2c8\n0x53e2d9"]
    BB5["Block 5\n0x53e2df\n0x53e2f9"]
    BB6["Block 6\n0x53e2fb\n0x53e2ff"]
    BB7["Block 7\n0x53e301\n0x53e305"]
    BB8["Block 8\n0x53e307\n0x53e30b"]
    BB9["Block 9\n0x53e30d\n0x53e311"]
    BB10["Block 10\n0x53e313\n0x53e317"]
    BB11["Block 11\n0x53e319\n0x53e319"]
    BB12["Block 12\n0x53e31b\n0x53e31e"]
    BB13["Block 13\n0x53e320\n0x53e323"]
    BB14["Block 14\n0x53e329\n0x53e32b"]
    BB15["Block 15\n0x53e331\n0x53e36c"]
    BB16["Block 16\n0x53e3cf\n0x53e42d"]
    BB17["Block 17\n0x53e36e\n0x53e3cd"]
    BB18["Block 18\n0x53e42e\n0x53e4f2"]
    BB19["Block 19\n0x53e4f5\n0x53e52b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e230 | 0x53e2a4 | 0 | 2 |
| 1 | 0x53e2a6 | 0x53e2ad | 1 | 2 |
| 2 | 0x53e2af | 0x53e2b4 | 1 | 1 |
| 3 | 0x53e2b9 | 0x53e2c6 | 3 | 2 |
| 4 | 0x53e2c8 | 0x53e2d9 | 1 | 1 |
| 5 | 0x53e2df | 0x53e2f9 | 2 | 2 |
| 6 | 0x53e2fb | 0x53e2ff | 1 | 2 |
| 7 | 0x53e301 | 0x53e305 | 1 | 2 |
| 8 | 0x53e307 | 0x53e30b | 1 | 2 |
| 9 | 0x53e30d | 0x53e311 | 1 | 2 |
| 10 | 0x53e313 | 0x53e317 | 1 | 2 |
| 11 | 0x53e319 | 0x53e319 | 6 | 1 |
| 12 | 0x53e31b | 0x53e31e | 2 | 2 |
| 13 | 0x53e320 | 0x53e323 | 1 | 2 |
| 14 | 0x53e329 | 0x53e32b | 2 | 2 |
| 15 | 0x53e331 | 0x53e36c | 1 | 2 |
| 16 | 0x53e3cf | 0x53e42d | 1 | 1 |
| 17 | 0x53e36e | 0x53e3cd | 1 | 1 |
| 18 | 0x53e42e | 0x53e4f2 | 2 | 1 |
| 19 | 0x53e4f5 | 0x53e52b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `fStack_10` | local | 32 |
| `fStack_4` | local | 34 |
| `fStack_8` | local | 32 |
| `fStack_c` | local | 35 |
| `iStack_14` | local | 34 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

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
| call_arg | callee: (ram, 0x45c210, 8) |
| call_arg | callee: (ram, 0x60f8c0, 8) |
| call_arg | callee: (ram, 0x455000, 8) |
| call_arg | callee: (ram, 0x514860, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x507030, 8) |
| call_arg | callee: (ram, 0x58fae0, 8) |
| call_arg | callee: (ram, 0x721660, 8) |
| call_arg | callee: (ram, 0x44cc20, 8) |
| call_arg | callee: (ram, 0x69efc0, 8) |
| call_arg | callee: (ram, 0x43cec0, 8) |
| call_arg | callee: (ram, 0x447790, 8) |
| call_arg | callee: (ram, 0x71a210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053e230["FUN_0053e230"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053e230
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0053e230 --->|"indirect"| None_callee
    FUN_0045c210_callee["FUN_0045c210"]
    FUN_0053e230 -->|"call"| FUN_0045c210_callee
    FUN_0060f8c0_callee["FUN_0060f8c0"]
    FUN_0053e230 -->|"call"| FUN_0060f8c0_callee
    FUN_00455000_callee["FUN_00455000"]
    FUN_0053e230 -->|"call"| FUN_00455000_callee
    FUN_00514860_callee["FUN_00514860"]
    FUN_0053e230 -->|"call"| FUN_00514860_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053e230 -->|"call"| FUN_0056e210_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0053e230 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0053e230 -->|"call"| thunk_FUN_00409737_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0053e230 -->|"call"| thunk_FUN_00409737_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0053e230 -->|"call"| thunk_FUN_00409737_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0053e230 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e23c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e249` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e256` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e262` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e26f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e27c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53e288` | Yes | No |  |
| `FUN_0045c210` | `—` | `0x45c210` | `0x53e28e` | No | No |  |
| `FUN_0060f8c0` | `—` | `0x60f8c0` | `0x53e293` | No | No |  |
| `FUN_00455000` | `—` | `0x455000` | `0x53e298` | No | No |  |
| `FUN_00514860` | `—` | `0x514860` | `0x53e2b4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53e2bc` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x53e340` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x53e398` | No | Yes | FUN_00409737 |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x53e3f9` | No | Yes | FUN_00409737 |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x53e448` | No | Yes | FUN_00409737 |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x53e49e` | No | Yes | FUN_00409737 |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x53e4ed` | No | Yes | FUN_00409737 |
| `FUN_00507030` | `—` | `0x507030` | `0x53e4fa` | No | No |  |
| `FUN_0058fae0` | `—` | `0x58fae0` | `0x53e4ff` | No | No |  |
| `FUN_00721660` | `—` | `0x721660` | `0x53e504` | No | No |  |
| `thunk_FUN_01569fd0` | `—` | `0x44cc20` | `0x53e50e` | No | Yes | FUN_01569fd0 |
| `FUN_0069efc0` | `—` | `0x69efc0` | `0x53e515` | No | No |  |
| `FUN_0043cec0` | `—` | `0x43cec0` | `0x53e51d` | No | No |  |
| `FUN_00447790` | `—` | `0x447790` | `0x53e522` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x53e52b` | No | Yes | FUN_00719840 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eb12` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0053e230 | — | READ | Yes | Yes |
