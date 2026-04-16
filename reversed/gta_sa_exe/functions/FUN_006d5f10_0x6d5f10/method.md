# Function: `FUN_006d5f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5f10` |
| **Signature** | `undefined FUN_006d5f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5f10\n0x6d606c"]
    BB1["Block 1\n0x6d6072\n0x6d6081"]
    BB2["Block 2\n0x6d6083\n0x6d61e6"]
    BB3["Block 3\n0x6d61eb\n0x6d61eb"]
    BB4["Block 4\n0x6d61eb\n0x6d61eb"]
    BB5["Block 5\n0x6d61ed\n0x6d6263"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5f10 | 0x6d606c | 0 | 1 |
| 1 | 0x6d6072 | 0x6d6081 | 2 | 2 |
| 2 | 0x6d6083 | 0x6d61e6 | 1 | 1 |
| 3 | 0x6d61eb | 0x6d61eb | 2 | 2 |
| 4 | 0x6d61eb | 0x6d61eb | 1 | 1 |
| 5 | 0x6d61ed | 0x6d6263 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 7 |
| `puVar2` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4f63e0, 8) |
| call_arg | callee: (ram, 0x6d5e20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001c4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001c8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001d4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001f0, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x100001f8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x424000, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000224, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006d5f10["FUN_006d5f10"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006d5f10
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_006d5f10
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_006d5f10
    FUN_006f6030_caller["FUN_006f6030"]
    FUN_006f6030_caller --> FUN_006d5f10
    FUN_00542260_callee["FUN_00542260"]
    FUN_006d5f10 -->|"call"| FUN_00542260_callee
    FUN_004f63e0_callee["FUN_004f63e0"]
    FUN_006d5f10 -->|"call"| FUN_004f63e0_callee
    FUN_006d5e20_callee["FUN_006d5e20"]
    FUN_006d5f10 -->|"call"| FUN_006d5e20_callee
    _rand_callee["_rand"]
    FUN_006d5f10 -->|"call"| _rand_callee
    FUN_00424000_callee["FUN_00424000"]
    FUN_006d5f10 -->|"call"| FUN_00424000_callee
    _rand_callee["_rand"]
    FUN_006d5f10 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006f2947` | `—` | `0x6f2947` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_006f6030` | `—` | `0x6f6030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542260` | `—` | `0x542260` | `0x6d5f2f` | No | No |  |
| `FUN_004f63e0` | `—` | `0x4f63e0` | `0x6d5f46` | No | No |  |
| `FUN_006d5e20` | `—` | `0x6d5e20` | `0x6d5f56` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d5fcf` | No | No |  |
| `FUN_00424000` | `—` | `0x424000` | `0x6d602c` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6d621f` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0abc` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf457` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2967` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6055` | FUN_006f6030 | — | UNCONDITIONAL_CALL | Yes | Yes |
