# Function: `FUN_00749e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x749e60` |
| **Signature** | `undefined FUN_00749e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x749e60\n0x749e6a"]
    BB1["Block 1\n0x749e6e\n0x749eb5"]
    BB2["Block 2\n0x749eb7\n0x749eb9"]
    BB3["Block 3\n0x749ebb\n0x749ec1"]
    BB4["Block 4\n0x749ec4\n0x749ec9"]
    BB5["Block 5\n0x749ecb\n0x749ed1"]
    BB6["Block 6\n0x749ed4\n0x749ed9"]
    BB7["Block 7\n0x749edb\n0x749ef7"]
    BB8["Block 8\n0x749efa\n0x749eff"]
    BB9["Block 9\n0x749f01\n0x749f0c"]
    BB10["Block 10\n0x749f0e\n0x749f14"]
    BB11["Block 11\n0x749f17\n0x749f4e"]
    BB12["Block 12\n0x749f51\n0x749f51"]
    BB13["Block 13\n0x749f53\n0x749f61"]
    BB14["Block 14\n0x749f51\n0x749f51"]
    BB15["Block 15\n0x749e6c\n0x749e6d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x749e60 | 0x749e6a | 0 | 2 |
| 1 | 0x749e6e | 0x749eb5 | 1 | 2 |
| 2 | 0x749eb7 | 0x749eb9 | 1 | 2 |
| 3 | 0x749ebb | 0x749ec1 | 1 | 1 |
| 4 | 0x749ec4 | 0x749ec9 | 2 | 2 |
| 5 | 0x749ecb | 0x749ed1 | 1 | 1 |
| 6 | 0x749ed4 | 0x749ed9 | 2 | 2 |
| 7 | 0x749edb | 0x749ef7 | 1 | 1 |
| 8 | 0x749efa | 0x749eff | 2 | 2 |
| 9 | 0x749f01 | 0x749f0c | 1 | 2 |
| 10 | 0x749f0e | 0x749f14 | 1 | 1 |
| 11 | 0x749f17 | 0x749f4e | 4 | 1 |
| 12 | 0x749f51 | 0x749f51 | 2 | 2 |
| 13 | 0x749f53 | 0x749f61 | 1 | 0 |
| 14 | 0x749f51 | 0x749f51 | 1 | 1 |
| 15 | 0x749e6c | 0x749e6d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749c50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ab, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x804ef0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74ccb0, 8) |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| global_write | addr: (unique, 0x100000bb, 4) |
| global_write | addr: (unique, 0x100000c7, 4) |
| global_write | addr: (unique, 0x100000cf, 4) |
| global_write | addr: (unique, 0x100000d7, 4) |
| global_write | addr: (unique, 0x100000df, 4) |
| call_arg | callee: (ram, 0x751050, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| global_write | addr: (unique, 0x100000eb, 4) |
| global_write | addr: (unique, 0x100000f3, 4) |
| global_write | addr: (unique, 0x100000fb, 4) |
| global_write | addr: (unique, 0x10000103, 4) |
| global_write | addr: (unique, 0x1000010b, 4) |
| global_write | addr: (unique, 0x10000113, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x808770, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00749e60["FUN_00749e60"]
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_00749e60
    FUN_004c4530_caller["FUN_004c4530"]
    FUN_004c4530_caller --> FUN_00749e60
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_00749e60
    FUN_004c4923_caller["FUN_004c4923"]
    FUN_004c4923_caller --> FUN_00749e60
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_00749e60
    FUN_004c44d0_caller["FUN_004c44d0"]
    FUN_004c44d0_caller --> FUN_00749e60
    FUN_00537290_caller["FUN_00537290"]
    FUN_00537290_caller --> FUN_00749e60
    FUN_006d3450_caller["FUN_006d3450"]
    FUN_006d3450_caller --> FUN_00749e60
    FUN_005dd220_caller["FUN_005dd220"]
    FUN_005dd220_caller --> FUN_00749e60
    FUN_00722230_caller["FUN_00722230"]
    FUN_00722230_caller --> FUN_00749e60
    FUN_00749c50_callee["FUN_00749c50"]
    FUN_00749e60 -->|"call"| FUN_00749c50_callee
    FUN_00804ef0_callee["FUN_00804ef0"]
    FUN_00749e60 -->|"call"| FUN_00804ef0_callee
    FUN_0074ccb0_callee["FUN_0074ccb0"]
    FUN_00749e60 -->|"call"| FUN_0074ccb0_callee
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_00749e60 -->|"call"| FUN_0074ccc0_callee
    FUN_00751050_callee["FUN_00751050"]
    FUN_00749e60 -->|"call"| FUN_00751050_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00749e60 -->|"call"| FUN_007f0910_callee
    FUN_00808770_callee["FUN_00808770"]
    FUN_00749e60 -->|"call"| FUN_00808770_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_004c4530` | `—` | `0x4c4530` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_004c4923` | `—` | `0x4c4923` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_004c44d0` | `—` | `0x4c44d0` |
| `FUN_00537290` | `—` | `0x537290` |
| `FUN_006d3450` | `—` | `0x6d3450` |
| `FUN_005dd220` | `—` | `0x5dd220` |
| `FUN_00722230` | `—` | `0x722230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749c50` | `—` | `0x749c50` | `0x749e61` | No | No |  |
| `FUN_00804ef0` | `—` | `0x804ef0` | `0x749e9c` | No | No |  |
| `FUN_0074ccb0` | `—` | `0x74ccb0` | `0x749ebc` | No | No |  |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x749ecc` | No | No |  |
| `FUN_00751050` | `—` | `0x751050` | `0x749f02` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x749f0f` | No | No |  |
| `FUN_00808770` | `—` | `0x808770` | `0x749f53` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7222a0` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd31e` | FUN_005dd220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8769` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c454a` | FUN_004c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4927` | FUN_004c4923 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a031` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c91f3` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c924e` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9309` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537297` | FUN_00537290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d345c` | FUN_006d3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44ee` | FUN_004c44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4974` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c49a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c96ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c975c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f236a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
