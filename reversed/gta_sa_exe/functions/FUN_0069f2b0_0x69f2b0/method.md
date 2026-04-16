# Function: `FUN_0069f2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f2b0` |
| **Signature** | `undefined FUN_0069f2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69f2b0\n0x69f2e7"]
    BB1["Block 1\n0x69f2e7\n0x69f2e7"]
    BB2["Block 2\n0x69f2f0\n0x69f2f6"]
    BB3["Block 3\n0x69f2f8\n0x69f360"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f2b0 | 0x69f2e7 | 0 | 1 |
| 1 | 0x69f2e7 | 0x69f2e7 | 2 | 2 |
| 2 | 0x69f2f0 | 0x69f2f6 | 1 | 1 |
| 3 | 0x69f2f8 | 0x69f360 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f2b0["FUN_0069f2b0"]
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_0069f2b0
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_0069f2b0
    FUN_0043cec0_caller["FUN_0043cec0"]
    FUN_0043cec0_caller --> FUN_0069f2b0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0069f2b0
    FUN_0056e580_caller["FUN_0056e580"]
    FUN_0056e580_caller --> FUN_0069f2b0
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_0069f2b0
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0069f2b0 -->|"call"| FUN_0069db70_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069f2b0 -->|"call"| FUN_0069e160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_0043cec0` | `—` | `0x43cec0` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_0056e580` | `—` | `0x56e580` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db70` | `—` | `0x69db70` | `0x69f2c9` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69f2d3` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51871c` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5320cd` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4680b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cf26` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d1c2` | FUN_0043cec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4425be` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d85` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e5ad` | FUN_0056e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
