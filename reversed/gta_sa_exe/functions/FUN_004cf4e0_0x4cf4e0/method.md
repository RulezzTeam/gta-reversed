# Function: `FUN_004cf4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf4e0` |
| **Signature** | `undefined FUN_004cf4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf4e0\n0x4cf4ea"]
    BB1["Block 1\n0x4cf4f0\n0x4cf504"]
    BB2["Block 2\n0x4cf507\n0x4cf509"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf4e0 | 0x4cf4ea | 0 | 2 |
| 1 | 0x4cf4f0 | 0x4cf504 | 2 | 2 |
| 2 | 0x4cf507 | 0x4cf509 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d1190, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf4e0["FUN_004cf4e0"]
    FUN_004d47f0_caller["FUN_004d47f0"]
    FUN_004d47f0_caller --> FUN_004cf4e0
    FUN_004d1190_callee["FUN_004d1190"]
    FUN_004cf4e0 -->|"call"| FUN_004d1190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d47f0` | `—` | `0x4d47f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d1190` | `—` | `0x4d1190` | `0x4cf4f5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5149` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5570` | FUN_004d47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
