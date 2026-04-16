# Function: `thunk_FUN_01564fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b7d0` |
| **Signature** | `undefined thunk_FUN_01564fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564fd0` @ `0x1564fd0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b7d0\n0x1564ffa"]
    BB1["Block 1\n0x1564ffc\n0x1564ffc"]
    BB2["Block 2\n0x1564fff\n0x1565000"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b7d0 | 0x1564ffa | 0 | 2 |
| 1 | 0x1564ffc | 0x1564ffc | 1 | 1 |
| 2 | 0x1564fff | 0x1565000 | 2 | 0 |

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
    thunk_FUN_01564fd0["thunk_FUN_01564fd0"]
    FUN_006550d0_caller["FUN_006550d0"]
    FUN_006550d0_caller --> thunk_FUN_01564fd0
    FUN_00656b00_caller["FUN_00656b00"]
    FUN_00656b00_caller --> thunk_FUN_01564fd0
    FUN_00643490_caller["FUN_00643490"]
    FUN_00643490_caller --> thunk_FUN_01564fd0
    FUN_0064a580_caller["FUN_0064a580"]
    FUN_0064a580_caller --> thunk_FUN_01564fd0
    FUN_0066eb70_caller["FUN_0066eb70"]
    FUN_0066eb70_caller --> thunk_FUN_01564fd0
    FUN_0066e050_caller["FUN_0066e050"]
    FUN_0066e050_caller --> thunk_FUN_01564fd0
    FUN_00654950_caller["FUN_00654950"]
    FUN_00654950_caller --> thunk_FUN_01564fd0
    FUN_00695dc0_caller["FUN_00695dc0"]
    FUN_00695dc0_caller --> thunk_FUN_01564fd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006550d0` | `—` | `0x6550d0` |
| `FUN_00656b00` | `—` | `0x656b00` |
| `FUN_00643490` | `—` | `0x643490` |
| `FUN_0064a580` | `—` | `0x64a580` |
| `FUN_0066eb70` | `—` | `0x66eb70` |
| `FUN_0066e050` | `—` | `0x66e050` |
| `FUN_00654950` | `—` | `0x654950` |
| `FUN_00695dc0` | `—` | `0x695dc0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744b0` | `0xb744b0` | .data | 1 |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6434c3` | FUN_00643490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a5c3` | FUN_0064a580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654983` | FUN_00654950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654993` | FUN_00654950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655113` | FUN_006550d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656b43` | FUN_00656b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e083` | FUN_0066e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66eba3` | FUN_0066eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695e03` | FUN_00695dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564fd0` | FUN_01564fd0 | thunk_FUN_01564fd0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
