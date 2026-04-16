# Function: `FUN_007f2450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2450` |
| **Signature** | `undefined FUN_007f2450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2450\n0x7f245c"]
    BB1["Block 1\n0x7f2535\n0x7f2592"]
    BB2["Block 2\n0x7f2462\n0x7f2463"]
    BB3["Block 3\n0x7f24d1\n0x7f2534"]
    BB4["Block 4\n0x7f2465\n0x7f2466"]
    BB5["Block 5\n0x7f24a3\n0x7f24d0"]
    BB6["Block 6\n0x7f2468\n0x7f24a2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2450 | 0x7f245c | 0 | 2 |
| 1 | 0x7f2535 | 0x7f2592 | 1 | 0 |
| 2 | 0x7f2462 | 0x7f2463 | 1 | 2 |
| 3 | 0x7f24d1 | 0x7f2534 | 1 | 0 |
| 4 | 0x7f2465 | 0x7f2466 | 1 | 2 |
| 5 | 0x7f24a3 | 0x7f24d0 | 1 | 0 |
| 6 | 0x7f2468 | 0x7f24a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2450["FUN_007f2450"]
    FUN_007cc110_caller["FUN_007cc110"]
    FUN_007cc110_caller --> FUN_007f2450
    FUN_0067f6a0_caller["FUN_0067f6a0"]
    FUN_0067f6a0_caller --> FUN_007f2450
    FUN_00555cb0_caller["FUN_00555cb0"]
    FUN_00555cb0_caller --> FUN_007f2450
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_007f2450
    FUN_007cc760_caller["FUN_007cc760"]
    FUN_007cc760_caller --> FUN_007f2450
    FUN_007f0e30_caller["FUN_007f0e30"]
    FUN_007f0e30_caller --> FUN_007f2450
    FUN_005914d0_caller["FUN_005914d0"]
    FUN_005914d0_caller --> FUN_007f2450
    FUN_00732f30_caller["FUN_00732f30"]
    FUN_00732f30_caller --> FUN_007f2450
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f2450 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f2450 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc110` | `—` | `0x7cc110` |
| `FUN_0067f6a0` | `—` | `0x67f6a0` |
| `FUN_00555cb0` | `—` | `0x555cb0` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_007cc760` | `—` | `0x7cc760` |
| `FUN_007f0e30` | `—` | `0x7f0e30` |
| `FUN_005914d0` | `—` | `0x5914d0` |
| `FUN_00732f30` | `—` | `0x732f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f247a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f2488` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f0e43` | FUN_007f0e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555d9b` | FUN_00555cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591544` | FUN_005914d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a1ac` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc2dc` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc30e` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67f6f9` | FUN_0067f6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2d79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2e02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2e6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733053` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7330f7` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc7aa` | FUN_007cc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc7db` | FUN_007cc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc5c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc5f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
