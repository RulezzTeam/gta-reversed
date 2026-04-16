# Function: `FUN_004cb5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb5e0` |
| **Signature** | `undefined FUN_004cb5e0(void)` |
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
    BB0["Block 0\n0x4cb5e0\n0x4cb5e7"]
    BB1["Block 1\n0x4cb5f0\n0x4cb612"]
    BB2["Block 2\n0x4cb614\n0x4cb614"]
    BB3["Block 3\n0x4cb615\n0x4cb61c"]
    BB4["Block 4\n0x4cb61e\n0x4cb627"]
    BB5["Block 5\n0x4cb631\n0x4cb631"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb5e0 | 0x4cb5e7 | 0 | 2 |
| 1 | 0x4cb5f0 | 0x4cb612 | 2 | 2 |
| 2 | 0x4cb614 | 0x4cb614 | 1 | 1 |
| 3 | 0x4cb615 | 0x4cb61c | 2 | 2 |
| 4 | 0x4cb61e | 0x4cb627 | 1 | 1 |
| 5 | 0x4cb631 | 0x4cb631 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb5e0["FUN_004cb5e0"]
    FUN_004cc170_caller["FUN_004cc170"]
    FUN_004cc170_caller --> FUN_004cb5e0
    None_callee[""]
    FUN_004cb5e0 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_004cb5e0 -->|"call"| FUN_00801b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cc170` | `—` | `0x4cc170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb600` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x4cb61f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc171` | FUN_004cc170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9fc` | — | FUN_004cb5e0 | — | READ | Yes | Yes |
