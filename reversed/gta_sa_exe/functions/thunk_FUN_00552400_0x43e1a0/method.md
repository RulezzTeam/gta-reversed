# Function: `thunk_FUN_00552400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e1a0` |
| **Signature** | `undefined thunk_FUN_00552400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00552400` @ `0x552400` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x43e1a0\n0x552405"]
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
| 0 | 0x43e1a0 | 0x552405 | 0 | 1 |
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
    thunk_FUN_00552400["thunk_FUN_00552400"]
    Unwind_0083cca0_caller["Unwind@0083cca0"]
    Unwind_0083cca0_caller --> thunk_FUN_00552400
    Unwind_00837810_caller["Unwind@00837810"]
    Unwind_00837810_caller --> thunk_FUN_00552400
    Unwind_00837818_caller["Unwind@00837818"]
    Unwind_00837818_caller --> thunk_FUN_00552400
    Unwind_0083cc20_caller["Unwind@0083cc20"]
    Unwind_0083cc20_caller --> thunk_FUN_00552400
    Unwind_00837730_caller["Unwind@00837730"]
    Unwind_00837730_caller --> thunk_FUN_00552400
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083cca0` | `—` | `0x83cca0` |
| `Unwind@00837810` | `—` | `0x837810` |
| `Unwind@00837818` | `—` | `0x837818` |
| `Unwind@0083cc20` | `—` | `0x83cc20` |
| `Unwind@00837730` | `—` | `0x837730` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74484` | `0xb74484` | .data | 33 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837733` | Unwind@00837730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837813` | Unwind@00837810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83781b` | Unwind@00837818 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cc26` | Unwind@0083cc20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cca3` | Unwind@0083cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84ea10` | — | — | DATA | No | Yes |
| `0x8564c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x552400` | FUN_00552400 | thunk_FUN_00552400 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
