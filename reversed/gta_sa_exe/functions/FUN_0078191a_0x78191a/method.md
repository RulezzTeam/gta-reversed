# Function: `FUN_0078191a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78191a` |
| **Signature** | `undefined FUN_0078191a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x78191a\n0x781939"]
    BB1["Block 1\n0x78193b\n0x78195f"]
    BB2["Block 2\n0x781961\n0x781965"]
    BB3["Block 3\n0x781967\n0x78196a"]
    BB4["Block 4\n0x78196c\n0x7819c9"]
    BB5["Block 5\n0x78197f\n0x781982"]
    BB6["Block 6\n0x781988\n0x78198e"]
    BB7["Block 7\n0x781990\n0x7819a4"]
    BB8["Block 8\n0x7819a6\n0x7819ab"]
    BB9["Block 9\n0x7819ad\n0x7819b4"]
    BB10["Block 10\n0x7819b6\n0x7819b8"]
    BB11["Block 11\n0x7819c7\n0x7819c9"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78191a | 0x781939 | 0 | 2 |
| 1 | 0x78193b | 0x78195f | 1 | 2 |
| 2 | 0x781961 | 0x781965 | 1 | 2 |
| 3 | 0x781967 | 0x78196a | 1 | 2 |
| 4 | 0x78196c | 0x7819c9 | 1 | 0 |
| 5 | 0x78197f | 0x781982 | 3 | 1 |
| 6 | 0x781988 | 0x78198e | 2 | 2 |
| 7 | 0x781990 | 0x7819a4 | 1 | 2 |
| 8 | 0x7819a6 | 0x7819ab | 1 | 2 |
| 9 | 0x7819ad | 0x7819b4 | 1 | 2 |
| 10 | 0x7819b6 | 0x7819b8 | 1 | 1 |
| 11 | 0x7819c7 | 0x7819c9 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 2 |
| `aDStack_10` | local | 3 |
| `a_Stack_38` | local | 6 |
| `iStack_14` | local | 3 |
| `iVar2` | local | 1 |
| `pHStack_8` | local | 3 |
| `uStack_18` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858010, 8) |
| call_arg | callee: (ram, 0x85800c, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| call_arg | callee: (ram, 0x858158, 8) |
| call_arg | callee: (ram, 0x7818f5, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078191a["FUN_0078191a"]
    None_callee[""]
    FUN_0078191a -->|"call"| None_callee
    None_callee[""]
    FUN_0078191a -->|"call"| None_callee
    None_callee[""]
    FUN_0078191a -->|"call"| None_callee
    None_callee[""]
    FUN_0078191a -->|"call"| None_callee
    None_callee[""]
    FUN_0078191a -->|"call"| None_callee
    FUN_007818f5_callee["FUN_007818f5"]
    FUN_0078191a -->|"call"| FUN_007818f5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858010` | `—` | `0x858010` | `0x78192f` | No | No |  |
| `0x85800c` | `—` | `0x85800c` | `0x781957` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x78196f` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x781982` | No | No |  |
| `0x858158` | `—` | `0x858158` | `0x78199a` | No | No |  |
| `FUN_007818f5` | `—` | `0x7818f5` | `0x7819ad` | No | No |  |
