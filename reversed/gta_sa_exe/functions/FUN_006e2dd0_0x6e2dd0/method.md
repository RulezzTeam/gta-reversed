# Function: `FUN_006e2dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2dd0` |
| **Signature** | `undefined FUN_006e2dd0(void)` |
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
    BB0["Block 0\n0x6e2dd0\n0x6e2dfa"]
    BB1["Block 1\n0x6e2dfc\n0x6e2dfc"]
    BB2["Block 2\n0x6e2dff\n0x6e2e00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2dd0 | 0x6e2dfa | 0 | 2 |
| 1 | 0x6e2dfc | 0x6e2dfc | 1 | 1 |
| 2 | 0x6e2dff | 0x6e2e00 | 2 | 0 |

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
    FUN_006e2dd0["FUN_006e2dd0"]
    Unwind_0083d623_caller["Unwind@0083d623"]
    Unwind_0083d623_caller --> FUN_006e2dd0
    Unwind_00837ac3_caller["Unwind@00837ac3"]
    Unwind_00837ac3_caller --> FUN_006e2dd0
    Unwind_0083d656_caller["Unwind@0083d656"]
    Unwind_0083d656_caller --> FUN_006e2dd0
    Unwind_00837b3a_caller["Unwind@00837b3a"]
    Unwind_00837b3a_caller --> FUN_006e2dd0
    Unwind_00837a90_caller["Unwind@00837a90"]
    Unwind_00837a90_caller --> FUN_006e2dd0
    Unwind_00837af6_caller["Unwind@00837af6"]
    Unwind_00837af6_caller --> FUN_006e2dd0
    Unwind_0083d689_caller["Unwind@0083d689"]
    Unwind_0083d689_caller --> FUN_006e2dd0
    Unwind_00837b18_caller["Unwind@00837b18"]
    Unwind_00837b18_caller --> FUN_006e2dd0
    Unwind_00837aa1_caller["Unwind@00837aa1"]
    Unwind_00837aa1_caller --> FUN_006e2dd0
    Unwind_00837ab2_caller["Unwind@00837ab2"]
    Unwind_00837ab2_caller --> FUN_006e2dd0
    Unwind_0083d612_caller["Unwind@0083d612"]
    Unwind_0083d612_caller --> FUN_006e2dd0
    Unwind_0083d634_caller["Unwind@0083d634"]
    Unwind_0083d634_caller --> FUN_006e2dd0
    Unwind_00837ad4_caller["Unwind@00837ad4"]
    Unwind_00837ad4_caller --> FUN_006e2dd0
    Unwind_00837ae5_caller["Unwind@00837ae5"]
    Unwind_00837ae5_caller --> FUN_006e2dd0
    Unwind_0083d645_caller["Unwind@0083d645"]
    Unwind_0083d645_caller --> FUN_006e2dd0
    Unwind_0083d667_caller["Unwind@0083d667"]
    Unwind_0083d667_caller --> FUN_006e2dd0
    Unwind_00837b29_caller["Unwind@00837b29"]
    Unwind_00837b29_caller --> FUN_006e2dd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d623` | `—` | `0x83d623` |
| `Unwind@00837ac3` | `—` | `0x837ac3` |
| `Unwind@0083d656` | `—` | `0x83d656` |
| `Unwind@00837b3a` | `—` | `0x837b3a` |
| `Unwind@00837a90` | `—` | `0x837a90` |
| `Unwind@00837af6` | `—` | `0x837af6` |
| `Unwind@0083d689` | `—` | `0x83d689` |
| `Unwind@00837b18` | `—` | `0x837b18` |
| `Unwind@00837aa1` | `—` | `0x837aa1` |
| `Unwind@00837ab2` | `—` | `0x837ab2` |
| `Unwind@0083d612` | `—` | `0x83d612` |
| `Unwind@0083d634` | `—` | `0x83d634` |
| `Unwind@00837ad4` | `—` | `0x837ad4` |
| `Unwind@00837ae5` | `—` | `0x837ae5` |
| `Unwind@0083d645` | `—` | `0x83d645` |
| `Unwind@0083d667` | `—` | `0x83d667` |
| `Unwind@00837b29` | `—` | `0x837b29` |
| `Unwind@0083d678` | `—` | `0x83d678` |
| `Unwind@0083d5f0` | `—` | `0x83d5f0` |
| `Unwind@00837b07` | `—` | `0x837b07` |
| `Unwind@0083d601` | `—` | `0x83d601` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 1 |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837a98` | Unwind@00837a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837aa9` | Unwind@00837aa1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837aba` | Unwind@00837ab2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837acb` | Unwind@00837ac3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837adc` | Unwind@00837ad4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837aed` | Unwind@00837ae5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837afe` | Unwind@00837af6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b0f` | Unwind@00837b07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b20` | Unwind@00837b18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b31` | Unwind@00837b29 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b42` | Unwind@00837b3a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d5f8` | Unwind@0083d5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d609` | Unwind@0083d601 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d61a` | Unwind@0083d612 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d62b` | Unwind@0083d623 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d63c` | Unwind@0083d634 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d64d` | Unwind@0083d645 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d65e` | Unwind@0083d656 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d66f` | Unwind@0083d667 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d680` | Unwind@0083d678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d691` | Unwind@0083d689 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
