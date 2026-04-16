# Function: `FUN_00818d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x818d70` |
| **Signature** | `undefined FUN_00818d70(void)` |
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
    BB0["Block 0\n0x818d70\n0x818d77"]
    BB1["Block 1\n0x818d79\n0x818d79"]
    BB2["Block 2\n0x818d7f\n0x818d84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x818d70 | 0x818d77 | 0 | 2 |
| 1 | 0x818d79 | 0x818d79 | 1 | 1 |
| 2 | 0x818d7f | 0x818d84 | 2 | 0 |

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
    FUN_00818d70["FUN_00818d70"]
    FUN_004e7a80_caller["FUN_004e7a80"]
    FUN_004e7a80_caller --> FUN_00818d70
    None_callee[""]
    FUN_00818d70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00818d70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7a80` | `—` | `0x4e7a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000000f, 4)` | `—` | `(unique, 0x1000000f, 4)` | `0x818d79` | Yes | No |  |
| `(unique, 0x10000013, 4)` | `—` | `(unique, 0x10000013, 4)` | `0x818d84` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7e10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7af4` | FUN_004e7a80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2a08` | — | FUN_00818d70 | — | READ | Yes | Yes |
