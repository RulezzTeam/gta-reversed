# Function: `FUN_00647950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647950` |
| **Signature** | `undefined FUN_00647950(void)` |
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
    BB0["Block 0\n0x647950\n0x647983"]
    BB1["Block 1\n0x647985\n0x647986"]
    BB2["Block 2\n0x64798b\n0x6479a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647950 | 0x647983 | 0 | 2 |
| 1 | 0x647985 | 0x647986 | 1 | 1 |
| 2 | 0x64798b | 0x6479a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00647950["FUN_00647950"]
    FUN_0064bf70_caller["FUN_0064bf70"]
    FUN_0064bf70_caller --> FUN_00647950
    Unwind_00843000_caller["Unwind@00843000"]
    Unwind_00843000_caller --> FUN_00647950
    Unwind_00841540_caller["Unwind@00841540"]
    Unwind_00841540_caller --> FUN_00647950
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_00647950
    Unwind_00842018_caller["Unwind@00842018"]
    Unwind_00842018_caller --> FUN_00647950
    Unwind_00841388_caller["Unwind@00841388"]
    Unwind_00841388_caller --> FUN_00647950
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_00647950
    FUN_004aff60_caller["FUN_004aff60"]
    FUN_004aff60_caller --> FUN_00647950
    Unwind_00837266_caller["Unwind@00837266"]
    Unwind_00837266_caller --> FUN_00647950
    Unwind_008382c0_caller["Unwind@008382c0"]
    Unwind_008382c0_caller --> FUN_00647950
    Unwind_00839f80_caller["Unwind@00839f80"]
    Unwind_00839f80_caller --> FUN_00647950
    FUN_005f7ad0_caller["FUN_005f7ad0"]
    FUN_005f7ad0_caller --> FUN_00647950
    Unwind_0083d450_caller["Unwind@0083d450"]
    Unwind_0083d450_caller --> FUN_00647950
    FUN_0063c670_caller["FUN_0063c670"]
    FUN_0063c670_caller --> FUN_00647950
    Unwind_008431d0_caller["Unwind@008431d0"]
    Unwind_008431d0_caller --> FUN_00647950
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_00647950
    FUN_0063b540_caller["FUN_0063b540"]
    FUN_0063b540_caller --> FUN_00647950
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00647950 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00647950 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064bf70` | `—` | `0x64bf70` |
| `Unwind@00843000` | `—` | `0x843000` |
| `Unwind@00841540` | `—` | `0x841540` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `Unwind@00842018` | `—` | `0x842018` |
| `Unwind@00841388` | `—` | `0x841388` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_004aff60` | `—` | `0x4aff60` |
| `Unwind@00837266` | `—` | `0x837266` |
| `Unwind@008382c0` | `—` | `0x8382c0` |
| `Unwind@00839f80` | `—` | `0x839f80` |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` |
| `Unwind@0083d450` | `—` | `0x83d450` |
| `FUN_0063c670` | `—` | `0x63c670` |
| `Unwind@008431d0` | `—` | `0x8431d0` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_0063b540` | `—` | `0x63b540` |
| `Unwind@00841850` | `—` | `0x841850` |
| `Unwind@0083e000` | `—` | `0x83e000` |
| `Unwind@00843020` | `—` | `0x843020` |
| `FUN_0064b5d8` | `—` | `0x64b5d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x647986` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x647995` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837269` | Unwind@00837266 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8382c6` | Unwind@008382c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839f83` | Unwind@00839f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d456` | Unwind@0083d450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e003` | Unwind@0083e000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84138b` | Unwind@00841388 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841543` | Unwind@00841540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841853` | Unwind@00841850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84201b` | Unwind@00842018 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843003` | Unwind@00843000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843023` | Unwind@00843020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8431d3` | Unwind@008431d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0004` | FUN_004aff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b7b7` | FUN_0064b5d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ba76` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5c7` | FUN_0063b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bf73` | FUN_0064bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0a88` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c3b7` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a7d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c706` | FUN_0063c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6411d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dfe2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7bc2` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a915` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
