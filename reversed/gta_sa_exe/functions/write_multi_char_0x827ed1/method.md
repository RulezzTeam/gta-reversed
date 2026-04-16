# Function: `write_multi_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827ed1` |
| **Signature** | `undefined write_multi_char(void)` |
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
 _write_multi_char

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x827ed1\n0x827ed7"]
    BB1["Block 1\n0x827eec\n0x827ef0"]
    BB2["Block 2\n0x827ef2\n0x827ef4"]
    BB3["Block 3\n0x827ed9\n0x827eea"]
    BB4["Block 4\n0x827ef2\n0x827ef4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827ed1 | 0x827ed7 | 0 | 1 |
| 1 | 0x827eec | 0x827ef0 | 2 | 2 |
| 2 | 0x827ef2 | 0x827ef4 | 1 | 0 |
| 3 | 0x827ed9 | 0x827eea | 1 | 2 |
| 4 | 0x827ef2 | 0x827ef4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827e9e, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_multi_char["write_multi_char"]
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> write_multi_char
    write_char_callee["write_char"]
    write_multi_char -->|"call"| write_char_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x827e9e` | `0x827ee2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8285ed` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828618` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828685` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
