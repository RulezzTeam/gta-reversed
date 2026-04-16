# Function: `FUN_00552400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552400` |
| **Signature** | `undefined FUN_00552400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x552400\n0x552405"]
    BB1["Block 1\n0x552405\n0x552405"]
    BB2["Block 2\n0x552461\n0x552462"]
    BB3["Block 3\n0x552410\n0x55241b"]
    BB4["Block 4\n0x552425\n0x552425"]
    BB5["Block 5\n0x552427\n0x55242c"]
    BB6["Block 6\n0x552436\n0x552438"]
    BB7["Block 7\n0x55241d\n0x552421"]
    BB8["Block 8\n0x55243b\n0x552456"]
    BB9["Block 9\n0x552458\n0x552458"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552400 | 0x552405 | 0 | 1 |
| 1 | 0x552405 | 0x552405 | 3 | 2 |
| 2 | 0x552461 | 0x552462 | 1 | 0 |
| 3 | 0x552410 | 0x55241b | 1 | 2 |
| 4 | 0x552425 | 0x552425 | 2 | 2 |
| 5 | 0x552427 | 0x55242c | 1 | 2 |
| 6 | 0x552436 | 0x552438 | 1 | 1 |
| 7 | 0x55241d | 0x552421 | 1 | 1 |
| 8 | 0x55243b | 0x552456 | 3 | 2 |
| 9 | 0x552458 | 0x552458 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552400["FUN_00552400"]
    FUN_00563130_caller["FUN_00563130"]
    FUN_00563130_caller --> FUN_00552400
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_00552400
    FUN_0043f4b0_caller["FUN_0043f4b0"]
    FUN_0043f4b0_caller --> FUN_00552400
    FUN_00552520_caller["FUN_00552520"]
    FUN_00552520_caller --> FUN_00552400
    FUN_00564050_caller["FUN_00564050"]
    FUN_00564050_caller --> FUN_00552400
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00563130` | `—` | `0x563130` |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_0043f4b0` | `—` | `0x43f4b0` |
| `FUN_00552520` | `—` | `0x552520` |
| `FUN_00564050` | `—` | `0x564050` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74484` | `0xb74484` | .data | 33 |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e1a0` | thunk_FUN_00552400 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x43f5e3` | FUN_0043f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f608` | FUN_0043f4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55257a` | FUN_00552520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5641fe` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564249` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563167` | FUN_00563130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440f6d` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441083` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
