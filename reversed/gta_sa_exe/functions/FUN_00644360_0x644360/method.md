# Function: `FUN_00644360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644360` |
| **Signature** | `undefined FUN_00644360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x644360\n0x644369"]
    BB1["Block 1\n0x64436f\n0x644374"]
    BB2["Block 2\n0x644376\n0x64437e"]
    BB3["Block 3\n0x644382\n0x644398"]
    BB4["Block 4\n0x64439e\n0x6443ab"]
    BB5["Block 5\n0x6443ad\n0x6443b2"]
    BB6["Block 6\n0x64442b\n0x644438"]
    BB7["Block 7\n0x64445f\n0x644464"]
    BB8["Block 8\n0x64443a\n0x64445c"]
    BB9["Block 9\n0x6443b4\n0x6443bc"]
    BB10["Block 10\n0x6443d4\n0x6443e4"]
    BB11["Block 11\n0x6443e6\n0x6443f4"]
    BB12["Block 12\n0x644419\n0x644428"]
    BB13["Block 13\n0x6443f6\n0x644416"]
    BB14["Block 14\n0x6443be\n0x6443d1"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644360 | 0x644369 | 0 | 2 |
| 1 | 0x64436f | 0x644374 | 1 | 2 |
| 2 | 0x644376 | 0x64437e | 1 | 1 |
| 3 | 0x644382 | 0x644398 | 2 | 2 |
| 4 | 0x64439e | 0x6443ab | 1 | 2 |
| 5 | 0x6443ad | 0x6443b2 | 1 | 2 |
| 6 | 0x64442b | 0x644438 | 4 | 2 |
| 7 | 0x64445f | 0x644464 | 1 | 0 |
| 8 | 0x64443a | 0x64445c | 1 | 0 |
| 9 | 0x6443b4 | 0x6443bc | 1 | 2 |
| 10 | 0x6443d4 | 0x6443e4 | 1 | 2 |
| 11 | 0x6443e6 | 0x6443f4 | 1 | 2 |
| 12 | 0x644419 | 0x644428 | 2 | 0 |
| 13 | 0x6443f6 | 0x644416 | 1 | 0 |
| 14 | 0x6443be | 0x6443d1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x642510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x642510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00644360["FUN_00644360"]
    None_callee[""]
    FUN_00644360 --->|"indirect"| None_callee
    thunk_FUN_0040228c_callee["thunk_FUN_0040228c"]
    FUN_00644360 -->|"call"| thunk_FUN_0040228c_callee
    None_callee[""]
    FUN_00644360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00644360 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00644360 -->|"call"| FUN_005effe0_callee
    thunk_FUN_0040228c_callee["thunk_FUN_0040228c"]
    FUN_00644360 -->|"call"| thunk_FUN_0040228c_callee
    None_callee[""]
    FUN_00644360 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00644360 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6443a3` | Yes | No |  |
| `thunk_FUN_0040228c` | `—` | `0x642510` | `0x6443ca` | No | Yes | FUN_0040228c |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6443d8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6443ec` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x64440d` | No | No |  |
| `thunk_FUN_0040228c` | `—` | `0x642510` | `0x644421` | No | Yes | FUN_0040228c |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x644430` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x644453` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e900` | — | — | DATA | No | Yes |
