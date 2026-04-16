# Function: `FUN_00737bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737bc0` |
| **Signature** | `undefined FUN_00737bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x737bc0\n0x737bc1"]
    BB1["Block 1\n0x737bc6\n0x737bca"]
    BB2["Block 2\n0x737bcc\n0x737bd7"]
    BB3["Block 3\n0x737bdd\n0x737be6"]
    BB4["Block 4\n0x737be8\n0x737be9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737bc0 | 0x737bc1 | 0 | 1 |
| 1 | 0x737bc6 | 0x737bca | 2 | 2 |
| 2 | 0x737bcc | 0x737bd7 | 1 | 1 |
| 3 | 0x737bdd | 0x737be6 | 2 | 2 |
| 4 | 0x737be8 | 0x737be9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00737bc0["FUN_00737bc0"]
    FUN_0073a330_caller["FUN_0073a330"]
    FUN_0073a330_caller --> FUN_00737bc0
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_00737bc0 -->|"call"| FUN_004a9810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073a330` | `—` | `0x73a330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x737bd2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73a33f` | FUN_0073a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
