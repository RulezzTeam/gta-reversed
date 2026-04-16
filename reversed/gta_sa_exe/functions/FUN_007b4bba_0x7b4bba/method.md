# Function: `FUN_007b4bba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4bba` |
| **Signature** | `undefined FUN_007b4bba(void)` |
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
    BB0["Block 0\n0x7b4bba\n0x7b4be4"]
    BB1["Block 1\n0x7b4be6\n0x7b4c06"]
    BB2["Block 2\n0x7b4c08\n0x7b4c2c"]
    BB3["Block 3\n0x7b4c2e\n0x7b4c2e"]
    BB4["Block 4\n0x7b4c30\n0x7b4c33"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4bba | 0x7b4be4 | 0 | 2 |
| 1 | 0x7b4be6 | 0x7b4c06 | 1 | 2 |
| 2 | 0x7b4c08 | 0x7b4c2c | 1 | 2 |
| 3 | 0x7b4c2e | 0x7b4c2e | 1 | 1 |
| 4 | 0x7b4c30 | 0x7b4c33 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b488c, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4bba["FUN_007b4bba"]
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4bba
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4bba
    None_callee[""]
    FUN_007b4bba --->|"indirect"| None_callee
    FUN_007b488c_callee["FUN_007b488c"]
    FUN_007b4bba -->|"call"| FUN_007b488c_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b4bba -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4bdf` | Yes | No |  |
| `FUN_007b488c` | `—` | `0x7b488c` | `0x7b4bff` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4c25` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a886a` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab943` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
