# Function: `FUN_006819d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6819d0` |
| **Signature** | `undefined FUN_006819d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6819d0\n0x6819d0"]
    BB1["Block 1\n0x6819d2\n0x6819d6"]
    BB2["Block 2\n0x6819f8\n0x6819fb"]
    BB3["Block 3\n0x6819d8\n0x6819dc"]
    BB4["Block 4\n0x6819de\n0x6819de"]
    BB5["Block 5\n0x6819e0\n0x6819e4"]
    BB6["Block 6\n0x6819e4\n0x6819e4"]
    BB7["Block 7\n0x6819e7\n0x6819f2"]
    BB8["Block 8\n0x6819f7\n0x6819f7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6819d0 | 0x6819d0 | 0 | 1 |
| 1 | 0x6819d2 | 0x6819d6 | 2 | 2 |
| 2 | 0x6819f8 | 0x6819fb | 1 | 1 |
| 3 | 0x6819d8 | 0x6819dc | 1 | 2 |
| 4 | 0x6819de | 0x6819de | 1 | 1 |
| 5 | 0x6819e0 | 0x6819e4 | 2 | 1 |
| 6 | 0x6819e4 | 0x6819e4 | 2 | 2 |
| 7 | 0x6819e7 | 0x6819f2 | 1 | 1 |
| 8 | 0x6819f7 | 0x6819f7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |
| `piVar3` | local | 1 |
| `piVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006819d0["FUN_006819d0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_006819d0
    FUN_005f1cb0_caller["FUN_005f1cb0"]
    FUN_005f1cb0_caller --> FUN_006819d0
    FUN_005e5e6f_caller["FUN_005e5e6f"]
    FUN_005e5e6f_caller --> FUN_006819d0
    FUN_00601150_caller["FUN_00601150"]
    FUN_00601150_caller --> FUN_006819d0
    FUN_00601180_caller["FUN_00601180"]
    FUN_00601180_caller --> FUN_006819d0
    FUN_00606890_caller["FUN_00606890"]
    FUN_00606890_caller --> FUN_006819d0
    FUN_00540250_caller["FUN_00540250"]
    FUN_00540250_caller --> FUN_006819d0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_006819d0
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_006819d0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_006819d0
    FUN_0061e200_caller["FUN_0061e200"]
    FUN_0061e200_caller --> FUN_006819d0
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_006819d0
    FUN_00605650_caller["FUN_00605650"]
    FUN_00605650_caller --> FUN_006819d0
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_006819d0
    FUN_005408b0_caller["FUN_005408b0"]
    FUN_005408b0_caller --> FUN_006819d0
    FUN_00602350_caller["FUN_00602350"]
    FUN_00602350_caller --> FUN_006819d0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_006819d0
    None_callee[""]
    FUN_006819d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` |
| `FUN_005e5e6f` | `—` | `0x5e5e6f` |
| `FUN_00601150` | `—` | `0x601150` |
| `FUN_00601180` | `—` | `0x601180` |
| `FUN_00606890` | `—` | `0x606890` |
| `FUN_00540250` | `—` | `0x540250` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_0072b850` | `—` | `0x72b850` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_0061e200` | `—` | `0x61e200` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_00605650` | `—` | `0x605650` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_005408b0` | `—` | `0x5408b0` |
| `FUN_00602350` | `—` | `0x602350` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_0050c360` | `—` | `0x50c360` |
| `FUN_004b3fc0` | `—` | `0x4b3fc0` |
| `FUN_00601d70` | `—` | `0x601d70` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_004c3876` | `—` | `0x4c3876` |
| `FUN_004b3a60` | `—` | `0x4b3a60` |
| `FUN_00603e70` | `—` | `0x603e70` |
| `FUN_00603720` | `—` | `0x603720` |
| `FUN_00442ad0` | `—` | `0x442ad0` |
| `FUN_00601070` | `—` | `0x601070` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006018f0` | `—` | `0x6018f0` |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_00540180` | `—` | `0x540180` |
| `FUN_00600ff0` | `—` | `0x600ff0` |
| `FUN_006010a0` | `—` | `0x6010a0` |
| `FUN_00601110` | `—` | `0x601110` |
| `FUN_00661bd9` | `—` | `0x661bd9` |
| `FUN_006ad690` | `—` | `0x6ad690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6819eb` | Yes | No |  |

## Reference Graph

**Incoming:** 70 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c468` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c484` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60102f` | FUN_00600ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601074` | FUN_00601070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010df` | FUN_006010a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601121` | FUN_00601110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601184` | FUN_00601180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c38bd` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602354` | FUN_00602350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdbbf` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601d74` | FUN_00601d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5401c1` | FUN_00540180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5401d3` | FUN_00540180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3b79` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3b8b` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3ba7` | FUN_004b3a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4134` | FUN_004b3fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f038a` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f039c` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a5f0` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a602` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607f8f` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1d09` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6037a7` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603ef7` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604021` | FUN_00603e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6065c0` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60674a` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606918` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60695f` | FUN_00606890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2f59` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e206e` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2370` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2380` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2392` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e24f9` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5e7e` | FUN_005e5e6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604557` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605659` | FUN_00605650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605684` | FUN_00605650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d7d9` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661c56` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540291` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5402a3` | FUN_00540250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6943d0` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601154` | FUN_00601150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2db` | FUN_0061e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae44f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae91b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0c52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b68c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f766` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f782` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67235a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6952c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6952f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad9e1` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad9f9` | FUN_006ad690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a0c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a139` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442cdf` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5704f6` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5408f2` | FUN_005408b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540904` | FUN_005408b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601906` | FUN_006018f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c7da` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c7f6` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
