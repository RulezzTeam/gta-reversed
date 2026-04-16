# Function: `FUN_00818f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818f90` |
| **Signature** | `undefined FUN_00818f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x818f90\n0x818f97"]
    BB1["Block 1\n0x818f99\n0x818f99"]
    BB2["Block 2\n0x818f9f\n0x818fa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818f90 | 0x818f97 | 0 | 2 |
| 1 | 0x818f99 | 0x818f99 | 1 | 1 |
| 2 | 0x818f9f | 0x818fa4 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000000f, 4) |
| call_arg | callee: (unique, 0x10000013, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00818f90["FUN_00818f90"]
    FUN_004e7a80_caller["FUN_004e7a80"]
    FUN_004e7a80_caller --> FUN_00818f90
    None_callee[""]
    FUN_00818f90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00818f90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7a80` | `—` | `0x4e7a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000000f, 4)` | `—` | `(unique, 0x1000000f, 4)` | `0x818f99` | Yes | No |  |
| `(unique, 0x10000013, 4)` | `—` | `(unique, 0x10000013, 4)` | `0x818fa4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7e31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7ae2` | FUN_004e7a80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2a08` | — | FUN_00818f90 | — | READ | Yes | Yes |
