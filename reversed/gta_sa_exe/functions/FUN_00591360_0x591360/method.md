# Function: `FUN_00591360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591360` |
| **Signature** | `undefined FUN_00591360(void)` |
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
    BB0["Block 0\n0x591360\n0x5913ab"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591360 | 0x5913ab | 0 | 0 |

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
| call_arg | callee: (ram, 0x4a8de0, 8) |
| call_arg | callee: (ram, 0x4a8dc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00591360["FUN_00591360"]
    FUN_004a8de0_callee["FUN_004a8de0"]
    FUN_00591360 -->|"call"| FUN_004a8de0_callee
    FUN_004a8dc0_callee["FUN_004a8dc0"]
    FUN_00591360 -->|"call"| FUN_004a8dc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8de0` | `—` | `0x4a8de0` | `0x591388` | No | No |  |
| `FUN_004a8dc0` | `—` | `0x4a8dc0` | `0x591397` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5984d7` | FUN_005984c0 | — | DATA | No | Yes |
| `0x5985ed` | FUN_00598580 | — | DATA | No | Yes |
| `0x83d0e0` | Unwind@0083d0e0 | — | DATA | No | Yes |
| `0x83d140` | Unwind@0083d140 | — | DATA | No | Yes |
