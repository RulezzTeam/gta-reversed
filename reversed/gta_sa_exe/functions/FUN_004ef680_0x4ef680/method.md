# Function: `FUN_004ef680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef680` |
| **Signature** | `undefined FUN_004ef680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef680\n0x4ef68a"]
    BB1["Block 1\n0x4ef690\n0x4ef699"]
    BB2["Block 2\n0x4ef69b\n0x4ef6a1"]
    BB3["Block 3\n0x4ef6a7\n0x4ef782"]
    BB4["Block 4\n0x4ef784\n0x4ef78a"]
    BB5["Block 5\n0x4ef790\n0x4ef794"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef680 | 0x4ef68a | 0 | 2 |
| 1 | 0x4ef690 | 0x4ef699 | 1 | 2 |
| 2 | 0x4ef69b | 0x4ef6a1 | 1 | 1 |
| 3 | 0x4ef6a7 | 0x4ef782 | 2 | 2 |
| 4 | 0x4ef784 | 0x4ef78a | 1 | 1 |
| 5 | 0x4ef790 | 0x4ef794 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000135, 4) |
| global_write | addr: (unique, 0x1000013d, 4) |
| global_write | addr: (unique, 0x10000145, 4) |
| global_write | addr: (unique, 0x1000014d, 4) |
| global_write | addr: (unique, 0x10000155, 4) |
| global_write | addr: (unique, 0x1000015d, 4) |
| global_write | addr: (unique, 0x10000165, 4) |
| global_write | addr: (unique, 0x1000016d, 4) |
| global_write | addr: (unique, 0x10000175, 4) |
| global_write | addr: (unique, 0x1000017d, 4) |
| global_write | addr: (unique, 0x10000185, 4) |
| global_write | addr: (unique, 0x1000018d, 4) |
| global_write | addr: (unique, 0x10000195, 4) |
| global_write | addr: (unique, 0x1000019d, 4) |
| global_write | addr: (unique, 0x100001a5, 4) |
| global_write | addr: (unique, 0x100001ad, 4) |
| global_write | addr: (unique, 0x100001b5, 4) |
| global_write | addr: (unique, 0x100001bd, 4) |
| global_write | addr: (unique, 0x100001c5, 4) |
| global_write | addr: (unique, 0x100001cd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001d5, 4) |
| global_write | addr: (unique, 0x100001dd, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef680["FUN_004ef680"]
    FUN_004efb20_caller["FUN_004efb20"]
    FUN_004efb20_caller --> FUN_004ef680
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ef680 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ef680 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004efb20` | `—` | `0x4efb20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ef69c` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ef78a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efb46` | FUN_004efb20 | — | UNCONDITIONAL_CALL | Yes | Yes |
