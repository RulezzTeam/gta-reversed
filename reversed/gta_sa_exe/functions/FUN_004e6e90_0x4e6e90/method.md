# Function: `FUN_004e6e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6e90` |
| **Signature** | `undefined FUN_004e6e90(void)` |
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
    BB0["Block 0\n0x4e6e90\n0x4e6e98"]
    BB1["Block 1\n0x4e6e9a\n0x4e6ea9"]
    BB2["Block 2\n0x4e6eab\n0x4e6eb0"]
    BB3["Block 3\n0x4e6eba\n0x4e6eba"]
    BB4["Block 4\n0x4e6ebf\n0x4e6ebf"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6e90 | 0x4e6e98 | 0 | 2 |
| 1 | 0x4e6e9a | 0x4e6ea9 | 1 | 2 |
| 2 | 0x4e6eab | 0x4e6eb0 | 1 | 1 |
| 3 | 0x4e6eba | 0x4e6eba | 2 | 1 |
| 4 | 0x4e6ebf | 0x4e6ebf | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| call_arg | callee: (ram, 0x4e6c30, 8) |
| call_arg | callee: (ram, 0x4e6c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e6e90["FUN_004e6e90"]
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004e6e90
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e6e90 -->|"call"| FUN_004ef850_callee
    FUN_004e6c30_callee["FUN_004e6c30"]
    FUN_004e6e90 -->|"call"| FUN_004e6c30_callee
    FUN_004e6c30_callee["FUN_004e6c30"]
    FUN_004e6e90 -->|"call"| FUN_004e6c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e6eab` | No | No |  |
| `FUN_004e6c30` | `—` | `0x4e6c30` | `0x4e6eba` | No | No |  |
| `FUN_004e6c30` | `—` | `0x4e6c30` | `0x4e6ebf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507bef` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61d4c` | — | FUN_004e6e90 | — | READ | Yes | Yes |
