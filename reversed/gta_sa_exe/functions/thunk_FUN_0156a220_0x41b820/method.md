# Function: `thunk_FUN_0156a220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b820` |
| **Signature** | `undefined thunk_FUN_0156a220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a220` @ `0x156a220` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b820\n0x156a24c"]
    BB1["Block 1\n0x156a24e\n0x156a24e"]
    BB2["Block 2\n0x156a251\n0x156a252"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b820 | 0x156a24c | 0 | 2 |
| 1 | 0x156a24e | 0x156a24e | 1 | 1 |
| 2 | 0x156a251 | 0x156a252 | 2 | 0 |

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
    thunk_FUN_0156a220["thunk_FUN_0156a220"]
    FUN_006709f0_caller["FUN_006709f0"]
    FUN_006709f0_caller --> thunk_FUN_0156a220
    FUN_0066ba70_caller["FUN_0066ba70"]
    FUN_0066ba70_caller --> thunk_FUN_0156a220
    Unwind_00845ad8_caller["Unwind@00845ad8"]
    Unwind_00845ad8_caller --> thunk_FUN_0156a220
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006709f0` | `—` | `0x6709f0` |
| `FUN_0066ba70` | `—` | `0x66ba70` |
| `Unwind@00845ad8` | `—` | `0x845ad8` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744b4` | `0xb744b4` | .data | 1 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x845adc` | Unwind@00845ad8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ba80` | FUN_0066ba70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670a36` | FUN_006709f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a220` | FUN_0156a220 | thunk_FUN_0156a220 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
