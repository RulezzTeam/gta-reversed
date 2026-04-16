# Function: `FUN_004d6510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6510` |
| **Signature** | `undefined FUN_004d6510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6510\n0x4d6577"]
    BB1["Block 1\n0x4d6578\n0x4d6578"]
    BB2["Block 2\n0x4d6578\n0x4d6578"]
    BB3["Block 3\n0x4d657a\n0x4d6591"]
    BB4["Block 4\n0x4d6593\n0x4d659f"]
    BB5["Block 5\n0x4d65a2\n0x4d65ef"]
    BB6["Block 6\n0x4d65f5\n0x4d660f"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6510 | 0x4d6577 | 0 | 1 |
| 1 | 0x4d6578 | 0x4d6578 | 2 | 2 |
| 2 | 0x4d6578 | 0x4d6578 | 1 | 1 |
| 3 | 0x4d657a | 0x4d6591 | 1 | 2 |
| 4 | 0x4d6593 | 0x4d659f | 1 | 1 |
| 5 | 0x4d65a2 | 0x4d65ef | 2 | 2 |
| 6 | 0x4d65f5 | 0x4d660f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_318` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 1 |
| `iVar7` | local | 6 |
| `in_EAX` | local | 1 |
| `pbVar2` | local | 1 |
| `puStack_314` | local | 3 |
| `puVar6` | local | 6 |
| `uStack_308` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d5f50, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x7c77e0, 8) |
| call_arg | callee: (ram, 0x4cf140, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x735360, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6510["FUN_004d6510"]
    FUN_004d6720_caller["FUN_004d6720"]
    FUN_004d6720_caller --> FUN_004d6510
    FUN_004d5f50_callee["FUN_004d5f50"]
    FUN_004d6510 -->|"call"| FUN_004d5f50_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004d6510 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004d6510 -->|"call"| FUN_007c7550_callee
    FUN_007c77e0_callee["FUN_007c77e0"]
    FUN_004d6510 -->|"call"| FUN_007c77e0_callee
    FUN_004cf140_callee["FUN_004cf140"]
    FUN_004d6510 -->|"call"| FUN_004cf140_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_004d6510 -->|"call"| FUN_00734a40_callee
    FUN_00735360_callee["FUN_00735360"]
    FUN_004d6510 -->|"call"| FUN_00735360_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d6510 -->|"call"| FUN_004cf190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6720` | `—` | `0x4d6720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d5f50` | `—` | `0x4d5f50` | `0x4d6522` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4d6534` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4d653d` | No | No |  |
| `FUN_007c77e0` | `—` | `0x7c77e0` | `0x4d6543` | No | No |  |
| `FUN_004cf140` | `—` | `0x4cf140` | `0x4d6552` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x4d6558` | No | No |  |
| `FUN_00735360` | `—` | `0x735360` | `0x4d657a` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d65fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d674a` | FUN_004d6720 | — | UNCONDITIONAL_CALL | Yes | Yes |
