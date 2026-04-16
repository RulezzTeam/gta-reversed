# Function: `FUN_0071fa53`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fa53` |
| **Signature** | `undefined FUN_0071fa53(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x71fa53\n0x71fa59"]
    BB1["Block 1\n0x71fa60\n0x71fa7f"]
    BB2["Block 2\n0x71fa81\n0x71fa81"]
    BB3["Block 3\n0x71fa86\n0x71faa9"]
    BB4["Block 4\n0x71facd\n0x71fad2"]
    BB5["Block 5\n0x71faab\n0x71fab6"]
    BB6["Block 6\n0x71facd\n0x71fad2"]
    BB7["Block 7\n0x71fab8\n0x71fac1"]
    BB8["Block 8\n0x71fac3\n0x71fac8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fa53 | 0x71fa59 | 0 | 1 |
| 1 | 0x71fa60 | 0x71fa7f | 2 | 2 |
| 2 | 0x71fa81 | 0x71fa81 | 1 | 1 |
| 3 | 0x71fa86 | 0x71faa9 | 2 | 2 |
| 4 | 0x71facd | 0x71fad2 | 1 | 0 |
| 5 | 0x71faab | 0x71fab6 | 1 | 2 |
| 6 | 0x71facd | 0x71fad2 | 1 | 0 |
| 7 | 0x71fab8 | 0x71fac1 | 1 | 2 |
| 8 | 0x71fac3 | 0x71fac8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `pfVar3` | local | 3 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 3 |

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
    FUN_0071fa53["FUN_0071fa53"]
    FUN_004063fd_caller["FUN_004063fd"]
    FUN_004063fd_caller --> FUN_0071fa53
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004063fd` | `—` | `0x4063fd` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40640e` | FUN_004063fd | — | UNCONDITIONAL_CALL | Yes | Yes |
