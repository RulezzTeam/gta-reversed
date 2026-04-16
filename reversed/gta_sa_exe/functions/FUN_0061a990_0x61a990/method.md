# Function: `FUN_0061a990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a990` |
| **Signature** | `undefined FUN_0061a990(void)` |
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
    BB0["Block 0\n0x61a990\n0x61aa33"]
    BB1["Block 1\n0x61aa35\n0x61aa3d"]
    BB2["Block 2\n0x61aa3f\n0x61aa4b"]
    BB3["Block 3\n0x61aa50\n0x61aa58"]
    BB4["Block 4\n0x61aa5a\n0x61aa66"]
    BB5["Block 5\n0x61aa77\n0x61aa77"]
    BB6["Block 6\n0x61aa68\n0x61aa75"]
    BB7["Block 7\n0x61aa7a\n0x61aa8d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a990 | 0x61aa33 | 0 | 1 |
| 1 | 0x61aa35 | 0x61aa3d | 2 | 2 |
| 2 | 0x61aa3f | 0x61aa4b | 1 | 1 |
| 3 | 0x61aa50 | 0x61aa58 | 2 | 2 |
| 4 | 0x61aa5a | 0x61aa66 | 1 | 2 |
| 5 | 0x61aa77 | 0x61aa77 | 1 | 1 |
| 6 | 0x61aa68 | 0x61aa75 | 1 | 1 |
| 7 | 0x61aa7a | 0x61aa8d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | byte |
| parameter | param_6 | byte |
| parameter | param_9 | byte |
| parameter | param_8 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c1, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4d42f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a990["FUN_0061a990"]
    FUN_0061b770_caller["FUN_0061b770"]
    FUN_0061b770_caller --> FUN_0061a990
    FUN_0066c450_caller["FUN_0066c450"]
    FUN_0066c450_caller --> FUN_0061a990
    FUN_01569460_caller["FUN_01569460"]
    FUN_01569460_caller --> FUN_0061a990
    FUN_00670b00_caller["FUN_00670b00"]
    FUN_00670b00_caller --> FUN_0061a990
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061a990 -->|"call"| FUN_0061a390_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_0061a990 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d42f0_callee["FUN_004d42f0"]
    FUN_0061a990 -->|"call"| FUN_004d42f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061b770` | `—` | `0x61b770` |
| `FUN_0066c450` | `—` | `0x66c450` |
| `FUN_01569460` | `—` | `0x1569460` |
| `FUN_00670b00` | `—` | `0x670b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61a9af` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x61aa5b` | No | Yes | FUN_004017fa |
| `FUN_004d42f0` | `—` | `0x4d42f0` | `0x61aa6a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61b7e3` | FUN_0061b770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c479` | FUN_0066c450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670bec` | FUN_00670b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15696a2` | FUN_01569460 | — | UNCONDITIONAL_CALL | Yes | Yes |
