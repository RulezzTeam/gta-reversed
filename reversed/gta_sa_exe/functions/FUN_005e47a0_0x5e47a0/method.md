# Function: `FUN_005e47a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e47a0` |
| **Signature** | `undefined FUN_005e47a0(void)` |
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
    BB0["Block 0\n0x5e47a0\n0x5e47ca"]
    BB1["Block 1\n0x5e47cc\n0x5e47cc"]
    BB2["Block 2\n0x5e47cf\n0x5e47d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e47a0 | 0x5e47ca | 0 | 2 |
| 1 | 0x5e47cc | 0x5e47cc | 1 | 1 |
| 2 | 0x5e47cf | 0x5e47d0 | 2 | 0 |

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
    FUN_005e47a0["FUN_005e47a0"]
    Unwind_00837a60_caller["Unwind@00837a60"]
    Unwind_00837a60_caller --> FUN_005e47a0
    Unwind_0083d6b0_caller["Unwind@0083d6b0"]
    Unwind_0083d6b0_caller --> FUN_005e47a0
    Unwind_00837a74_caller["Unwind@00837a74"]
    Unwind_00837a74_caller --> FUN_005e47a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00837a60` | `—` | `0x837a60` |
| `Unwind@0083d6b0` | `—` | `0x83d6b0` |
| `Unwind@00837a74` | `—` | `0x837a74` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 1 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837a6b` | Unwind@00837a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a7c` | Unwind@00837a74 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d6b8` | Unwind@0083d6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
