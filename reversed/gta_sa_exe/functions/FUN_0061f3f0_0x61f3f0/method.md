# Function: `FUN_0061f3f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f3f0` |
| **Signature** | `undefined FUN_0061f3f0(void)` |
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
    BB0["Block 0\n0x61f3f0\n0x61f43f"]
    BB1["Block 1\n0x61f441\n0x61f442"]
    BB2["Block 2\n0x61f447\n0x61f44d"]
    BB3["Block 3\n0x61f44f\n0x61f45d"]
    BB4["Block 4\n0x61f460\n0x61f466"]
    BB5["Block 5\n0x61f468\n0x61f476"]
    BB6["Block 6\n0x61f479\n0x61f4b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f3f0 | 0x61f43f | 0 | 2 |
| 1 | 0x61f441 | 0x61f442 | 1 | 1 |
| 2 | 0x61f447 | 0x61f44d | 2 | 2 |
| 3 | 0x61f44f | 0x61f45d | 1 | 1 |
| 4 | 0x61f460 | 0x61f466 | 2 | 2 |
| 5 | 0x61f468 | 0x61f476 | 1 | 1 |
| 6 | 0x61f479 | 0x61f4b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_5 | undefined2 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bd, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061f3f0["FUN_0061f3f0"]
    FUN_006973b0_caller["FUN_006973b0"]
    FUN_006973b0_caller --> FUN_0061f3f0
    FUN_00626fc0_caller["FUN_00626fc0"]
    FUN_00626fc0_caller --> FUN_0061f3f0
    FUN_00628da0_caller["FUN_00628da0"]
    FUN_00628da0_caller --> FUN_0061f3f0
    FUN_006688d0_caller["FUN_006688d0"]
    FUN_006688d0_caller --> FUN_0061f3f0
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_0061f3f0
    FUN_00622fb0_caller["FUN_00622fb0"]
    FUN_00622fb0_caller --> FUN_0061f3f0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061f3f0 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061f3f0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006973b0` | `—` | `0x6973b0` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00628da0` | `—` | `0x628da0` |
| `FUN_006688d0` | `—` | `0x6688d0` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_00622fb0` | `—` | `0x622fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61f40e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61f442` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2125` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623002` | FUN_00622fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628f71` | FUN_00628da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668975` | FUN_006688d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62754a` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c7bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659932` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6975a1` | FUN_006973b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6981c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e750` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4948ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4949c2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492893` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
