# Function: `FUN_0146458c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146458c` |
| **Signature** | `undefined FUN_0146458c(void)` |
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
    BB0["Block 0\n0x146458c\n0x1464599"]
    BB1["Block 1\n0x146459b\n0x14645c5"]
    BB2["Block 2\n0x14645c7\n0x14645e9"]
    BB3["Block 3\n0x14645cb\n0x14645d2"]
    BB4["Block 4\n0x14645d4\n0x14645db"]
    BB5["Block 5\n0x14645e4\n0x14645e4"]
    BB6["Block 6\n0x14645dd\n0x14645e2"]
    BB7["Block 7\n0x14645e6\n0x14645e9"]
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
| 0 | 0x146458c | 0x1464599 | 0 | 2 |
| 1 | 0x146459b | 0x14645c5 | 1 | 2 |
| 2 | 0x14645c7 | 0x14645e9 | 1 | 0 |
| 3 | 0x14645cb | 0x14645d2 | 2 | 2 |
| 4 | 0x14645d4 | 0x14645db | 1 | 2 |
| 5 | 0x14645e4 | 0x14645e4 | 2 | 1 |
| 6 | 0x14645dd | 0x14645e2 | 1 | 1 |
| 7 | 0x14645e6 | 0x14645e9 | 2 | 0 |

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
    FUN_0146458c["FUN_0146458c"]
    FUN_014608bc_caller["FUN_014608bc"]
    FUN_014608bc_caller --> FUN_0146458c
    FUN_01463abc_callee["FUN_01463abc"]
    FUN_0146458c -->|"call"| FUN_01463abc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014608bc` | `—` | `0x14608bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01463abc` | `—` | `0x1463abc` | `0x14645bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14608e3` | FUN_014608bc | — | UNCONDITIONAL_CALL | Yes | Yes |
