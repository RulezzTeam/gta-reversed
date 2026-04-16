# Function: `FUN_005d7f56`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7f56` |
| **Signature** | `undefined FUN_005d7f56(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7f56\n0x5d7f56"]
    BB1["Block 1\n0x5d7f58\n0x5d7f5d"]
    BB2["Block 2\n0x5d7f5f\n0x5d7f6a"]
    BB3["Block 3\n0x5d7f6c\n0x5d7f71"]
    BB4["Block 4\n0x5d7f77\n0x5d7f7d"]
    BB5["Block 5\n0x5d7f73\n0x5d7f76"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7f56 | 0x5d7f56 | 0 | 2 |
| 1 | 0x5d7f58 | 0x5d7f5d | 1 | 2 |
| 2 | 0x5d7f5f | 0x5d7f6a | 1 | 2 |
| 3 | 0x5d7f6c | 0x5d7f71 | 1 | 2 |
| 4 | 0x5d7f77 | 0x5d7f7d | 3 | 0 |
| 5 | 0x5d7f73 | 0x5d7f76 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d7f56["FUN_005d7f56"]
    FUN_00401b27_caller["FUN_00401b27"]
    FUN_00401b27_caller --> FUN_005d7f56
    FUN_005d6e90_callee["FUN_005d6e90"]
    FUN_005d7f56 -->|"call"| FUN_005d6e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401b27` | `—` | `0x401b27` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d6e90` | `—` | `0x5d6e90` | `0x5d7f60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b2c` | FUN_00401b27 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d7f77` | FUN_005d7f56 | FUN_005d7f56 | — | CONDITIONAL_JUMP | No | Yes |
