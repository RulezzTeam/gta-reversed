# Function: `FUN_005e4760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4760` |
| **Signature** | `undefined FUN_005e4760(void)` |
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
    BB0["Block 0\n0x5e4760\n0x5e478a"]
    BB1["Block 1\n0x5e478c\n0x5e478c"]
    BB2["Block 2\n0x5e478f\n0x5e4790"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4760 | 0x5e478a | 0 | 2 |
| 1 | 0x5e478c | 0x5e478c | 1 | 1 |
| 2 | 0x5e478f | 0x5e4790 | 2 | 0 |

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
    FUN_005e4760["FUN_005e4760"]
    Unwind_00838db0_caller["Unwind@00838db0"]
    Unwind_00838db0_caller --> FUN_005e4760
    Unwind_0083edcb_caller["Unwind@0083edcb"]
    Unwind_0083edcb_caller --> FUN_005e4760
    Unwind_00837d5b_caller["Unwind@00837d5b"]
    Unwind_00837d5b_caller --> FUN_005e4760
    Unwind_00838316_caller["Unwind@00838316"]
    Unwind_00838316_caller --> FUN_005e4760
    Unwind_00838300_caller["Unwind@00838300"]
    Unwind_00838300_caller --> FUN_005e4760
    Unwind_0083edd6_caller["Unwind@0083edd6"]
    Unwind_0083edd6_caller --> FUN_005e4760
    Unwind_00837d66_caller["Unwind@00837d66"]
    Unwind_00837d66_caller --> FUN_005e4760
    Unwind_00837dc6_caller["Unwind@00837dc6"]
    Unwind_00837dc6_caller --> FUN_005e4760
    Unwind_0083edf7_caller["Unwind@0083edf7"]
    Unwind_0083edf7_caller --> FUN_005e4760
    Unwind_00837ba8_caller["Unwind@00837ba8"]
    Unwind_00837ba8_caller --> FUN_005e4760
    FUN_005de3e0_caller["FUN_005de3e0"]
    FUN_005de3e0_caller --> FUN_005e4760
    FUN_0060a9a0_caller["FUN_0060a9a0"]
    FUN_0060a9a0_caller --> FUN_005e4760
    Unwind_00837890_caller["Unwind@00837890"]
    Unwind_00837890_caller --> FUN_005e4760
    Unwind_0083830b_caller["Unwind@0083830b"]
    Unwind_0083830b_caller --> FUN_005e4760
    Unwind_0083890e_caller["Unwind@0083890e"]
    Unwind_0083890e_caller --> FUN_005e4760
    Unwind_0083ed70_caller["Unwind@0083ed70"]
    Unwind_0083ed70_caller --> FUN_005e4760
    Unwind_008388f2_caller["Unwind@008388f2"]
    Unwind_008388f2_caller --> FUN_005e4760
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838db0` | `—` | `0x838db0` |
| `Unwind@0083edcb` | `—` | `0x83edcb` |
| `Unwind@00837d5b` | `—` | `0x837d5b` |
| `Unwind@00838316` | `—` | `0x838316` |
| `Unwind@00838300` | `—` | `0x838300` |
| `Unwind@0083edd6` | `—` | `0x83edd6` |
| `Unwind@00837d66` | `—` | `0x837d66` |
| `Unwind@00837dc6` | `—` | `0x837dc6` |
| `Unwind@0083edf7` | `—` | `0x83edf7` |
| `Unwind@00837ba8` | `—` | `0x837ba8` |
| `FUN_005de3e0` | `—` | `0x5de3e0` |
| `FUN_0060a9a0` | `—` | `0x60a9a0` |
| `Unwind@00837890` | `—` | `0x837890` |
| `Unwind@0083830b` | `—` | `0x83830b` |
| `Unwind@0083890e` | `—` | `0x83890e` |
| `Unwind@0083ed70` | `—` | `0x83ed70` |
| `Unwind@008388f2` | `—` | `0x8388f2` |
| `Unwind@0083edc0` | `—` | `0x83edc0` |
| `Unwind@0083ee7b` | `—` | `0x83ee7b` |
| `Unwind@00838900` | `—` | `0x838900` |
| `Unwind@0083edec` | `—` | `0x83edec` |
| `Unwind@00837bb6` | `—` | `0x837bb6` |
| `Unwind@00837db0` | `—` | `0x837db0` |
| `Unwind@00837d50` | `—` | `0x837d50` |
| `FUN_005ddc30` | `—` | `0x5ddc30` |
| `FUN_005de2c0` | `—` | `0x5de2c0` |
| `Unwind@00837dbb` | `—` | `0x837dbb` |
| `Unwind@0083838c` | `—` | `0x83838c` |
| `Unwind@008378e0` | `—` | `0x8378e0` |
| `Unwind@00837bc4` | `—` | `0x837bc4` |
| `Unwind@0083ede1` | `—` | `0x83ede1` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 1 |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837897` | Unwind@00837890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8378e4` | Unwind@008378e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837bbd` | Unwind@00837bb6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837baf` | Unwind@00837ba8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837bcb` | Unwind@00837bc4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d54` | Unwind@00837d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d6a` | Unwind@00837d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d5f` | Unwind@00837d5b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837db4` | Unwind@00837db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837dca` | Unwind@00837dc6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837dbf` | Unwind@00837dbb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838304` | Unwind@00838300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83831a` | Unwind@00838316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83830f` | Unwind@0083830b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838393` | Unwind@0083838c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8388f9` | Unwind@008388f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838915` | Unwind@0083890e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838907` | Unwind@00838900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838db4` | Unwind@00838db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed74` | Unwind@0083ed70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83edc4` | Unwind@0083edc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83edcf` | Unwind@0083edcb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83edda` | Unwind@0083edd6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ede5` | Unwind@0083ede1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83edf0` | Unwind@0083edec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83edfb` | Unwind@0083edf7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ee7f` | Unwind@0083ee7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddc40` | FUN_005ddc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de2d0` | FUN_005de2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de3f0` | FUN_005de3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a9b0` | FUN_0060a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
