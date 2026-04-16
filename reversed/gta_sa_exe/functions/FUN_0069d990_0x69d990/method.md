# Function: `FUN_0069d990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d990` |
| **Signature** | `undefined FUN_0069d990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x69d990\n0x69d9b3"]
    BB1["Block 1\n0x69d9b5\n0x69d9b5"]
    BB2["Block 2\n0x69d9b8\n0x69d9b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d990 | 0x69d9b3 | 0 | 2 |
| 1 | 0x69d9b5 | 0x69d9b5 | 1 | 1 |
| 2 | 0x69d9b8 | 0x69d9b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069d990["FUN_0069d990"]
    Unwind_0083e470_caller["Unwind@0083e470"]
    Unwind_0083e470_caller --> FUN_0069d990
    Unwind_0083e450_caller["Unwind@0083e450"]
    Unwind_0083e450_caller --> FUN_0069d990
    Unwind_0083dfe0_caller["Unwind@0083dfe0"]
    Unwind_0083dfe0_caller --> FUN_0069d990
    Unwind_0083e47b_caller["Unwind@0083e47b"]
    Unwind_0083e47b_caller --> FUN_0069d990
    FUN_005f6900_caller["FUN_005f6900"]
    FUN_005f6900_caller --> FUN_0069d990
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e470` | `—` | `0x83e470` |
| `Unwind@0083e450` | `—` | `0x83e450` |
| `Unwind@0083dfe0` | `—` | `0x83dfe0` |
| `Unwind@0083e47b` | `—` | `0x83e47b` |
| `FUN_005f6900` | `—` | `0x5f6900` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744bc` | `0xb744bc` | .data | 1 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83dfe4` | Unwind@0083dfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e454` | Unwind@0083e450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e474` | Unwind@0083e470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e47f` | Unwind@0083e47b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6910` | FUN_005f6900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb744bc` | — | FUN_0069d990 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
