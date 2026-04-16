# Function: `FUN_0069a420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a420` |
| **Signature** | `undefined FUN_0069a420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69a420\n0x69a424"]
    BB1["Block 1\n0x69a430\n0x69a439"]
    BB2["Block 2\n0x69a43b\n0x69a441"]
    BB3["Block 3\n0x69a443\n0x69a447"]
    BB4["Block 4\n0x69a44a\n0x69a44a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a420 | 0x69a424 | 0 | 2 |
| 1 | 0x69a430 | 0x69a439 | 2 | 2 |
| 2 | 0x69a43b | 0x69a441 | 1 | 1 |
| 3 | 0x69a443 | 0x69a447 | 2 | 2 |
| 4 | 0x69a44a | 0x69a44a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x699e20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069a420["FUN_0069a420"]
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0069a420
    FUN_00699e20_callee["FUN_00699e20"]
    FUN_0069a420 -->|"call"| FUN_00699e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069bca0` | `—` | `0x69bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00699e20` | `—` | `0x699e20` | `0x69a44a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69bd2c` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c55a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
