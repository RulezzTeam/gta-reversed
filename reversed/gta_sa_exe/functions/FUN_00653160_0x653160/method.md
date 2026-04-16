# Function: `FUN_00653160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653160` |
| **Signature** | `undefined FUN_00653160(void)` |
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
    BB0["Block 0\n0x653160\n0x65319f"]
    BB1["Block 1\n0x6531a1\n0x6531a2"]
    BB2["Block 2\n0x6531a7\n0x6531b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653160 | 0x65319f | 0 | 2 |
| 1 | 0x6531a1 | 0x6531a2 | 1 | 1 |
| 2 | 0x6531a7 | 0x6531b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00653160["FUN_00653160"]
    FUN_00655810_caller["FUN_00655810"]
    FUN_00655810_caller --> FUN_00653160
    FUN_006533e0_caller["FUN_006533e0"]
    FUN_006533e0_caller --> FUN_00653160
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00653160 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00653160 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655810` | `—` | `0x655810` |
| `FUN_006533e0` | `—` | `0x6533e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x65317d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6531a2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6534d3` | FUN_006533e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655849` | FUN_00655810 | — | UNCONDITIONAL_CALL | Yes | Yes |
