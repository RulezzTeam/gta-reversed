# Function: `FUN_006f2947`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2947` |
| **Signature** | `undefined FUN_006f2947(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2947\n0x6f297c"]
    BB1["Block 1\n0x6f2981\n0x6f2981"]
    BB2["Block 2\n0x6f2983\n0x6f2a16"]
    BB3["Block 3\n0x6f2a17\n0x6f2a17"]
    BB4["Block 4\n0x6f2a19\n0x6f2ae5"]
    BB5["Block 5\n0x6f2afe\n0x6f2b01"]
    BB6["Block 6\n0x6f2ae7\n0x6f2afc"]
    BB7["Block 7\n0x6f2b07\n0x6f2b77"]
    BB8["Block 8\n0x6f2b7c\n0x6f2b7c"]
    BB9["Block 9\n0x6f2b7e\n0x6f2b92"]
    BB10["Block 10\n0x6f2bb3\n0x6f2bc7"]
    BB11["Block 11\n0x6f2b94\n0x6f2bb1"]
    BB12["Block 12\n0x6f2bd0\n0x6f2bfc"]
    BB13["Block 13\n0x6f2b7c\n0x6f2b7c"]
    BB14["Block 14\n0x6f2a17\n0x6f2a17"]
    BB15["Block 15\n0x6f2981\n0x6f2981"]
    BB0 -->|"fallthrough"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2947 | 0x6f297c | 0 | 1 |
| 1 | 0x6f2981 | 0x6f2981 | 2 | 2 |
| 2 | 0x6f2983 | 0x6f2a16 | 1 | 1 |
| 3 | 0x6f2a17 | 0x6f2a17 | 2 | 2 |
| 4 | 0x6f2a19 | 0x6f2ae5 | 1 | 2 |
| 5 | 0x6f2afe | 0x6f2b01 | 1 | 1 |
| 6 | 0x6f2ae7 | 0x6f2afc | 1 | 1 |
| 7 | 0x6f2b07 | 0x6f2b77 | 2 | 1 |
| 8 | 0x6f2b7c | 0x6f2b7c | 2 | 2 |
| 9 | 0x6f2b7e | 0x6f2b92 | 1 | 2 |
| 10 | 0x6f2bb3 | 0x6f2bc7 | 1 | 1 |
| 11 | 0x6f2b94 | 0x6f2bb1 | 1 | 1 |
| 12 | 0x6f2bd0 | 0x6f2bfc | 2 | 0 |
| 13 | 0x6f2b7c | 0x6f2b7c | 1 | 1 |
| 14 | 0x6f2a17 | 0x6f2a17 | 1 | 1 |
| 15 | 0x6f2981 | 0x6f2981 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 11 |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar4` | local | 9 |
| `pvStack_4` | local | 8 |
| `uVar1` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5f10, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d6a40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4c5440, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6f52d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6f5300, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c8500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2947["FUN_006f2947"]
    FUN_004022b2_caller["FUN_004022b2"]
    FUN_004022b2_caller --> FUN_006f2947
    FUN_006d5f10_callee["FUN_006d5f10"]
    FUN_006f2947 -->|"call"| FUN_006d5f10_callee
    FUN_006d6a40_callee["FUN_006d6a40"]
    FUN_006f2947 -->|"call"| FUN_006d6a40_callee
    FUN_004c5440_callee["FUN_004c5440"]
    FUN_006f2947 -->|"call"| FUN_004c5440_callee
    FUN_006f52d0_callee["FUN_006f52d0"]
    FUN_006f2947 -->|"call"| FUN_006f52d0_callee
    FUN_006f5300_callee["FUN_006f5300"]
    FUN_006f2947 -->|"call"| FUN_006f5300_callee
    FUN_004c8500_callee["FUN_004c8500"]
    FUN_006f2947 -->|"call"| FUN_004c8500_callee
    FUN_004f7670_callee["FUN_004f7670"]
    FUN_006f2947 -->|"call"| FUN_004f7670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004022b2` | `—` | `0x4022b2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5f10` | `—` | `0x6d5f10` | `0x6f2967` | No | No |  |
| `FUN_006d6a40` | `—` | `0x6d6a40` | `0x6f2a02` | No | No |  |
| `FUN_004c5440` | `—` | `0x4c5440` | `0x6f2a1d` | No | No |  |
| `FUN_006f52d0` | `—` | `0x6f52d0` | `0x6f2a4c` | No | No |  |
| `FUN_006f5300` | `—` | `0x6f5300` | `0x6f2a5d` | No | No |  |
| `FUN_004c8500` | `—` | `0x4c8500` | `0x6f2a88` | No | No |  |
| `FUN_004f7670` | `—` | `0x4f7670` | `0x6f2bd7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4022c8` | FUN_004022b2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006f2947 | — | READ | Yes | Yes |
