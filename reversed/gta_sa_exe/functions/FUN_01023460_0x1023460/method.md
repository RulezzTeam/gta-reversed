# Function: `FUN_01023460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1023460` |
| **Signature** | `undefined FUN_01023460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1023460\n0x102346a"]
    BB1["Block 1\n0x1023476\n0x10234aa"]
    BB2["Block 2\n0x10234b3\n0x10234f1"]
    BB3["Block 3\n0x10234ac\n0x10234b1"]
    BB4["Block 4\n0x102346c\n0x1023471"]
    BB5["Block 5\n0x10234f6\n0x10234f9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1023460 | 0x102346a | 0 | 2 |
| 1 | 0x1023476 | 0x10234aa | 1 | 2 |
| 2 | 0x10234b3 | 0x10234f1 | 1 | 1 |
| 3 | 0x10234ac | 0x10234b1 | 1 | 1 |
| 4 | 0x102346c | 0x1023471 | 1 | 1 |
| 5 | 0x10234f6 | 0x10234f9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_Str` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10212a0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x116a2d0, 8) |
| call_arg | callee: (ram, 0x1023060, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01023460["FUN_01023460"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_01023460
    FUN_010212a0_callee["FUN_010212a0"]
    FUN_01023460 -->|"call"| FUN_010212a0_callee
    _strlen_callee["_strlen"]
    FUN_01023460 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01023460 -->|"call"| operator_new_callee
    FUN_0116a2d0_callee["FUN_0116a2d0"]
    FUN_01023460 -->|"call"| FUN_0116a2d0_callee
    FUN_01023060_callee["FUN_01023060"]
    FUN_01023460 -->|"call"| FUN_01023060_callee
    _free_callee["_free"]
    FUN_01023460 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` | `0x1023478` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1023487` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1023495` | No | Yes | operator_new |
| `FUN_0116a2d0` | `—` | `0x116a2d0` | `0x10234c4` | No | No |  |
| `FUN_01023060` | `—` | `0x1023060` | `0x10234d4` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x10234e9` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1022717` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
