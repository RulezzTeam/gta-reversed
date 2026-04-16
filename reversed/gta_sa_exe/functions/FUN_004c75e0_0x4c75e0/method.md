# Function: `FUN_004c75e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c75e0` |
| **Signature** | `undefined FUN_004c75e0(void)` |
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
    BB0["Block 0\n0x4c75e0\n0x4c7610"]
    BB1["Block 1\n0x4c7615\n0x4c7615"]
    BB2["Block 2\n0x4c7617\n0x4c762a"]
    BB3["Block 3\n0x4c7615\n0x4c7615"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c75e0 | 0x4c7610 | 0 | 1 |
| 1 | 0x4c7615 | 0x4c7615 | 2 | 2 |
| 2 | 0x4c7617 | 0x4c762a | 1 | 0 |
| 3 | 0x4c7615 | 0x4c7615 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4a60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000036, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c75e0["FUN_004c75e0"]
    FUN_004c4a60_callee["FUN_004c4a60"]
    FUN_004c75e0 -->|"call"| FUN_004c4a60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4a60` | `—` | `0x4c4a60` | `0x4c75e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c5f56` | FUN_004c5f50 | — | DATA | No | Yes |
