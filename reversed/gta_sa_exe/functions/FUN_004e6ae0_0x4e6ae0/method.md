# Function: `FUN_004e6ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6ae0` |
| **Signature** | `undefined FUN_004e6ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6ae0\n0x4e6aeb"]
    BB1["Block 1\n0x4e6aed\n0x4e6af6"]
    BB2["Block 2\n0x4e6af8\n0x4e6b05"]
    BB3["Block 3\n0x4e6b07\n0x4e6b20"]
    BB4["Block 4\n0x4e6b22\n0x4e6b25"]
    BB5["Block 5\n0x4e6b31\n0x4e6b34"]
    BB6["Block 6\n0x4e6b27\n0x4e6b30"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6ae0 | 0x4e6aeb | 0 | 2 |
| 1 | 0x4e6aed | 0x4e6af6 | 1 | 2 |
| 2 | 0x4e6af8 | 0x4e6b05 | 1 | 2 |
| 3 | 0x4e6b07 | 0x4e6b20 | 1 | 2 |
| 4 | 0x4e6b22 | 0x4e6b25 | 1 | 2 |
| 5 | 0x4e6b31 | 0x4e6b34 | 5 | 0 |
| 6 | 0x4e6b27 | 0x4e6b30 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x503870, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5034e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6ae0["FUN_004e6ae0"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004e6ae0
    FUN_00601070_callee["FUN_00601070"]
    FUN_004e6ae0 -->|"call"| FUN_00601070_callee
    FUN_00503870_callee["FUN_00503870"]
    FUN_004e6ae0 -->|"call"| FUN_00503870_callee
    FUN_005034e0_callee["FUN_005034e0"]
    FUN_004e6ae0 -->|"call"| FUN_005034e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00601070` | `—` | `0x601070` | `0x4e6afe` | No | No |  |
| `FUN_00503870` | `—` | `0x503870` | `0x4e6b2a` | No | No |  |
| `FUN_005034e0` | `—` | `0x5034e0` | `0x4e6b34` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e9524` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
