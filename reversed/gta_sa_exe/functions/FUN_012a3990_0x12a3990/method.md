# Function: `FUN_012a3990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3990` |
| **Signature** | `undefined FUN_012a3990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a3990\n0x12a39a5"]
    BB1["Block 1\n0x12a39ab\n0x12a39ae"]
    BB2["Block 2\n0x12a39a7\n0x12a39a9"]
    BB3["Block 3\n0x12a39b0\n0x12a39b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3990 | 0x12a39a5 | 0 | 2 |
| 1 | 0x12a39ab | 0x12a39ae | 1 | 1 |
| 2 | 0x12a39a7 | 0x12a39a9 | 1 | 1 |
| 3 | 0x12a39b0 | 0x12a39b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a3960, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3990["FUN_012a3990"]
    FUN_012a3ec0_caller["FUN_012a3ec0"]
    FUN_012a3ec0_caller --> FUN_012a3990
    FUN_012a3de0_caller["FUN_012a3de0"]
    FUN_012a3de0_caller --> FUN_012a3990
    FUN_012a3960_callee["FUN_012a3960"]
    FUN_012a3990 -->|"call"| FUN_012a3960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` |
| `FUN_012a3de0` | `—` | `0x12a3de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a3960` | `—` | `0x12a3960` | `0x12a399a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3e66` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3fb3` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
