# Function: `FUN_004f92cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f92cf` |
| **Signature** | `undefined FUN_004f92cf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4f92cf\n0x4f92d6"]
    BB1["Block 1\n0x4f92dc\n0x4f92ed"]
    BB2["Block 2\n0x4f92f3\n0x4f9316"]
    BB3["Block 3\n0x4f931c\n0x4f9339"]
    BB4["Block 4\n0x4f9340\n0x4f9340"]
    BB5["Block 5\n0x4f933b\n0x4f933e"]
    BB6["Block 6\n0x4f9343\n0x4f93a6"]
    BB7["Block 7\n0x4f93ab\n0x4f93af"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f92cf | 0x4f92d6 | 0 | 2 |
| 1 | 0x4f92dc | 0x4f92ed | 1 | 2 |
| 2 | 0x4f92f3 | 0x4f9316 | 1 | 2 |
| 3 | 0x4f931c | 0x4f9339 | 1 | 2 |
| 4 | 0x4f9340 | 0x4f9340 | 1 | 1 |
| 5 | 0x4f933b | 0x4f933e | 1 | 1 |
| 6 | 0x4f9343 | 0x4f93a6 | 2 | 0 |
| 7 | 0x4f93ab | 0x4f93af | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `puVar6` | local | 3 |
| `uVar5` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f92cf["FUN_004f92cf"]
    FUN_00402115_caller["FUN_00402115"]
    FUN_00402115_caller --> FUN_004f92cf
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f92cf -->|"call"| FUN_004d88c0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f92cf -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f92cf -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f92cf -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402115` | `—` | `0x402115` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f92cf` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f9329` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f937d` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f939d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40211a` | FUN_00402115 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4d88c0` | FUN_004d88c0 | FUN_004f92cf | — | UNCONDITIONAL_CALL | No | Yes |
