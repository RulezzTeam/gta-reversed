# Function: `FUN_004d7b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7b50` |
| **Signature** | `undefined FUN_004d7b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7b50\n0x4d7b58"]
    BB1["Block 1\n0x4d7b5a\n0x4d7b5f"]
    BB2["Block 2\n0x4d7b61\n0x4d7b68"]
    BB3["Block 3\n0x4d7b6a\n0x4d7b83"]
    BB4["Block 4\n0x4d7b85\n0x4d7b93"]
    BB5["Block 5\n0x4d7b95\n0x4d7b95"]
    BB6["Block 6\n0x4d7b9d\n0x4d7bbf"]
    BB7["Block 7\n0x4d7bc1\n0x4d7bc4"]
    BB8["Block 8\n0x4d7bc7\n0x4d7bca"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7b50 | 0x4d7b58 | 0 | 2 |
| 1 | 0x4d7b5a | 0x4d7b5f | 1 | 2 |
| 2 | 0x4d7b61 | 0x4d7b68 | 1 | 2 |
| 3 | 0x4d7b6a | 0x4d7b83 | 1 | 2 |
| 4 | 0x4d7b85 | 0x4d7b93 | 1 | 2 |
| 5 | 0x4d7b95 | 0x4d7b95 | 1 | 1 |
| 6 | 0x4d7b9d | 0x4d7bbf | 2 | 2 |
| 7 | 0x4d7bc1 | 0x4d7bc4 | 1 | 1 |
| 8 | 0x4d7bc7 | 0x4d7bca | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 2 |
| `puStack_10` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7b50["FUN_004d7b50"]
    FUN_004d86b0_caller["FUN_004d86b0"]
    FUN_004d86b0_caller --> FUN_004d7b50
    None_callee[""]
    FUN_004d7b50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7b50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7b50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d86b0` | `—` | `0x4d86b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7b7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7bb6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7bc4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d87d7` | FUN_004d86b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
