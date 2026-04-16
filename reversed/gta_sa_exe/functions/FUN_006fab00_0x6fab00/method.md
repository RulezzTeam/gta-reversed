# Function: `FUN_006fab00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fab00` |
| **Signature** | `undefined FUN_006fab00(void)` |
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
    BB0["Block 0\n0x6fab00\n0x6fab01"]
    BB1["Block 1\n0x6fab06\n0x6fab0a"]
    BB2["Block 2\n0x6fab0c\n0x6fab15"]
    BB3["Block 3\n0x6fab1b\n0x6fab24"]
    BB4["Block 4\n0x6fab26\n0x6fab27"]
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
| 0 | 0x6fab00 | 0x6fab01 | 0 | 1 |
| 1 | 0x6fab06 | 0x6fab0a | 2 | 2 |
| 2 | 0x6fab0c | 0x6fab15 | 1 | 1 |
| 3 | 0x6fab1b | 0x6fab24 | 2 | 2 |
| 4 | 0x6fab26 | 0x6fab27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fab00["FUN_006fab00"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006fab00
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006fab00 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6fab0d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca2a` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
