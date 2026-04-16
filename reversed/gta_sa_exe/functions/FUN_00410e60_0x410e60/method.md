# Function: `FUN_00410e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410e60` |
| **Signature** | `undefined FUN_00410e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x410e60\n0x410e6e"]
    BB1["Block 1\n0x410e73\n0x410e7a"]
    BB2["Block 2\n0x410e7c\n0x410e84"]
    BB3["Block 3\n0x410e86\n0x410ea6"]
    BB4["Block 4\n0x410ea9\n0x410eb3"]
    BB5["Block 5\n0x410eb5\n0x410eb9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410e60 | 0x410e6e | 0 | 1 |
| 1 | 0x410e73 | 0x410e7a | 2 | 2 |
| 2 | 0x410e7c | 0x410e84 | 1 | 2 |
| 3 | 0x410e86 | 0x410ea6 | 1 | 1 |
| 4 | 0x410ea9 | 0x410eb3 | 3 | 2 |
| 5 | 0x410eb5 | 0x410eb9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `piVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00410e60["FUN_00410e60"]
    FUN_004113d0_caller["FUN_004113d0"]
    FUN_004113d0_caller --> FUN_00410e60
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00410e60 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00410e60 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00410e60 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004113d0` | `—` | `0x4113d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x410e8f` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x410e96` | No | Yes | FUN_0040ea15 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x410e9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4113de` | FUN_004113d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
