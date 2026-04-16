# Function: `FUN_004b1990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1990` |
| **Signature** | `undefined FUN_004b1990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1990\n0x4b19c3"]
    BB1["Block 1\n0x4b19c5\n0x4b19c6"]
    BB2["Block 2\n0x4b19cb\n0x4b19d3"]
    BB3["Block 3\n0x4b19d5\n0x4b19d6"]
    BB4["Block 4\n0x4b19db\n0x4b19f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1990 | 0x4b19c3 | 0 | 2 |
| 1 | 0x4b19c5 | 0x4b19c6 | 1 | 1 |
| 2 | 0x4b19cb | 0x4b19d3 | 2 | 2 |
| 3 | 0x4b19d5 | 0x4b19d6 | 1 | 1 |
| 4 | 0x4b19db | 0x4b19f0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1990["FUN_004b1990"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_004b1990
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_004b1990
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_004b1990
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_004b1990
    FUN_004b6700_caller["FUN_004b6700"]
    FUN_004b6700_caller --> FUN_004b1990
    FUN_0065d780_caller["FUN_0065d780"]
    FUN_0065d780_caller --> FUN_004b1990
    FUN_006a0650_caller["FUN_006a0650"]
    FUN_006a0650_caller --> FUN_004b1990
    FUN_0061c310_caller["FUN_0061c310"]
    FUN_0061c310_caller --> FUN_004b1990
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b1990 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004b1990 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_004b6700` | `—` | `0x4b6700` |
| `FUN_0065d780` | `—` | `0x65d780` |
| `FUN_006a0650` | `—` | `0x6a0650` |
| `FUN_0061c310` | `—` | `0x61c310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b19c6` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4b19d6` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61c316` | FUN_0061c310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0656` | FUN_006a0650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8105` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8173` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bdd0` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73be42` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6704` | FUN_004b6700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d28c` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d30e` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d985` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d9fe` | FUN_0065d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a81c7` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
