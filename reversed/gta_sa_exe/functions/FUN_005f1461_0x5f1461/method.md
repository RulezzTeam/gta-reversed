# Function: `FUN_005f1461`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1461` |
| **Signature** | `undefined FUN_005f1461(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1461\n0x5f1461"]
    BB1["Block 1\n0x5f1461\n0x5f1469"]
    BB2["Block 2\n0x5f146b\n0x5f146f"]
    BB3["Block 3\n0x5f1470\n0x5f1478"]
    BB4["Block 4\n0x5f147a\n0x5f147e"]
    BB5["Block 5\n0x5f147f\n0x5f14b4"]
    BB6["Block 6\n0x5f14b6\n0x5f14d8"]
    BB7["Block 7\n0x5f14ee\n0x5f14f4"]
    BB8["Block 8\n0x5f14da\n0x5f14e1"]
    BB9["Block 9\n0x5f14e7\n0x5f14ed"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1461 | 0x5f1461 | 0 | 1 |
| 1 | 0x5f1461 | 0x5f1469 | 2 | 2 |
| 2 | 0x5f146b | 0x5f146f | 1 | 1 |
| 3 | 0x5f1470 | 0x5f1478 | 2 | 2 |
| 4 | 0x5f147a | 0x5f147e | 1 | 1 |
| 5 | 0x5f147f | 0x5f14b4 | 2 | 2 |
| 6 | 0x5f14b6 | 0x5f14d8 | 1 | 2 |
| 7 | 0x5f14ee | 0x5f14f4 | 1 | 0 |
| 8 | 0x5f14da | 0x5f14e1 | 2 | 2 |
| 9 | 0x5f14e7 | 0x5f14ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EDX` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 3 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1461["FUN_005f1461"]
    FUN_004014d8_caller["FUN_004014d8"]
    FUN_004014d8_caller --> FUN_005f1461
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004014d8` | `—` | `0x4014d8` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f14e1` | FUN_005f1461 | — | CONDITIONAL_JUMP | No | Yes |
| `0x4014dd` | FUN_004014d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
