# Function: `FUN_00733f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733f10` |
| **Signature** | `undefined FUN_00733f10(void)` |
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
    BB0["Block 0\n0x733f10\n0x733f1d"]
    BB1["Block 1\n0x733f1d\n0x733f1d"]
    BB2["Block 2\n0x733f20\n0x733f36"]
    BB3["Block 3\n0x733ec0\n0x733f39"]
    BB4["Block 4\n0x733ee0\n0x733ef6"]
    BB5["Block 5\n0x733ef8\n0x733f08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733f10 | 0x733f1d | 0 | 1 |
| 1 | 0x733f1d | 0x733f1d | 2 | 2 |
| 2 | 0x733f20 | 0x733f36 | 1 | 1 |
| 3 | 0x733ec0 | 0x733f39 | 1 | 2 |
| 4 | 0x733ee0 | 0x733ef6 | 2 | 2 |
| 5 | 0x733ef8 | 0x733f08 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `puVar2` | local | 6 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00733f10["FUN_00733f10"]
    FUN_005531e0_caller["FUN_005531e0"]
    FUN_005531e0_caller --> FUN_00733f10
    None_callee[""]
    FUN_00733f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733f10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00733f10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005531e0` | `—` | `0x5531e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733eca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733ee7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733f01` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733f27` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553213` | FUN_005531e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
