# Function: `FUN_004241c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4241c0` |
| **Signature** | `undefined FUN_004241c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4241c0\n0x4241d1"]
    BB1["Block 1\n0x4241e5\n0x4241ee"]
    BB2["Block 2\n0x4241d3\n0x4241e2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4241c0 | 0x4241d1 | 0 | 2 |
| 1 | 0x4241e5 | 0x4241ee | 1 | 0 |
| 2 | 0x4241d3 | 0x4241e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004241c0["FUN_004241c0"]
    FUN_006e4160_caller["FUN_006e4160"]
    FUN_006e4160_caller --> FUN_004241c0
    FUN_0066dce0_caller["FUN_0066dce0"]
    FUN_0066dce0_caller --> FUN_004241c0
    FUN_00602c00_caller["FUN_00602c00"]
    FUN_00602c00_caller --> FUN_004241c0
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_004241c0
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_004241c0
    FUN_006930f7_caller["FUN_006930f7"]
    FUN_006930f7_caller --> FUN_004241c0
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_004241c0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_004241c0
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_004241c0
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_004241c0
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_004241c0
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_004241c0
    FUN_0043a570_caller["FUN_0043a570"]
    FUN_0043a570_caller --> FUN_004241c0
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_004241c0
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_004241c0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_004241c0
    FUN_004b4ac0_caller["FUN_004b4ac0"]
    FUN_004b4ac0_caller --> FUN_004241c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4160` | `—` | `0x6e4160` |
| `FUN_0066dce0` | `—` | `0x66dce0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_006930f7` | `—` | `0x6930f7` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0043a570` | `—` | `0x43a570` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_004b4ac0` | `—` | `0x4b4ac0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_00557530` | `—` | `0x557530` |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6933ea` | FUN_006930f7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4d2e` | FUN_004b4ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0947` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e09aa` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0a2e` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0b43` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1304` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df38a` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a611` | FUN_0043a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a3d9` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f4a` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6032b7` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6033cd` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcc41` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9b09` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c91c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558b96` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5586cc` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a5a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66dd3b` | FUN_0066dce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676fee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677545` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677be9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681116` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69419f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6941b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694234` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694325` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b45aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cff82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4676f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a901` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a370b` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431862` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c5bf` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e1e` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585dd` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd3e0` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd6f3` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e43ea` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4438` | FUN_006e4160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449fdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
