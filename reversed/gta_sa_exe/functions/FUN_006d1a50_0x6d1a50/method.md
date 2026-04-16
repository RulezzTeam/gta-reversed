# Function: `FUN_006d1a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1a50` |
| **Signature** | `undefined FUN_006d1a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1a50\n0x6d1a5b"]
    BB1["Block 1\n0x6d1a5d\n0x6d1a64"]
    BB2["Block 2\n0x6d1a8c\n0x6d1a8c"]
    BB3["Block 3\n0x6d1a8e\n0x6d1a8f"]
    BB4["Block 4\n0x6d1a66\n0x6d1a89"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1a50 | 0x6d1a5b | 0 | 2 |
| 1 | 0x6d1a5d | 0x6d1a64 | 1 | 2 |
| 2 | 0x6d1a8c | 0x6d1a8c | 1 | 1 |
| 3 | 0x6d1a8e | 0x6d1a8f | 2 | 0 |
| 4 | 0x6d1a66 | 0x6d1a89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x613a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1a50["FUN_006d1a50"]
    FUN_006c6520_caller["FUN_006c6520"]
    FUN_006c6520_caller --> FUN_006d1a50
    FUN_01568c10_caller["FUN_01568c10"]
    FUN_01568c10_caller --> FUN_006d1a50
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_006d1a50
    FUN_004217c0_caller["FUN_004217c0"]
    FUN_004217c0_caller --> FUN_006d1a50
    FUN_01563ce0_caller["FUN_01563ce0"]
    FUN_01563ce0_caller --> FUN_006d1a50
    FUN_00613a00_callee["FUN_00613a00"]
    FUN_006d1a50 -->|"call"| FUN_00613a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_01568c10` | `—` | `0x1568c10` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_004217c0` | `—` | `0x4217c0` |
| `FUN_01563ce0` | `—` | `0x1563ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00613a00` | `—` | `0x613a00` | `0x6d1a7a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4217d9` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c0d0` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c282` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2e9` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3c4` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563d08` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568c38` | FUN_01568c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c686b` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
