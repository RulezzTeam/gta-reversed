# Function: `FUN_007174f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7174f0` |
| **Signature** | `undefined FUN_007174f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7174f0\n0x717575"]
    BB1["Block 1\n0x717577\n0x71757a"]
    BB2["Block 2\n0x71757c\n0x717584"]
    BB3["Block 3\n0x7175cd\n0x7175de"]
    BB4["Block 4\n0x717586\n0x7175cb"]
    BB5["Block 5\n0x7175ed\n0x717660"]
    BB6["Block 6\n0x717662\n0x717665"]
    BB7["Block 7\n0x717667\n0x717675"]
    BB8["Block 8\n0x7176c4\n0x7176d5"]
    BB9["Block 9\n0x717677\n0x7176c2"]
    BB10["Block 10\n0x7176e4\n0x717757"]
    BB11["Block 11\n0x717759\n0x71775c"]
    BB12["Block 12\n0x71775e\n0x71776c"]
    BB13["Block 13\n0x71776e\n0x7177bf"]
    BB14["Block 14\n0x7177c0\n0x7177d1"]
    BB15["Block 15\n0x7177d4\n0x7177da"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7174f0 | 0x717575 | 0 | 2 |
| 1 | 0x717577 | 0x71757a | 1 | 2 |
| 2 | 0x71757c | 0x717584 | 2 | 2 |
| 3 | 0x7175cd | 0x7175de | 1 | 1 |
| 4 | 0x717586 | 0x7175cb | 1 | 1 |
| 5 | 0x7175ed | 0x717660 | 3 | 2 |
| 6 | 0x717662 | 0x717665 | 1 | 2 |
| 7 | 0x717667 | 0x717675 | 2 | 2 |
| 8 | 0x7176c4 | 0x7176d5 | 1 | 1 |
| 9 | 0x717677 | 0x7176c2 | 1 | 1 |
| 10 | 0x7176e4 | 0x717757 | 3 | 2 |
| 11 | 0x717759 | 0x71775c | 1 | 2 |
| 12 | 0x71775e | 0x71776c | 2 | 2 |
| 13 | 0x71776e | 0x7177bf | 1 | 0 |
| 14 | 0x7177c0 | 0x7177d1 | 1 | 1 |
| 15 | 0x7177d4 | 0x7177da | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_3c` | local | 12 |
| `bVar1` | local | 5 |
| `fStack_2c` | local | 12 |
| `fStack_30` | local | 12 |
| `fVar3` | local | 6 |
| `fVar4` | local | 2 |
| `uVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7172d0, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x6fc4d0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7172d0, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (ram, 0x6fc4d0, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x7172d0, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6fc4d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007174f0["FUN_007174f0"]
    FUN_007185b0_caller["FUN_007185b0"]
    FUN_007185b0_caller --> FUN_007174f0
    None_callee[""]
    FUN_007174f0 -->|"call"| None_callee
    None_callee[""]
    FUN_007174f0 -->|"call"| None_callee
    FUN_007172d0_callee["FUN_007172d0"]
    FUN_007174f0 -->|"call"| FUN_007172d0_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_007174f0 -->|"call"| FUN_006fc580_callee
    thunk_FUN_004038c2_callee["thunk_FUN_004038c2"]
    FUN_007174f0 -->|"call"| thunk_FUN_004038c2_callee
    None_callee[""]
    FUN_007174f0 -->|"call"| None_callee
    None_callee[""]
    FUN_007174f0 -->|"call"| None_callee
    FUN_007172d0_callee["FUN_007172d0"]
    FUN_007174f0 -->|"call"| FUN_007172d0_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_007174f0 -->|"call"| FUN_006fc580_callee
    thunk_FUN_004038c2_callee["thunk_FUN_004038c2"]
    FUN_007174f0 -->|"call"| thunk_FUN_004038c2_callee
    None_callee[""]
    FUN_007174f0 -->|"call"| None_callee
    None_callee[""]
    FUN_007174f0 -->|"call"| None_callee
    FUN_007172d0_callee["FUN_007172d0"]
    FUN_007174f0 -->|"call"| FUN_007172d0_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_007174f0 -->|"call"| FUN_006fc580_callee
    thunk_FUN_004038c2_callee["thunk_FUN_004038c2"]
    FUN_007174f0 -->|"call"| thunk_FUN_004038c2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007185b0` | `—` | `0x7185b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x71752e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x717544` | No | No |  |
| `FUN_007172d0` | `—` | `0x7172d0` | `0x717567` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x7175c3` | No | No |  |
| `thunk_FUN_004038c2` | `—` | `0x6fc4d0` | `0x7175d9` | No | Yes | FUN_004038c2 |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x71761f` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x717635` | No | No |  |
| `FUN_007172d0` | `—` | `0x7172d0` | `0x717658` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x7176ba` | No | No |  |
| `thunk_FUN_004038c2` | `—` | `0x6fc4d0` | `0x7176d0` | No | Yes | FUN_004038c2 |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x717716` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x71772c` | No | No |  |
| `FUN_007172d0` | `—` | `0x7172d0` | `0x71774f` | No | No |  |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x7177b1` | No | No |  |
| `thunk_FUN_004038c2` | `—` | `0x6fc4d0` | `0x7177cc` | No | Yes | FUN_004038c2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7185b0` | FUN_007185b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
