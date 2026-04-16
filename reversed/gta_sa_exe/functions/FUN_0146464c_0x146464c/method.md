# Function: `FUN_0146464c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146464c` |
| **Signature** | `undefined FUN_0146464c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146464c\n0x1464659"]
    BB1["Block 1\n0x146465b\n0x1464685"]
    BB2["Block 2\n0x1464687\n0x14646a9"]
    BB3["Block 3\n0x146468b\n0x1464692"]
    BB4["Block 4\n0x1464694\n0x146469b"]
    BB5["Block 5\n0x14646a4\n0x14646a4"]
    BB6["Block 6\n0x146469d\n0x14646a2"]
    BB7["Block 7\n0x14646a6\n0x14646a9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146464c | 0x1464659 | 0 | 2 |
| 1 | 0x146465b | 0x1464685 | 1 | 2 |
| 2 | 0x1464687 | 0x14646a9 | 1 | 0 |
| 3 | 0x146468b | 0x1464692 | 2 | 2 |
| 4 | 0x1464694 | 0x146469b | 1 | 2 |
| 5 | 0x14646a4 | 0x14646a4 | 2 | 1 |
| 6 | 0x146469d | 0x14646a2 | 1 | 1 |
| 7 | 0x14646a6 | 0x14646a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1463abc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146464c["FUN_0146464c"]
    FUN_014646ac_caller["FUN_014646ac"]
    FUN_014646ac_caller --> FUN_0146464c
    FUN_0145e8ec_caller["FUN_0145e8ec"]
    FUN_0145e8ec_caller --> FUN_0146464c
    FUN_0145984c_caller["FUN_0145984c"]
    FUN_0145984c_caller --> FUN_0146464c
    FUN_0146588c_caller["FUN_0146588c"]
    FUN_0146588c_caller --> FUN_0146464c
    FUN_01463abc_callee["FUN_01463abc"]
    FUN_0146464c -->|"call"| FUN_01463abc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014646ac` | `—` | `0x14646ac` |
| `FUN_0145e8ec` | `—` | `0x145e8ec` |
| `FUN_0145984c` | `—` | `0x145984c` |
| `FUN_0146588c` | `—` | `0x146588c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` | `0x146467b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459855` | FUN_0145984c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e909` | FUN_0145e8ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14646dc` | FUN_014646ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14658a1` | FUN_0146588c | — | UNCONDITIONAL_CALL | Yes | Yes |
