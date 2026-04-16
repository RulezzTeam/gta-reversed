# Function: `FUN_00616b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616b30` |
| **Signature** | `undefined FUN_00616b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x616b30\n0x616b73"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616b30 | 0x616b73 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8db0, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616b30["FUN_00616b30"]
    FUN_004a8db0_callee["FUN_004a8db0"]
    FUN_00616b30 -->|"call"| FUN_004a8db0_callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_00616b30 -->|"call"| FUN_004a8dd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8db0` | `—` | `0x4a8db0` | `0x616b4d` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x616b5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61734c` | FUN_00617330 | — | DATA | No | Yes |
