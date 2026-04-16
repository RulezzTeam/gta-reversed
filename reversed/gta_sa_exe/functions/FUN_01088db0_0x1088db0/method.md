# Function: `FUN_01088db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088db0` |
| **Signature** | `undefined FUN_01088db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1088db0\n0x1088dcd"]
    BB1["Block 1\n0x1088dcf\n0x1088de4"]
    BB2["Block 2\n0x1088de6\n0x1088dec"]
    BB3["Block 3\n0x1088df3\n0x1088df7"]
    BB4["Block 4\n0x1088dfd\n0x1088e03"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088db0 | 0x1088dcd | 0 | 2 |
| 1 | 0x1088dcf | 0x1088de4 | 1 | 2 |
| 2 | 0x1088de6 | 0x1088dec | 1 | 1 |
| 3 | 0x1088df3 | 0x1088df7 | 2 | 1 |
| 4 | 0x1088dfd | 0x1088e03 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11394b0, 8) |
| call_arg | callee: (ram, 0x1139580, 8) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088db0["FUN_01088db0"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_01088db0
    thunk_FUN_011394c8_callee["thunk_FUN_011394c8"]
    FUN_01088db0 -->|"call"| thunk_FUN_011394c8_callee
    thunk_FUN_01139598_callee["thunk_FUN_01139598"]
    FUN_01088db0 -->|"call"| thunk_FUN_01139598_callee
    None_callee[""]
    FUN_01088db0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088db0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_011394c8` | `—` | `0x11394b0` | `0x1088dc1` | No | Yes | FUN_011394c8 |
| `thunk_FUN_01139598` | `—` | `0x1139580` | `0x1088dd8` | No | Yes | FUN_01139598 |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x1088de6` | Yes | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x1088df7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088a8e` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
