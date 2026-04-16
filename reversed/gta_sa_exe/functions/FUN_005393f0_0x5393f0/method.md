# Function: `FUN_005393f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5393f0` |
| **Signature** | `undefined FUN_005393f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5393f0\n0x5393f7"]
    BB1["Block 1\n0x5393f9\n0x53940a"]
    BB2["Block 2\n0x53940c\n0x539411"]
    BB3["Block 3\n0x539414\n0x53941c"]
    BB4["Block 4\n0x53941e\n0x539427"]
    BB5["Block 5\n0x539431\n0x539434"]
    BB6["Block 6\n0x539436\n0x539436"]
    BB7["Block 7\n0x539429\n0x53942f"]
    BB8["Block 8\n0x53943c\n0x539440"]
    BB9["Block 9\n0x539442\n0x539443"]
    BB10["Block 10\n0x539448\n0x539448"]
    BB11["Block 11\n0x53944b\n0x53944c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5393f0 | 0x5393f7 | 0 | 2 |
| 1 | 0x5393f9 | 0x53940a | 1 | 2 |
| 2 | 0x53940c | 0x539411 | 1 | 1 |
| 3 | 0x539414 | 0x53941c | 2 | 2 |
| 4 | 0x53941e | 0x539427 | 1 | 2 |
| 5 | 0x539431 | 0x539434 | 1 | 2 |
| 6 | 0x539436 | 0x539436 | 1 | 1 |
| 7 | 0x539429 | 0x53942f | 1 | 1 |
| 8 | 0x53943c | 0x539440 | 3 | 2 |
| 9 | 0x539442 | 0x539443 | 1 | 1 |
| 10 | 0x539448 | 0x539448 | 2 | 1 |
| 11 | 0x53944b | 0x53944c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| global_write | addr: (unique, 0x10000039, 4) |
| global_write | addr: (unique, 0x1000003d, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x1000005d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005393f0["FUN_005393f0"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_005393f0
    FUN_006e2b47_caller["FUN_006e2b47"]
    FUN_006e2b47_caller --> FUN_005393f0
    FUN_0053a270_caller["FUN_0053a270"]
    FUN_0053a270_caller --> FUN_005393f0
    FUN_0059f660_caller["FUN_0059f660"]
    FUN_0059f660_caller --> FUN_005393f0
    FUN_005394c0_caller["FUN_005394c0"]
    FUN_005394c0_caller --> FUN_005393f0
    FUN_00539450_caller["FUN_00539450"]
    FUN_00539450_caller --> FUN_005393f0
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_005393f0
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_005393f0
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_005393f0
    FUN_006d2460_caller["FUN_006d2460"]
    FUN_006d2460_caller --> FUN_005393f0
    FUN_00539700_caller["FUN_00539700"]
    FUN_00539700_caller --> FUN_005393f0
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_005393f0 -->|"call"| FUN_004aa3f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005393f0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_006e2b47` | `—` | `0x6e2b47` |
| `FUN_0053a270` | `—` | `0x53a270` |
| `FUN_0059f660` | `—` | `0x59f660` |
| `FUN_005394c0` | `—` | `0x5394c0` |
| `FUN_00539450` | `—` | `0x539450` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_006d2460` | `—` | `0x6d2460` |
| `FUN_00539700` | `—` | `0x539700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x53940c` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x539443` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f81b` | FUN_0059f660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8714` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2c0b` | FUN_006e2b47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5394aa` | FUN_00539450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d24a6` | FUN_006d2460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cd7f` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a69c` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad6d` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539688` | FUN_005394c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63377e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639224` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698261` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2a0` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2be` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539715` | FUN_00539700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442157` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
