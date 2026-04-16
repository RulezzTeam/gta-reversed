# Function: `findenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471750` |
| **Signature** | `undefined findenv(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _findenv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1471750\n0x1471757"]
    BB1["Block 1\n0x147177b\n0x147177f"]
    BB2["Block 2\n0x1471759\n0x1471769"]
    BB3["Block 3\n0x147176b\n0x1471772"]
    BB4["Block 4\n0x1471774\n0x1471776"]
    BB5["Block 5\n0x1471790\n0x147179c"]
    BB6["Block 6\n0x1471778\n0x1471778"]
    BB7["Block 7\n0x1471781\n0x147178f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471750 | 0x1471757 | 0 | 1 |
| 1 | 0x147177b | 0x147177f | 2 | 2 |
| 2 | 0x1471759 | 0x1471769 | 1 | 2 |
| 3 | 0x147176b | 0x1471772 | 1 | 2 |
| 4 | 0x1471774 | 0x1471776 | 1 | 2 |
| 5 | 0x1471790 | 0x147179c | 2 | 0 |
| 6 | 0x1471778 | 0x1471778 | 2 | 1 |
| 7 | 0x1471781 | 0x147178f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1471029, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    findenv["findenv"]
    ___crtsetenv_caller["___crtsetenv"]
    ___crtsetenv_caller --> findenv
    __mbsnbicoll_callee["__mbsnbicoll"]
    findenv -->|"call"| __mbsnbicoll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtsetenv` | `—` | `0x14717fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mbsnbicoll` | `—` | `0x1471029` | `0x147175f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14718c2` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
