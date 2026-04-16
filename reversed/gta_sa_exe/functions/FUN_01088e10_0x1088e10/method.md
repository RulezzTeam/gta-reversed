# Function: `FUN_01088e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088e10` |
| **Signature** | `undefined FUN_01088e10(void)` |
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
    BB0["Block 0\n0x1088e10\n0x1088e2d"]
    BB1["Block 1\n0x1088e2f\n0x1088e44"]
    BB2["Block 2\n0x1088e46\n0x1088e4c"]
    BB3["Block 3\n0x1088e53\n0x1088e57"]
    BB4["Block 4\n0x1088e5d\n0x1088e63"]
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
| 0 | 0x1088e10 | 0x1088e2d | 0 | 2 |
| 1 | 0x1088e2f | 0x1088e44 | 1 | 2 |
| 2 | 0x1088e46 | 0x1088e4c | 1 | 1 |
| 3 | 0x1088e53 | 0x1088e57 | 2 | 1 |
| 4 | 0x1088e5d | 0x1088e63 | 2 | 0 |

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
    FUN_01088e10["FUN_01088e10"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_01088e10
    thunk_FUN_011394c8_callee["thunk_FUN_011394c8"]
    FUN_01088e10 -->|"call"| thunk_FUN_011394c8_callee
    thunk_FUN_01139598_callee["thunk_FUN_01139598"]
    FUN_01088e10 -->|"call"| thunk_FUN_01139598_callee
    None_callee[""]
    FUN_01088e10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088e10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_011394c8` | `—` | `0x11394b0` | `0x1088e21` | No | Yes | FUN_011394c8 |
| `thunk_FUN_01139598` | `—` | `0x1139580` | `0x1088e38` | No | Yes | FUN_01139598 |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x1088e46` | Yes | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x1088e57` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088a4e` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
