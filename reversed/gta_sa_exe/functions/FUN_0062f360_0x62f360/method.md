# Function: `FUN_0062f360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f360` |
| **Signature** | `undefined FUN_0062f360(void)` |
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
    BB0["Block 0\n0x62f360\n0x62f366"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f360 | 0x62f366 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062f360["FUN_0062f360"]
    Unwind_0083fe2c_caller["Unwind@0083fe2c"]
    Unwind_0083fe2c_caller --> FUN_0062f360
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_0062f360
    Unwind_0083fe76_caller["Unwind@0083fe76"]
    Unwind_0083fe76_caller --> FUN_0062f360
    Unwind_00842b70_caller["Unwind@00842b70"]
    Unwind_00842b70_caller --> FUN_0062f360
    Unwind_0083ff1b_caller["Unwind@0083ff1b"]
    Unwind_0083ff1b_caller --> FUN_0062f360
    Unwind_00845850_caller["Unwind@00845850"]
    Unwind_00845850_caller --> FUN_0062f360
    Unwind_008409d0_caller["Unwind@008409d0"]
    Unwind_008409d0_caller --> FUN_0062f360
    Unwind_00840900_caller["Unwind@00840900"]
    Unwind_00840900_caller --> FUN_0062f360
    FUN_004b8750_caller["FUN_004b8750"]
    FUN_004b8750_caller --> FUN_0062f360
    Unwind_00841380_caller["Unwind@00841380"]
    Unwind_00841380_caller --> FUN_0062f360
    Unwind_00844e60_caller["Unwind@00844e60"]
    Unwind_00844e60_caller --> FUN_0062f360
    Unwind_008478a0_caller["Unwind@008478a0"]
    Unwind_008478a0_caller --> FUN_0062f360
    Unwind_00843190_caller["Unwind@00843190"]
    Unwind_00843190_caller --> FUN_0062f360
    FUN_00628a76_caller["FUN_00628a76"]
    FUN_00628a76_caller --> FUN_0062f360
    Unwind_00842fe0_caller["Unwind@00842fe0"]
    Unwind_00842fe0_caller --> FUN_0062f360
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_0062f360
    Unwind_0083fd40_caller["Unwind@0083fd40"]
    Unwind_0083fd40_caller --> FUN_0062f360
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0062f360 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083fe2c` | `—` | `0x83fe2c` |
| `FUN_00625e76` | `—` | `0x625e76` |
| `Unwind@0083fe76` | `—` | `0x83fe76` |
| `Unwind@00842b70` | `—` | `0x842b70` |
| `Unwind@0083ff1b` | `—` | `0x83ff1b` |
| `Unwind@00845850` | `—` | `0x845850` |
| `Unwind@008409d0` | `—` | `0x8409d0` |
| `Unwind@00840900` | `—` | `0x840900` |
| `FUN_004b8750` | `—` | `0x4b8750` |
| `Unwind@00841380` | `—` | `0x841380` |
| `Unwind@00844e60` | `—` | `0x844e60` |
| `Unwind@008478a0` | `—` | `0x8478a0` |
| `Unwind@00843190` | `—` | `0x843190` |
| `FUN_00628a76` | `—` | `0x628a76` |
| `Unwind@00842fe0` | `—` | `0x842fe0` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `Unwind@0083fd40` | `—` | `0x83fd40` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_0066c4e0` | `—` | `0x66c4e0` |
| `Unwind@00845260` | `—` | `0x845260` |
| `Unwind@00838000` | `—` | `0x838000` |
| `FUN_00637480` | `—` | `0x637480` |
| `Unwind@008409f0` | `—` | `0x8409f0` |
| `Unwind@00844c70` | `—` | `0x844c70` |
| `Unwind@00838bc0` | `—` | `0x838bc0` |
| `Unwind@00843a80` | `—` | `0x843a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x62f366` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838003` | Unwind@00838000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838bc3` | Unwind@00838bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fd43` | Unwind@0083fd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fe2f` | Unwind@0083fe2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fe79` | Unwind@0083fe76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ff1e` | Unwind@0083ff1b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x840903` | Unwind@00840900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8409d3` | Unwind@008409d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8409f3` | Unwind@008409f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841383` | Unwind@00841380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842b73` | Unwind@00842b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842fe3` | Unwind@00842fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843193` | Unwind@00843190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843a83` | Unwind@00843a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844c73` | Unwind@00844c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844e63` | Unwind@00844e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845263` | Unwind@00845260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x845853` | Unwind@00845850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8478a3` | Unwind@008478a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625f55` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628b3a` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637483` | FUN_00637480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c5b3` | FUN_0066c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8756` | FUN_004b8750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f07b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49610b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c6a` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6270dd` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a833` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6495f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b572` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d0f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d1d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6584bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66510b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667dfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672f0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86dd2c` | — | FUN_0062f360 | — | DATA | Yes | Yes |
