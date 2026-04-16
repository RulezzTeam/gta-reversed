# Function: `FUN_006b8200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8200` |
| **Signature** | `undefined FUN_006b8200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8200\n0x6b8202"]
    BB1["Block 1\n0x6b8208\n0x6b84d3"]
    BB2["Block 2\n0x6b84d5\n0x6b854e"]
    BB3["Block 3\n0x6b8551\n0x6b8559"]
    BB4["Block 4\n0x6b855f\n0x6b8838"]
    BB5["Block 5\n0x6b883a\n0x6b88b3"]
    BB6["Block 6\n0x6b88b6\n0x6b892e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8200 | 0x6b8202 | 0 | 2 |
| 1 | 0x6b8208 | 0x6b84d3 | 1 | 2 |
| 2 | 0x6b84d5 | 0x6b854e | 1 | 1 |
| 3 | 0x6b8551 | 0x6b8559 | 3 | 2 |
| 4 | 0x6b855f | 0x6b8838 | 1 | 2 |
| 5 | 0x6b883a | 0x6b88b3 | 1 | 1 |
| 6 | 0x6b88b6 | 0x6b892e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fVar1` | local | 5 |
| `fVar2` | local | 6 |
| `fVar3` | local | 4 |
| `iVar6` | local | 12 |
| `iVar7` | local | 24 |
| `in_AL` | local | 1 |
| `in_stack_0000003c` | local | 34 |
| `in_stack_00000048` | local | 39 |
| `in_stack_0000004c` | local | 39 |
| `in_stack_00000050` | local | 41 |
| `in_stack_00000134` | local | 33 |
| `in_stack_0000013c` | local | 35 |
| `pfVar5` | local | 4 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006b8200["FUN_006b8200"]
    FUN_00403c8d_caller["FUN_00403c8d"]
    FUN_00403c8d_caller --> FUN_006b8200
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006b8200 -->|"call"| FUN_0059c890_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006b8200 -->|"call"| FUN_005df8f0_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006b8200 -->|"call"| FUN_0059c890_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b8200 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b8200 -->|"call"| FUN_007c5120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403c8d` | `—` | `0x403c8d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6b8217` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8233` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b823b` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b82d3` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b82db` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8339` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b8341` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b839f` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b83a7` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8433` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b843e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b84cc` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b84db` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b84e3` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6b857c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8598` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b85a0` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8638` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b8640` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b869e` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b86a6` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8704` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b870c` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8798` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b87a3` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6b8831` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8840` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b8848` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b88d3` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b88e7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403c93` | FUN_00403c8d | — | UNCONDITIONAL_CALL | Yes | Yes |
