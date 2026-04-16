# Function: `FUN_0050a285`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a285` |
| **Signature** | `undefined FUN_0050a285(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x50a285\n0x50a294"]
    BB1["Block 1\n0x50a296\n0x50a296"]
    BB2["Block 2\n0x50a29c\n0x50a2a4"]
    BB3["Block 3\n0x50a2bb\n0x50a301"]
    BB4["Block 4\n0x50a2a6\n0x50a2b9"]
    BB5["Block 5\n0x50a305\n0x50a30e"]
    BB6["Block 6\n0x50a326\n0x50a328"]
    BB7["Block 7\n0x50a32a\n0x50a330"]
    BB8["Block 8\n0x50a310\n0x50a312"]
    BB9["Block 9\n0x50a314\n0x50a315"]
    BB10["Block 10\n0x50a31a\n0x50a324"]
    BB11["Block 11\n0x50a336\n0x50a352"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a285 | 0x50a294 | 0 | 2 |
| 1 | 0x50a296 | 0x50a296 | 1 | 1 |
| 2 | 0x50a29c | 0x50a2a4 | 2 | 2 |
| 3 | 0x50a2bb | 0x50a301 | 1 | 1 |
| 4 | 0x50a2a6 | 0x50a2b9 | 1 | 1 |
| 5 | 0x50a305 | 0x50a30e | 2 | 2 |
| 6 | 0x50a326 | 0x50a328 | 1 | 2 |
| 7 | 0x50a32a | 0x50a330 | 1 | 1 |
| 8 | 0x50a310 | 0x50a312 | 1 | 2 |
| 9 | 0x50a314 | 0x50a315 | 1 | 1 |
| 10 | 0x50a31a | 0x50a324 | 2 | 1 |
| 11 | 0x50a336 | 0x50a352 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a285["FUN_0050a285"]
    FUN_00403961_caller["FUN_00403961"]
    FUN_00403961_caller --> FUN_0050a285
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050a285 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050a285 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050a285 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403961` | `—` | `0x403961` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50a315` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50a31f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50a32b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403974` | FUN_00403961 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_0050a285 | — | READ | Yes | Yes |
