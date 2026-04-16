# Function: `write_string`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827ef5` |
| **Signature** | `undefined write_string(void)` |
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
 _write_string

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x827ef5\n0x827eff"]
    BB1["Block 1\n0x827f01\n0x827f05"]
    BB2["Block 2\n0x827f22\n0x827f27"]
    BB3["Block 3\n0x827f29\n0x827f2b"]
    BB4["Block 4\n0x827f0f\n0x827f20"]
    BB5["Block 5\n0x827f07\n0x827f0d"]
    BB6["Block 6\n0x827f29\n0x827f2b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827ef5 | 0x827eff | 0 | 2 |
| 1 | 0x827f01 | 0x827f05 | 1 | 2 |
| 2 | 0x827f22 | 0x827f27 | 3 | 2 |
| 3 | 0x827f29 | 0x827f2b | 1 | 0 |
| 4 | 0x827f0f | 0x827f20 | 1 | 2 |
| 5 | 0x827f07 | 0x827f0d | 1 | 1 |
| 6 | 0x827f29 | 0x827f2b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x827e9e, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_string["write_string"]
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> write_string
    write_char_callee["write_char"]
    write_string -->|"call"| write_char_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `write_char` | `—` | `0x827e9e` | `0x827f17` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828601` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828659` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828670` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
