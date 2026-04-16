# Function: `FUN_004a9470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9470` |
| **Signature** | `undefined FUN_004a9470(void)` |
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
    BB0["Block 0\n0x4a9470\n0x4a94df"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9470 | 0x4a94df | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| call_arg | callee: (ram, 0x4a8dd0, 8) |
| call_arg | callee: (ram, 0x4a9f70, 8) |
| call_arg | callee: (ram, 0x4a9c10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9470["FUN_004a9470"]
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_004a9470 -->|"call"| FUN_004a8dd0_callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_004a9470 -->|"call"| FUN_004a8dd0_callee
    FUN_004a8dd0_callee["FUN_004a8dd0"]
    FUN_004a9470 -->|"call"| FUN_004a8dd0_callee
    FUN_004a9f70_callee["FUN_004a9f70"]
    FUN_004a9470 -->|"call"| FUN_004a9f70_callee
    FUN_004a9c10_callee["FUN_004a9c10"]
    FUN_004a9470 -->|"call"| FUN_004a9c10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x4a948d` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x4a949d` | No | No |  |
| `FUN_004a8dd0` | `—` | `0x4a8dd0` | `0x4a94aa` | No | No |  |
| `FUN_004a9f70` | `—` | `0x4a9f70` | `0x4a94b7` | No | No |  |
| `FUN_004a9c10` | `—` | `0x4a9c10` | `0x4a94c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x84b655` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
