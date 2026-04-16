# Function: `FUN_005e3990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3990` |
| **Signature** | `undefined FUN_005e3990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3990\n0x5e399f"]
    BB1["Block 1\n0x5e39a1\n0x5e39a4"]
    BB2["Block 2\n0x5e39a6\n0x5e39bc"]
    BB3["Block 3\n0x5e39be\n0x5e39c9"]
    BB4["Block 4\n0x5e39cc\n0x5e39d4"]
    BB5["Block 5\n0x5e39da\n0x5e39e1"]
    BB6["Block 6\n0x5e39e3\n0x5e39f5"]
    BB7["Block 7\n0x5e39f7\n0x5e3a1e"]
    BB8["Block 8\n0x5e3a20\n0x5e3a33"]
    BB9["Block 9\n0x5e3a35\n0x5e3a47"]
    BB10["Block 10\n0x5e3a4a\n0x5e3a5f"]
    BB11["Block 11\n0x5e3a65\n0x5e3a80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3990 | 0x5e399f | 0 | 2 |
| 1 | 0x5e39a1 | 0x5e39a4 | 1 | 2 |
| 2 | 0x5e39a6 | 0x5e39bc | 2 | 2 |
| 3 | 0x5e39be | 0x5e39c9 | 1 | 1 |
| 4 | 0x5e39cc | 0x5e39d4 | 3 | 2 |
| 5 | 0x5e39da | 0x5e39e1 | 1 | 2 |
| 6 | 0x5e39e3 | 0x5e39f5 | 1 | 2 |
| 7 | 0x5e39f7 | 0x5e3a1e | 2 | 2 |
| 8 | 0x5e3a20 | 0x5e3a33 | 1 | 2 |
| 9 | 0x5e3a35 | 0x5e3a47 | 1 | 1 |
| 10 | 0x5e3a4a | 0x5e3a5f | 3 | 1 |
| 11 | 0x5e3a65 | 0x5e3a80 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 4 |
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
| call_arg | callee: (ram, 0x4a9810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x732ac0, 8) |
| call_arg | callee: (ram, 0x732ac0, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3990["FUN_005e3990"]
    FUN_005e5ed0_caller["FUN_005e5ed0"]
    FUN_005e5ed0_caller --> FUN_005e3990
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_005e3990
    FUN_005e6320_caller["FUN_005e6320"]
    FUN_005e6320_caller --> FUN_005e3990
    FUN_005e6370_caller["FUN_005e6370"]
    FUN_005e6370_caller --> FUN_005e3990
    FUN_006348f0_caller["FUN_006348f0"]
    FUN_006348f0_caller --> FUN_005e3990
    FUN_005e61f0_caller["FUN_005e61f0"]
    FUN_005e61f0_caller --> FUN_005e3990
    FUN_005e3ae0_caller["FUN_005e3ae0"]
    FUN_005e3ae0_caller --> FUN_005e3990
    FUN_0043d7a8_caller["FUN_0043d7a8"]
    FUN_0043d7a8_caller --> FUN_005e3990
    FUN_005e6080_caller["FUN_005e6080"]
    FUN_005e6080_caller --> FUN_005e3990
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_005e3990
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_005e3990 -->|"call"| FUN_004a9810_callee
    FUN_00732ac0_callee["FUN_00732ac0"]
    FUN_005e3990 -->|"call"| FUN_00732ac0_callee
    FUN_00732ac0_callee["FUN_00732ac0"]
    FUN_005e3990 -->|"call"| FUN_00732ac0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_005e3990 -->|"call"| FUN_004c4bb0_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_005e3990 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_005e3990 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005e3990 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_005e3990 -->|"call"| FUN_0074a310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e5ed0` | `—` | `0x5e5ed0` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_005e6320` | `—` | `0x5e6320` |
| `FUN_005e6370` | `—` | `0x5e6370` |
| `FUN_006348f0` | `—` | `0x6348f0` |
| `FUN_005e61f0` | `—` | `0x5e61f0` |
| `FUN_005e3ae0` | `—` | `0x5e3ae0` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_005e6080` | `—` | `0x5e6080` |
| `FUN_0045ca76` | `—` | `0x45ca76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x5e39c4` | No | No |  |
| `FUN_00732ac0` | `—` | `0x732ac0` | `0x5e39eb` | No | No |  |
| `FUN_00732ac0` | `—` | `0x732ac0` | `0x5e39fe` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x5e3a08` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x5e3a14` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x5e3a24` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5e3a42` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x5e3a51` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e6327` | FUN_005e6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6223` | FUN_005e61f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5f14` | FUN_005e5ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6150` | FUN_005e6080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6483` | FUN_005e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc78` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63072e` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6348fc` | FUN_006348f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3b53` | FUN_005e3ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d821` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d939` | FUN_0043d7a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
