# Function: `FUN_006321f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6321f0` |
| **Signature** | `undefined FUN_006321f0(void)` |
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
    BB0["Block 0\n0x6321f0\n0x632240"]
    BB1["Block 1\n0x632242\n0x632243"]
    BB2["Block 2\n0x632248\n0x632259"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6321f0 | 0x632240 | 0 | 2 |
| 1 | 0x632242 | 0x632243 | 1 | 1 |
| 2 | 0x632248 | 0x632259 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006321f0["FUN_006321f0"]
    FUN_00636710_caller["FUN_00636710"]
    FUN_00636710_caller --> FUN_006321f0
    FUN_006367c0_caller["FUN_006367c0"]
    FUN_006367c0_caller --> FUN_006321f0
    FUN_006368a0_caller["FUN_006368a0"]
    FUN_006368a0_caller --> FUN_006321f0
    FUN_00636860_caller["FUN_00636860"]
    FUN_00636860_caller --> FUN_006321f0
    FUN_00636780_caller["FUN_00636780"]
    FUN_00636780_caller --> FUN_006321f0
    FUN_004b9be0_caller["FUN_004b9be0"]
    FUN_004b9be0_caller --> FUN_006321f0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006321f0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006321f0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00636710` | `—` | `0x636710` |
| `FUN_006367c0` | `—` | `0x6367c0` |
| `FUN_006368a0` | `—` | `0x6368a0` |
| `FUN_00636860` | `—` | `0x636860` |
| `FUN_00636780` | `—` | `0x636780` |
| `FUN_004b9be0` | `—` | `0x4b9be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63220d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x632243` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9c55` | FUN_004b9be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63674d` | FUN_00636710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6367fe` | FUN_006367c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6368de` | FUN_006368a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639627` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63678f` | FUN_00636780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63686f` | FUN_00636860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e6d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474dea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491f32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
