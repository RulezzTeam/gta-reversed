# Function: `FUN_00409650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409650` |
| **Signature** | `undefined FUN_00409650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x409650\n0x40965b"]
    BB1["Block 1\n0x40965d\n0x40965f"]
    BB2["Block 2\n0x4096bd\n0x4096bd"]
    BB3["Block 3\n0x409661\n0x409672"]
    BB4["Block 4\n0x4096bf\n0x4096bf"]
    BB5["Block 5\n0x409674\n0x40967e"]
    BB6["Block 6\n0x409680\n0x409688"]
    BB7["Block 7\n0x4096a4\n0x4096aa"]
    BB8["Block 8\n0x4096ad\n0x4096bc"]
    BB9["Block 9\n0x40968a\n0x409692"]
    BB10["Block 10\n0x409694\n0x4096a3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB6
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409650 | 0x40965b | 0 | 2 |
| 1 | 0x40965d | 0x40965f | 1 | 2 |
| 2 | 0x4096bd | 0x4096bd | 2 | 1 |
| 3 | 0x409661 | 0x409672 | 1 | 2 |
| 4 | 0x4096bf | 0x4096bf | 2 | 0 |
| 5 | 0x409674 | 0x40967e | 1 | 2 |
| 6 | 0x409680 | 0x409688 | 2 | 2 |
| 7 | 0x4096a4 | 0x4096aa | 1 | 1 |
| 8 | 0x4096ad | 0x4096bc | 2 | 0 |
| 9 | 0x40968a | 0x409692 | 1 | 2 |
| 10 | 0x409694 | 0x4096a3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 5 |
| `param_1` | param | 6 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408230, 8) |
| call_arg | callee: (ram, 0x408230, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x408230, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00409650["FUN_00409650"]
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_00409650
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_00409650
    thunk_FUN_01563580_callee["thunk_FUN_01563580"]
    FUN_00409650 -->|"call"| thunk_FUN_01563580_callee
    thunk_FUN_01563580_callee["thunk_FUN_01563580"]
    FUN_00409650 -->|"call"| thunk_FUN_01563580_callee
    None_callee[""]
    FUN_00409650 --->|"indirect"| None_callee
    thunk_FUN_01563580_callee["thunk_FUN_01563580"]
    FUN_00409650 -->|"call"| thunk_FUN_01563580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_00533ed0` | `—` | `0x533ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563580` | `—` | `0x408230` | `0x40966b` | No | Yes | FUN_01563580 |
| `thunk_FUN_01563580` | `—` | `0x408230` | `0x40969e` | No | Yes | FUN_01563580 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4096aa` | Yes | No |  |
| `thunk_FUN_01563580` | `—` | `0x408230` | `0x4096b7` | No | Yes | FUN_01563580 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533f93` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e94` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
