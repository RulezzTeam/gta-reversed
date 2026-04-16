# Function: `write_multi_char`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a440` |
| **Signature** | `undefined write_multi_char(void)` |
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
 _write_multi_char

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x146a440\n0x146a446"]
    BB1["Block 1\n0x146a45b\n0x146a45f"]
    BB2["Block 2\n0x146a461\n0x146a463"]
    BB3["Block 3\n0x146a448\n0x146a459"]
    BB4["Block 4\n0x146a461\n0x146a463"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146a440 | 0x146a446 | 0 | 1 |
| 1 | 0x146a45b | 0x146a45f | 2 | 2 |
| 2 | 0x146a461 | 0x146a463 | 1 | 0 |
| 3 | 0x146a448 | 0x146a459 | 1 | 2 |
| 4 | 0x146a461 | 0x146a463 | 1 | 0 |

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
| call_arg | callee: (ram, 0x146a40d, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_multi_char["write_multi_char"]
    write_char_callee["write_char"]
    write_multi_char -->|"call"| write_char_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x146a40d` | `0x146a451` | No | No |  |
