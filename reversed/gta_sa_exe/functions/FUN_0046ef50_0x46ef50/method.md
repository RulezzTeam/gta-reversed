# Function: `FUN_0046ef50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ef50` |
| **Signature** | `undefined FUN_0046ef50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x46ef50\n0x46ef81"]
    BB1["Block 1\n0x46efb2\n0x46efb2"]
    BB2["Block 2\n0x46ef83\n0x46efb0"]
    BB3["Block 3\n0x46efb4\n0x46efe5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ef50 | 0x46ef81 | 0 | 2 |
| 1 | 0x46efb2 | 0x46efb2 | 1 | 1 |
| 2 | 0x46ef83 | 0x46efb0 | 1 | 1 |
| 3 | 0x46efb4 | 0x46efe5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046ef50["FUN_0046ef50"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0046ef50 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_0046ef50 -->|"call"| thunk_FUN_0156e100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x46ef6b` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x46efab` | No | Yes | FUN_0156e100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859dfc` | — | — | DATA | No | Yes |
