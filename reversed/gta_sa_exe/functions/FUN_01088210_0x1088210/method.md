# Function: `FUN_01088210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088210` |
| **Signature** | `undefined FUN_01088210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1088210\n0x108821a"]
    BB1["Block 1\n0x1088220\n0x108822c"]
    BB2["Block 2\n0x108822e\n0x108823a"]
    BB3["Block 3\n0x108823c\n0x1088246"]
    BB4["Block 4\n0x1088240\n0x1088240"]
    BB5["Block 5\n0x108821c\n0x108821e"]
    BB6["Block 6\n0x1088245\n0x1088246"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088210 | 0x108821a | 0 | 2 |
| 1 | 0x1088220 | 0x108822c | 1 | 2 |
| 2 | 0x108822e | 0x108823a | 1 | 2 |
| 3 | 0x108823c | 0x1088246 | 1 | 0 |
| 4 | 0x1088240 | 0x1088240 | 2 | 1 |
| 5 | 0x108821c | 0x108821e | 1 | 1 |
| 6 | 0x1088245 | 0x1088246 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d10, 8) |
| call_arg | callee: (ram, 0x1138bd0, 8) |
| call_arg | callee: (ram, 0x1138a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088210["FUN_01088210"]
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_01088210
    FUN_01137d10_callee["FUN_01137d10"]
    FUN_01088210 -->|"call"| FUN_01137d10_callee
    FUN_01138bd0_callee["FUN_01138bd0"]
    FUN_01088210 -->|"call"| FUN_01138bd0_callee
    FUN_01138a00_callee["FUN_01138a00"]
    FUN_01088210 -->|"call"| FUN_01138a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d10` | `—` | `0x1137d10` | `0x1088213` | No | No |  |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x1088222` | No | No |  |
| `FUN_01138a00` | `—` | `0x1138a00` | `0x1088230` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10880b0` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
