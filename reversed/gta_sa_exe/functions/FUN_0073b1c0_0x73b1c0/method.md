# Function: `FUN_0073b1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b1c0` |
| **Signature** | `undefined FUN_0073b1c0(void)` |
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
    BB0["Block 0\n0x73b1c0\n0x73b1d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b1c0 | 0x73b1d8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b1c0["FUN_0073b1c0"]
    FUN_004591d0_caller["FUN_004591d0"]
    FUN_004591d0_caller --> FUN_0073b1c0
    FUN_0062da90_caller["FUN_0062da90"]
    FUN_0062da90_caller --> FUN_0073b1c0
    FUN_00621300_caller["FUN_00621300"]
    FUN_00621300_caller --> FUN_0073b1c0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_0073b1c0
    FUN_0069a4c0_caller["FUN_0069a4c0"]
    FUN_0069a4c0_caller --> FUN_0073b1c0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0073b1c0
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_0073b1c0
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0073b1c0
    FUN_005f7a60_caller["FUN_005f7a60"]
    FUN_005f7a60_caller --> FUN_0073b1c0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0073b1c0
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_0073b1c0
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_0073b1c0
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_0073b1c0
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_0073b1c0
    FUN_005fbf50_caller["FUN_005fbf50"]
    FUN_005fbf50_caller --> FUN_0073b1c0
    FUN_005fbd10_caller["FUN_005fbd10"]
    FUN_005fbd10_caller --> FUN_0073b1c0
    FUN_00622d50_caller["FUN_00622d50"]
    FUN_00622d50_caller --> FUN_0073b1c0
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b1c0 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004591d0` | `—` | `0x4591d0` |
| `FUN_0062da90` | `—` | `0x62da90` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0069a4c0` | `—` | `0x69a4c0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_0069bca0` | `—` | `0x69bca0` |
| `FUN_005f7a60` | `—` | `0x5f7a60` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00626260` | `—` | `0x626260` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |
| `FUN_005fbd10` | `—` | `0x5fbd10` |
| `FUN_00622d50` | `—` | `0x622d50` |
| `FUN_004bc3eb` | `—` | `0x4bc3eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b1c5` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x521609` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc423` | FUN_004bc3eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc42e` | FUN_004bc3eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a1b8` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2944` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7a83` | FUN_005f7a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7aad` | FUN_005f7a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbfae` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbd6c` | FUN_005fbd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b6c8` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b752` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dae9` | FUN_0062da90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45922c` | FUN_004591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bd58` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a4f3` | FUN_0069a4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d568` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d58d` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d6ed` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d70e` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628988` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b277` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b3e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626518` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6266f5` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6268a3` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bfb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c1d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621363` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62da35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622dab` | FUN_00622d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688065` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d720` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d7cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6907fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480259` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e0ec` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
