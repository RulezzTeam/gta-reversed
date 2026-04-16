# Function: `FUN_00821e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821e70` |
| **Signature** | `undefined FUN_00821e70(void)` |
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
    BB0["Block 0\n0x821e70\n0x821e83"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821e70 | 0x821e83 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828f78, 8) |
| call_arg | callee: (ram, 0x821e8d, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00821e70["FUN_00821e70"]
    FUN_0078cd38_caller["FUN_0078cd38"]
    FUN_0078cd38_caller --> FUN_00821e70
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_00821e70
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_00821e70
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_00821e70
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00821e70
    FUN_00423005_caller["FUN_00423005"]
    FUN_00423005_caller --> FUN_00821e70
    FUN_0073c073_caller["FUN_0073c073"]
    FUN_0073c073_caller --> FUN_00821e70
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_00821e70
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_00821e70
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00821e70
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_00821e70
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_00821e70
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00821e70
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_00821e70
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_00821e70
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_00821e70
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00821e70
    FUN_00828f78_callee["FUN_00828f78"]
    FUN_00821e70 -->|"call"| FUN_00828f78_callee
    FUN_00821e8d_callee["FUN_00821e8d"]
    FUN_00821e70 -->|"call"| FUN_00821e8d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078cd38` | `—` | `0x78cd38` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00423005` | `—` | `0x423005` |
| `FUN_0073c073` | `—` | `0x73c073` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_005e4c50` | `—` | `0x5e4c50` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |
| `FUN_007732ad` | `—` | `0x7732ad` |
| `FUN_006f5240` | `—` | `0x6f5240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00828f78` | `—` | `0x828f78` | `0x821e76` | No | No |  |
| `FUN_00821e8d` | `—` | `0x821e8d` | `0x821e7b` | No | No |  |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523296` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5238ab` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523a71` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523a88` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523a99` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511126` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521aec` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521b86` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52284b` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510f02` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510fa2` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511040` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b928` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c0e4` | FUN_0073c073 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e50df` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e512c` | FUN_005e4c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6308da` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630927` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9c04` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bab8e` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb991` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbb80` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdb27` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe458` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe576` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0fca` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9618` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c962f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9640` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac5f4` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac644` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac9b2` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b29ad` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773505` | FUN_007732ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d0a7` | FUN_0078cd38 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79550e` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa9ba` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa9e7` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa9ff` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaa49` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaa71` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaa84` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b120` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525073` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525203` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6286d2` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c76` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d96cd` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9bc4` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9bd9` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da47d` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423326` | FUN_00423005 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73672e` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5248` | FUN_006f5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5265` | FUN_006f5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5276` | FUN_006f5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
