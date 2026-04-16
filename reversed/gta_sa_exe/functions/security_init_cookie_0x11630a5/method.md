# Function: `___security_init_cookie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11630a5` |
| **Signature** | `void ___security_init_cookie(void)` |
| **Return Type** | `void` |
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
 ___security_init_cookie

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x11630a5\n0x11630b2"]
    BB1["Block 1\n0x11630b4\n0x11630b9"]
    BB2["Block 2\n0x11630bb\n0x11630fc"]
    BB3["Block 3\n0x11630fe\n0x11630fe"]
    BB4["Block 4\n0x1163109\n0x116310a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11630a5 | 0x11630b2 | 0 | 2 |
| 1 | 0x11630b4 | 0x11630b9 | 1 | 2 |
| 2 | 0x11630bb | 0x11630fc | 2 | 2 |
| 3 | 0x11630fe | 0x11630fe | 1 | 1 |
| 4 | 0x1163109 | 0x116310a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577ba, 4) |
| call_arg | callee: (ram, 0x1557746, 4) |
| call_arg | callee: (ram, 0x15577a2, 4) |
| call_arg | callee: (ram, 0x155761e, 4) |
| call_arg | callee: (ram, 0x1557682, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___security_init_cookie["___security_init_cookie"]
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
    None_callee[""]
    ___security_init_cookie --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577ba, 4)` | `—` | `(ram, 0x15577ba, 4)` | `0x11630c0` | Yes | No |  |
| `(ram, 0x1557746, 4)` | `—` | `(ram, 0x1557746, 4)` | `0x11630cc` | Yes | No |  |
| `(ram, 0x15577a2, 4)` | `—` | `(ram, 0x15577a2, 4)` | `0x11630d4` | Yes | No |  |
| `(ram, 0x155761e, 4)` | `—` | `(ram, 0x155761e, 4)` | `0x11630dc` | Yes | No |  |
| `(ram, 0x1557682, 4)` | `—` | `(ram, 0x1557682, 4)` | `0x11630e8` | Yes | No |  |
