# Function: `FUN_005400d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5400d0` |
| **Signature** | `undefined FUN_005400d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5400d0\n0x5400d8"]
    BB1["Block 1\n0x5400da\n0x5400e2"]
    BB2["Block 2\n0x5400e4\n0x5400f0"]
    BB3["Block 3\n0x540100\n0x540108"]
    BB4["Block 4\n0x5400f7\n0x5400ff"]
    BB5["Block 5\n0x540109\n0x54010b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5400d0 | 0x5400d8 | 0 | 2 |
| 1 | 0x5400da | 0x5400e2 | 1 | 2 |
| 2 | 0x5400e4 | 0x5400f0 | 1 | 3 |
| 3 | 0x540100 | 0x540108 | 1 | 0 |
| 4 | 0x5400f7 | 0x5400ff | 1 | 0 |
| 5 | 0x540109 | 0x54010b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 4 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005400d0["FUN_005400d0"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_005400d0
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_005400d0
    FUN_006ad690_caller["FUN_006ad690"]
    FUN_006ad690_caller --> FUN_005400d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_006ad690` | `—` | `0x6ad690` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67e834` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6815a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad75a` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be34b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5702fd` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
