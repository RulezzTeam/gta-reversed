# Function: `FUN_006217d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6217d0` |
| **Signature** | `undefined FUN_006217d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6217d0\n0x62186f"]
    BB1["Block 1\n0x621871\n0x621872"]
    BB2["Block 2\n0x621877\n0x62187d"]
    BB3["Block 3\n0x62187f\n0x62188d"]
    BB4["Block 4\n0x621890\n0x6218a2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6217d0 | 0x62186f | 0 | 2 |
| 1 | 0x621871 | 0x621872 | 1 | 1 |
| 2 | 0x621877 | 0x62187d | 2 | 2 |
| 3 | 0x62187f | 0x62188d | 1 | 1 |
| 4 | 0x621890 | 0x6218a2 | 2 | 0 |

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
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined1 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined1 |
| parameter | param_5 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000e0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ec, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006217d0["FUN_006217d0"]
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_006217d0
    FUN_006236d0_caller["FUN_006236d0"]
    FUN_006236d0_caller --> FUN_006217d0
    FUN_0068c050_caller["FUN_0068c050"]
    FUN_0068c050_caller --> FUN_006217d0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_006217d0
    FUN_0068ef69_caller["FUN_0068ef69"]
    FUN_0068ef69_caller --> FUN_006217d0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006217d0
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> FUN_006217d0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_006217d0 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006217d0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_006236d0` | `—` | `0x6236d0` |
| `FUN_0068c050` | `—` | `0x68c050` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_0068ef69` | `—` | `0x68ef69` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6217ee` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x621872` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a3ae` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c229b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623723` | FUN_006236d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64470f` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644ab2` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f649` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f962` | FUN_0068ef69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cd5a` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cecc` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44529d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c333` | FUN_0068c050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d4ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f445` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
