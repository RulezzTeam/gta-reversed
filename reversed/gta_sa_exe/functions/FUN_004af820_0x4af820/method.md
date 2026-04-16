# Function: `FUN_004af820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af820` |
| **Signature** | `undefined FUN_004af820(void)` |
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
    BB0["Block 0\n0x4af820\n0x4af86a"]
    BB1["Block 1\n0x4af86c\n0x4af86d"]
    BB2["Block 2\n0x4af872\n0x4af883"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af820 | 0x4af86a | 0 | 2 |
| 1 | 0x4af86c | 0x4af86d | 1 | 1 |
| 2 | 0x4af872 | 0x4af883 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004af820["FUN_004af820"]
    FUN_005ff1d0_caller["FUN_005ff1d0"]
    FUN_005ff1d0_caller --> FUN_004af820
    FUN_00420f50_caller["FUN_00420f50"]
    FUN_00420f50_caller --> FUN_004af820
    FUN_00670100_caller["FUN_00670100"]
    FUN_00670100_caller --> FUN_004af820
    FUN_01561070_caller["FUN_01561070"]
    FUN_01561070_caller --> FUN_004af820
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_004af820
    FUN_005ff050_caller["FUN_005ff050"]
    FUN_005ff050_caller --> FUN_004af820
    FUN_005ff250_caller["FUN_005ff250"]
    FUN_005ff250_caller --> FUN_004af820
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_004af820
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_004af820
    FUN_005ff110_caller["FUN_005ff110"]
    FUN_005ff110_caller --> FUN_004af820
    FUN_00439c70_caller["FUN_00439c70"]
    FUN_00439c70_caller --> FUN_004af820
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_004af820
    FUN_005ff3c0_caller["FUN_005ff3c0"]
    FUN_005ff3c0_caller --> FUN_004af820
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004af820 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ff1d0` | `—` | `0x5ff1d0` |
| `FUN_00420f50` | `—` | `0x420f50` |
| `FUN_00670100` | `—` | `0x670100` |
| `FUN_01561070` | `—` | `0x1561070` |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_005ff050` | `—` | `0x5ff050` |
| `FUN_005ff250` | `—` | `0x5ff250` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_005ff110` | `—` | `0x5ff110` |
| `FUN_00439c70` | `—` | `0x439c70` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_005ff3c0` | `—` | `0x5ff3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4af86d` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e85bc` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420f8a` | FUN_00420f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612c1e` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff08a` | FUN_005ff050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff14a` | FUN_005ff110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff20a` | FUN_005ff1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff25b` | FUN_005ff250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff3fa` | FUN_005ff3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670255` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561078` | FUN_01561070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606bda` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606c07` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606c35` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606c56` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606db5` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672838` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c6cc` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439c03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439d0e` | FUN_00439c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
