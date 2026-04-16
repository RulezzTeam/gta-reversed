# Function: `___sse2_available_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11627c1` |
| **Signature** | `undefined ___sse2_available_init(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sse2_available_init

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x11627c1\n0x11627ec"]
    BB1["Block 1\n0x11627ee\n0x116280a"]
    BB2["Block 2\n0x116280d\n0x1162820"]
    BB3["Block 3\n0x1162822\n0x1162829"]
    BB4["Block 4\n0x116282b\n0x1162849"]
    BB5["Block 5\n0x116284b\n0x1162879"]
    BB6["Block 6\n0x116287b\n0x116287b"]
    BB7["Block 7\n0x1162881\n0x116288e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11627c1 | 0x11627ec | 0 | 2 |
| 1 | 0x11627ee | 0x116280a | 1 | 1 |
| 2 | 0x116280d | 0x1162820 | 2 | 2 |
| 3 | 0x1162822 | 0x1162829 | 1 | 2 |
| 4 | 0x116282b | 0x1162849 | 1 | 2 |
| 5 | 0x116284b | 0x1162879 | 1 | 2 |
| 6 | 0x116287b | 0x116287b | 2 | 1 |
| 7 | 0x1162881 | 0x116288e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 3 |
| `iVar3` | local | 3 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar1` | local | 1 |
| `uStack_10` | local | 5 |
| `uStack_14` | local | 5 |
| `uStack_18` | local | 6 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2d, 4) |
| call_arg | callee: (const, 0x2e, 4) |
| call_arg | callee: (ram, 0x116278c, 8) |
| call_arg | callee: (ram, 0x115ce10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sse2_available_init["___sse2_available_init"]
    None_callee[""]
    ___sse2_available_init -->|"call"| None_callee
    None_callee[""]
    ___sse2_available_init -->|"call"| None_callee
    FUN_0116278c_callee["FUN_0116278c"]
    ___sse2_available_init -->|"call"| FUN_0116278c_callee
    _strncmp_callee["_strncmp"]
    ___sse2_available_init -->|"call"| _strncmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2d, 4)` | `—` | `(const, 0x2d, 4)` | `0x11627f2` | No | No |  |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x1162805` | No | No |  |
| `FUN_0116278c` | `—` | `0x116278c` | `0x1162822` | No | No |  |
| `_strncmp` | `—` | `0x115ce10` | `0x116283f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x13012f8` | — | — | DATA | No | Yes |
