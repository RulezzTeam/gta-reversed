# Function: `FUN_004d5ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5ed0` |
| **Signature** | `undefined FUN_004d5ed0(void)` |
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
    BB0["Block 0\n0x4d5ed0\n0x4d5ee6"]
    BB1["Block 1\n0x4d5eed\n0x4d5eed"]
    BB2["Block 2\n0x4d5ee8\n0x4d5ee8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5ed0 | 0x4d5ee6 | 0 | 2 |
| 1 | 0x4d5eed | 0x4d5eed | 1 | 0 |
| 2 | 0x4d5ee8 | 0x4d5ee8 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5afd60, 8) |
| call_arg | callee: (ram, 0x409c90, 8) |
| call_arg | callee: (ram, 0x4d5c10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5ed0["FUN_004d5ed0"]
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_004d5ed0
    FUN_005afd60_callee["FUN_005afd60"]
    FUN_004d5ed0 -->|"call"| FUN_005afd60_callee
    FUN_00409c90_callee["FUN_00409c90"]
    FUN_004d5ed0 -->|"call"| FUN_00409c90_callee
    FUN_004d5c10_callee["FUN_004d5c10"]
    FUN_004d5ed0 -->|"call"| FUN_004d5c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564360` | `—` | `0x564360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005afd60` | `—` | `0x5afd60` | `0x4d5ed0` | No | No |  |
| `FUN_00409c90` | `—` | `0x409c90` | `0x4d5ed7` | No | No |  |
| `FUN_004d5c10` | `—` | `0x4d5c10` | `0x4d5ee8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564369` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48078a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5afd60` | FUN_005afd60 | FUN_004d5ed0 | — | UNCONDITIONAL_CALL | No | Yes |
