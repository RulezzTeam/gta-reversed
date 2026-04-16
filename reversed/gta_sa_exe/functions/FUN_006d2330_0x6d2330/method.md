# Function: `FUN_006d2330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2330` |
| **Signature** | `undefined FUN_006d2330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2330\n0x6d233c"]
    BB1["Block 1\n0x6d2353\n0x6d2355"]
    BB2["Block 2\n0x6d2357\n0x6d235f"]
    BB3["Block 3\n0x6d233e\n0x6d2340"]
    BB4["Block 4\n0x6d2365\n0x6d2365"]
    BB5["Block 5\n0x6d2342\n0x6d2350"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2330 | 0x6d233c | 0 | 2 |
| 1 | 0x6d2353 | 0x6d2355 | 1 | 2 |
| 2 | 0x6d2357 | 0x6d235f | 1 | 1 |
| 3 | 0x6d233e | 0x6d2340 | 1 | 2 |
| 4 | 0x6d2365 | 0x6d2365 | 3 | 0 |
| 5 | 0x6d2342 | 0x6d2350 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2330["FUN_006d2330"]
    FUN_006b3bb0_caller["FUN_006b3bb0"]
    FUN_006b3bb0_caller --> FUN_006d2330
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_006d2330
    FUN_004998a0_caller["FUN_004998a0"]
    FUN_004998a0_caller --> FUN_006d2330
    FUN_00486240_caller["FUN_00486240"]
    FUN_00486240_caller --> FUN_006d2330
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_006d2330
    FUN_006cccf0_caller["FUN_006cccf0"]
    FUN_006cccf0_caller --> FUN_006d2330
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_006d2330
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_006d2330
    FUN_006bea10_caller["FUN_006bea10"]
    FUN_006bea10_caller --> FUN_006d2330
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_006d2330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3bb0` | `—` | `0x6b3bb0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_004998a0` | `—` | `0x4998a0` |
| `FUN_00486240` | `—` | `0x486240` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_006bea10` | `—` | `0x6bea10` |
| `FUN_0064c220` | `—` | `0x64c220` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647e59` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4862c9` | FUN_00486240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3dda` | FUN_006b3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beac9` | FUN_006bea10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6fb3` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccff8` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499a43` | FUN_004998a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c2ad` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b39c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f227f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431efb` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c5f6` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
