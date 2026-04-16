# Function: `FUN_00668fef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668fef` |
| **Signature** | `undefined FUN_00668fef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x668fef\n0x668fef"]
    BB1["Block 1\n0x668ff1\n0x668ff7"]
    BB2["Block 2\n0x668ff8\n0x669002"]
    BB3["Block 3\n0x66900d\n0x66900d"]
    BB4["Block 4\n0x66900f\n0x669023"]
    BB5["Block 5\n0x669024\n0x669026"]
    BB6["Block 6\n0x669028\n0x669039"]
    BB7["Block 7\n0x669057\n0x66905a"]
    BB8["Block 8\n0x66905c\n0x669064"]
    BB9["Block 9\n0x669065\n0x669065"]
    BB10["Block 10\n0x66906a\n0x669076"]
    BB11["Block 11\n0x669040\n0x66904b"]
    BB12["Block 12\n0x66904d\n0x669056"]
    BB13["Block 13\n0x669004\n0x669004"]
    BB14["Block 14\n0x669009\n0x66900c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668fef | 0x668fef | 0 | 2 |
| 1 | 0x668ff1 | 0x668ff7 | 1 | 0 |
| 2 | 0x668ff8 | 0x669002 | 1 | 2 |
| 3 | 0x66900d | 0x66900d | 1 | 2 |
| 4 | 0x66900f | 0x669023 | 1 | 0 |
| 5 | 0x669024 | 0x669026 | 1 | 2 |
| 6 | 0x669028 | 0x669039 | 1 | 5 |
| 7 | 0x669057 | 0x66905a | 1 | 2 |
| 8 | 0x66905c | 0x669064 | 1 | 0 |
| 9 | 0x669065 | 0x669065 | 2 | 1 |
| 10 | 0x66906a | 0x669076 | 2 | 0 |
| 11 | 0x669040 | 0x66904b | 1 | 2 |
| 12 | 0x66904d | 0x669056 | 1 | 0 |
| 13 | 0x669004 | 0x669004 | 1 | 1 |
| 14 | 0x669009 | 0x66900c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EAX` | local | 4 |
| `in_EDX` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x667720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x668fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00668fef["FUN_00668fef"]
    FUN_00401163_caller["FUN_00401163"]
    FUN_00401163_caller --> FUN_00668fef
    FUN_00667720_callee["FUN_00667720"]
    FUN_00668fef -->|"call"| FUN_00667720_callee
    FUN_00668fe0_callee["FUN_00668fe0"]
    FUN_00668fef -->|"call"| FUN_00668fe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401163` | `—` | `0x401163` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00667720` | `—` | `0x667720` | `0x669065` | No | No |  |
| `FUN_00668fe0` | `—` | `0x668fe0` | `0x669076` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401168` | FUN_00401163 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x668ff8` | FUN_00668fef | FUN_00668fef | — | CONDITIONAL_JUMP | No | Yes |
