# Function: `FUN_00420f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420f30` |
| **Signature** | `undefined FUN_00420f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420f30\n0x420f36"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420f30 | 0x420f36 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4af890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00420f30["FUN_00420f30"]
    Unwind_0083ea38_caller["Unwind@0083ea38"]
    Unwind_0083ea38_caller --> FUN_00420f30
    Unwind_0083ee20_caller["Unwind@0083ee20"]
    Unwind_0083ee20_caller --> FUN_00420f30
    Unwind_0083e93d_caller["Unwind@0083e93d"]
    Unwind_0083e93d_caller --> FUN_00420f30
    Unwind_0083ea30_caller["Unwind@0083ea30"]
    Unwind_0083ea30_caller --> FUN_00420f30
    FUN_00420fb0_caller["FUN_00420fb0"]
    FUN_00420fb0_caller --> FUN_00420f30
    Unwind_00847038_caller["Unwind@00847038"]
    Unwind_00847038_caller --> FUN_00420f30
    Unwind_00837570_caller["Unwind@00837570"]
    Unwind_00837570_caller --> FUN_00420f30
    Unwind_00847030_caller["Unwind@00847030"]
    Unwind_00847030_caller --> FUN_00420f30
    Unwind_00837550_caller["Unwind@00837550"]
    Unwind_00837550_caller --> FUN_00420f30
    Unwind_0084708d_caller["Unwind@0084708d"]
    Unwind_0084708d_caller --> FUN_00420f30
    Unwind_0083d9fb_caller["Unwind@0083d9fb"]
    Unwind_0083d9fb_caller --> FUN_00420f30
    Unwind_0083e969_caller["Unwind@0083e969"]
    Unwind_0083e969_caller --> FUN_00420f30
    Unwind_0083747e_caller["Unwind@0083747e"]
    Unwind_0083747e_caller --> FUN_00420f30
    Unwind_008470a0_caller["Unwind@008470a0"]
    Unwind_008470a0_caller --> FUN_00420f30
    FUN_004af890_callee["FUN_004af890"]
    FUN_00420f30 -->|"call"| FUN_004af890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083ea38` | `—` | `0x83ea38` |
| `Unwind@0083ee20` | `—` | `0x83ee20` |
| `Unwind@0083e93d` | `—` | `0x83e93d` |
| `Unwind@0083ea30` | `—` | `0x83ea30` |
| `FUN_00420fb0` | `—` | `0x420fb0` |
| `Unwind@00847038` | `—` | `0x847038` |
| `Unwind@00837570` | `—` | `0x837570` |
| `Unwind@00847030` | `—` | `0x847030` |
| `Unwind@00837550` | `—` | `0x837550` |
| `Unwind@0084708d` | `—` | `0x84708d` |
| `Unwind@0083d9fb` | `—` | `0x83d9fb` |
| `Unwind@0083e969` | `—` | `0x83e969` |
| `Unwind@0083747e` | `—` | `0x83747e` |
| `Unwind@008470a0` | `—` | `0x8470a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004af890` | `—` | `0x4af890` | `0x420f36` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837481` | Unwind@0083747e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837553` | Unwind@00837550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837573` | Unwind@00837570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d9fe` | Unwind@0083d9fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e943` | Unwind@0083e93d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e96f` | Unwind@0083e969 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea3b` | Unwind@0083ea38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ea33` | Unwind@0083ea30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ee23` | Unwind@0083ee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847033` | Unwind@00847030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84703b` | Unwind@00847038 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847090` | Unwind@0084708d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8470a3` | Unwind@008470a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420fb3` | FUN_00420fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858e68` | — | FUN_00420f30 | — | DATA | Yes | Yes |
