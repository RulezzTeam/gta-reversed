# Function: `FUN_00610bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610bf0` |
| **Signature** | `undefined FUN_00610bf0(void)` |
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
    BB0["Block 0\n0x610bf0\n0x610c05"]
    BB1["Block 1\n0x610c32\n0x610c38"]
    BB2["Block 2\n0x610c26\n0x610c30"]
    BB3["Block 3\n0x610c18\n0x610c24"]
    BB4["Block 4\n0x610c0c\n0x610c16"]
    BB5["Block 5\n0x610c3e\n0x610c7b"]
    BB6["Block 6\n0x610c7d\n0x610c84"]
    BB7["Block 7\n0x610c86\n0x610ca5"]
    BB8["Block 8\n0x610cab\n0x610d08"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610bf0 | 0x610c05 | 0 | 5 |
| 1 | 0x610c32 | 0x610c38 | 1 | 1 |
| 2 | 0x610c26 | 0x610c30 | 1 | 1 |
| 3 | 0x610c18 | 0x610c24 | 1 | 1 |
| 4 | 0x610c0c | 0x610c16 | 1 | 1 |
| 5 | 0x610c3e | 0x610c7b | 5 | 2 |
| 6 | 0x610c7d | 0x610c84 | 1 | 2 |
| 7 | 0x610c86 | 0x610ca5 | 2 | 1 |
| 8 | 0x610cab | 0x610d08 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 6 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x572400, 8) |
| call_arg | callee: (ram, 0x610770, 8) |
| call_arg | callee: (ram, 0x6104b0, 8) |
| call_arg | callee: (ram, 0x610560, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610bf0["FUN_00610bf0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00610bf0
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_00610bf0
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00610bf0 -->|"call"| FUN_0056e250_callee
    FUN_00572400_callee["FUN_00572400"]
    FUN_00610bf0 -->|"call"| FUN_00572400_callee
    FUN_00610770_callee["FUN_00610770"]
    FUN_00610bf0 -->|"call"| FUN_00610770_callee
    FUN_006104b0_callee["FUN_006104b0"]
    FUN_00610bf0 -->|"call"| FUN_006104b0_callee
    FUN_00610560_callee["FUN_00610560"]
    FUN_00610bf0 -->|"call"| FUN_00610560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_00618e90` | `—` | `0x618e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x610c50` | No | No |  |
| `FUN_00572400` | `—` | `0x572400` | `0x610c90` | No | No |  |
| `FUN_00610770` | `—` | `0x610770` | `0x610cab` | No | No |  |
| `FUN_006104b0` | `—` | `0x6104b0` | `0x610cb0` | No | No |  |
| `FUN_00610560` | `—` | `0x610560` | `0x610cb5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c0bc68` | `0xc0bc68` | .data | 133 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618f1c` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c0df` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7014e` | — | FUN_00610bf0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
