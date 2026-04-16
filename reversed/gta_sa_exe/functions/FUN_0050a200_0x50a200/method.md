# Function: `FUN_0050a200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a200` |
| **Signature** | `undefined FUN_0050a200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x50a200\n0x50a21b"]
    BB1["Block 1\n0x50a23c\n0x50a25d"]
    BB2["Block 2\n0x50a21d\n0x50a23b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a200 | 0x50a21b | 0 | 2 |
| 1 | 0x50a23c | 0x50a25d | 1 | 0 |
| 2 | 0x50a21d | 0x50a23b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a200["FUN_0050a200"]
    FUN_00522c80_caller["FUN_00522c80"]
    FUN_00522c80_caller --> FUN_0050a200
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a200 -->|"call"| FUN_0053fb70_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0050a200 -->|"call"| FUN_00821b40_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0050a200 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522c80` | `—` | `0x522c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a205` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x50a22f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x50a23e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522c84` | FUN_00522c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
