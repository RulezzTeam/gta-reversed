# Function: `FUN_012a0470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a0470` |
| **Signature** | `undefined FUN_012a0470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12a0470\n0x12a0470"]
    BB1["Block 1\n0x12a062a\n0x12a06e2"]
    BB2["Block 2\n0x12a06f4\n0x12a0702"]
    BB3["Block 3\n0x12a06e4\n0x12a06f2"]
    BB4["Block 4\n0x12a0476\n0x12a052e"]
    BB5["Block 5\n0x12a0542\n0x12a0550"]
    BB6["Block 6\n0x12a0530\n0x12a053e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a0470 | 0x12a0470 | 0 | 2 |
| 1 | 0x12a062a | 0x12a06e2 | 1 | 2 |
| 2 | 0x12a06f4 | 0x12a0702 | 1 | 0 |
| 3 | 0x12a06e4 | 0x12a06f2 | 1 | 0 |
| 4 | 0x12a0476 | 0x12a052e | 1 | 2 |
| 5 | 0x12a0542 | 0x12a0550 | 1 | 0 |
| 6 | 0x12a0530 | 0x12a053e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_CF` | local | 1 |
| `puStack_c` | local | 6 |
| `pvStack_10` | local | 6 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a0470["FUN_012a0470"]
    FUN_0124af80_caller["FUN_0124af80"]
    FUN_0124af80_caller --> FUN_012a0470
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_012a0470 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_012a0470 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_012a0470 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_012a0470 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0124af80` | `—` | `0x124af80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x12a04dd` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x12a0519` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x12a0691` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x12a06cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124afda` | FUN_0124af80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x12a062a` | FUN_012a0470 | FUN_012a0470 | — | CONDITIONAL_JUMP | No | Yes |
