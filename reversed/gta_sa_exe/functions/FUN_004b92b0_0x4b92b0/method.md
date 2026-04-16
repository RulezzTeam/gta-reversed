# Function: `FUN_004b92b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b92b0` |
| **Signature** | `undefined FUN_004b92b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4b92b0\n0x4b92d1"]
    BB1["Block 1\n0x4b92d3\n0x4b92de"]
    BB2["Block 2\n0x4b92e0\n0x4b92ee"]
    BB3["Block 3\n0x4b92f0\n0x4b92fe"]
    BB4["Block 4\n0x4b9300\n0x4b9318"]
    BB5["Block 5\n0x4b9326\n0x4b9326"]
    BB6["Block 6\n0x4b931a\n0x4b9324"]
    BB7["Block 7\n0x4b9328\n0x4b9328"]
    BB8["Block 8\n0x4b932b\n0x4b933d"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b92b0 | 0x4b92d1 | 0 | 2 |
| 1 | 0x4b92d3 | 0x4b92de | 1 | 2 |
| 2 | 0x4b92e0 | 0x4b92ee | 1 | 2 |
| 3 | 0x4b92f0 | 0x4b92fe | 1 | 2 |
| 4 | 0x4b9300 | 0x4b9318 | 1 | 2 |
| 5 | 0x4b9326 | 0x4b9326 | 1 | 1 |
| 6 | 0x4b931a | 0x4b9324 | 1 | 1 |
| 7 | 0x4b9328 | 0x4b9328 | 2 | 1 |
| 8 | 0x4b932b | 0x4b933d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 7 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 6 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x4ace80, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x655020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b92b0["FUN_004b92b0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b92b0
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004b92b0 -->|"call"| FUN_0061a360_callee
    FUN_004ace80_callee["FUN_004ace80"]
    FUN_004b92b0 -->|"call"| FUN_004ace80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b92b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00655020_callee["FUN_00655020"]
    FUN_004b92b0 -->|"call"| FUN_00655020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4b92d4` | No | No |  |
| `FUN_004ace80` | `—` | `0x4ace80` | `0x4b92f7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9302` | No | No |  |
| `FUN_00655020` | `—` | `0x655020` | `0x4b931f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c392f` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b92b0 | — | READ | Yes | Yes |
