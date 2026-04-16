# Function: `FUN_005eafe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eafe0` |
| **Signature** | `undefined FUN_005eafe0(void)` |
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
    BB0["Block 0\n0x5eafe0\n0x5eb00a"]
    BB1["Block 1\n0x5eb00c\n0x5eb00c"]
    BB2["Block 2\n0x5eb00f\n0x5eb010"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eafe0 | 0x5eb00a | 0 | 2 |
| 1 | 0x5eb00c | 0x5eb00c | 1 | 1 |
| 2 | 0x5eb00f | 0x5eb010 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eafe0["FUN_005eafe0"]
    Unwind_0083dd60_caller["Unwind@0083dd60"]
    Unwind_0083dd60_caller --> FUN_005eafe0
    Unwind_0083ddad_caller["Unwind@0083ddad"]
    Unwind_0083ddad_caller --> FUN_005eafe0
    Unwind_0083dd6b_caller["Unwind@0083dd6b"]
    Unwind_0083dd6b_caller --> FUN_005eafe0
    Unwind_0083dd76_caller["Unwind@0083dd76"]
    Unwind_0083dd76_caller --> FUN_005eafe0
    Unwind_0083dd81_caller["Unwind@0083dd81"]
    Unwind_0083dd81_caller --> FUN_005eafe0
    Unwind_0083dd8c_caller["Unwind@0083dd8c"]
    Unwind_0083dd8c_caller --> FUN_005eafe0
    Unwind_0083dd97_caller["Unwind@0083dd97"]
    Unwind_0083dd97_caller --> FUN_005eafe0
    Unwind_0083dda2_caller["Unwind@0083dda2"]
    Unwind_0083dda2_caller --> FUN_005eafe0
    Unwind_0083ddc3_caller["Unwind@0083ddc3"]
    Unwind_0083ddc3_caller --> FUN_005eafe0
    Unwind_0083ddb8_caller["Unwind@0083ddb8"]
    Unwind_0083ddb8_caller --> FUN_005eafe0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083dd60` | `—` | `0x83dd60` |
| `Unwind@0083ddad` | `—` | `0x83ddad` |
| `Unwind@0083dd6b` | `—` | `0x83dd6b` |
| `Unwind@0083dd76` | `—` | `0x83dd76` |
| `Unwind@0083dd81` | `—` | `0x83dd81` |
| `Unwind@0083dd8c` | `—` | `0x83dd8c` |
| `Unwind@0083dd97` | `—` | `0x83dd97` |
| `Unwind@0083dda2` | `—` | `0x83dda2` |
| `Unwind@0083ddc3` | `—` | `0x83ddc3` |
| `Unwind@0083ddb8` | `—` | `0x83ddb8` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744c4` | `0xb744c4` | .data | 1 |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83dd64` | Unwind@0083dd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dd6f` | Unwind@0083dd6b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dd7a` | Unwind@0083dd76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dd85` | Unwind@0083dd81 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dd90` | Unwind@0083dd8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dd9b` | Unwind@0083dd97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dda6` | Unwind@0083dda2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ddb1` | Unwind@0083ddad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ddbc` | Unwind@0083ddb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ddc7` | Unwind@0083ddc3 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
