# Function: `FUN_00533670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533670` |
| **Signature** | `undefined FUN_00533670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x533670\n0x53367f"]
    BB1["Block 1\n0x533689\n0x533689"]
    BB2["Block 2\n0x533681\n0x533687"]
    BB3["Block 3\n0x53368b\n0x53369b"]
    BB4["Block 4\n0x53369d\n0x53369d"]
    BB5["Block 5\n0x5336a0\n0x5336a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533670 | 0x53367f | 0 | 2 |
| 1 | 0x533689 | 0x533689 | 1 | 1 |
| 2 | 0x533681 | 0x533687 | 1 | 1 |
| 3 | 0x53368b | 0x53369b | 2 | 2 |
| 4 | 0x53369d | 0x53369d | 1 | 1 |
| 5 | 0x5336a0 | 0x5336a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5523c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533670["FUN_00533670"]
    FUN_005523c0_callee["FUN_005523c0"]
    FUN_00533670 -->|"call"| FUN_005523c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x533675` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534aa2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
