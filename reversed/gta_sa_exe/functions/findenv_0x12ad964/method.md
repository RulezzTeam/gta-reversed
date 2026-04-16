# Function: `findenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad964` |
| **Signature** | `undefined findenv(void)` |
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
 _findenv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad964\n0x12ad96b"]
    BB1["Block 1\n0x12ad98f\n0x12ad993"]
    BB2["Block 2\n0x12ad96d\n0x12ad97d"]
    BB3["Block 3\n0x12ad97f\n0x12ad986"]
    BB4["Block 4\n0x12ad988\n0x12ad98a"]
    BB5["Block 5\n0x12ad9a4\n0x12ad9b0"]
    BB6["Block 6\n0x12ad98c\n0x12ad98c"]
    BB7["Block 7\n0x12ad995\n0x12ad9a3"]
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
| 0 | 0x12ad964 | 0x12ad96b | 0 | 1 |
| 1 | 0x12ad98f | 0x12ad993 | 2 | 2 |
| 2 | 0x12ad96d | 0x12ad97d | 1 | 2 |
| 3 | 0x12ad97f | 0x12ad986 | 1 | 2 |
| 4 | 0x12ad988 | 0x12ad98a | 1 | 2 |
| 5 | 0x12ad9a4 | 0x12ad9b0 | 2 | 0 |
| 6 | 0x12ad98c | 0x12ad98c | 2 | 1 |
| 7 | 0x12ad995 | 0x12ad9a3 | 1 | 0 |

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
| call_arg | callee: (ram, 0x12ad3d0, 8) |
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
| `___crtsetenv` | `—` | `0x12ada12` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mbsnbicoll` | `—` | `0x12ad3d0` | `0x12ad973` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12adad6` | ___crtsetenv | — | UNCONDITIONAL_CALL | Yes | Yes |
