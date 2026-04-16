# Function: `FUN_006d0b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0b40` |
| **Signature** | `undefined FUN_006d0b40(void)` |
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
    BB0["Block 0\n0x6d0b40\n0x6d0b41"]
    BB1["Block 1\n0x6d0b46\n0x6d0b4b"]
    BB2["Block 2\n0x6d0b4d\n0x6d0b4f"]
    BB3["Block 3\n0x6d0b54\n0x6d0b5d"]
    BB4["Block 4\n0x6d0b5f\n0x6d0b60"]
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
| 0 | 0x6d0b40 | 0x6d0b41 | 0 | 1 |
| 1 | 0x6d0b46 | 0x6d0b4b | 2 | 2 |
| 2 | 0x6d0b4d | 0x6d0b4f | 1 | 1 |
| 3 | 0x6d0b54 | 0x6d0b5d | 2 | 2 |
| 4 | 0x6d0b5f | 0x6d0b60 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0b40["FUN_006d0b40"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006d0b40
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_006d0b40 -->|"call"| FUN_0040f9e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x6d0b4f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca70` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
