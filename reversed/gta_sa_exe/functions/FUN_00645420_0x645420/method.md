# Function: `FUN_00645420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645420` |
| **Signature** | `undefined FUN_00645420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x645420\n0x645431"]
    BB1["Block 1\n0x645438\n0x645438"]
    BB2["Block 2\n0x645433\n0x645436"]
    BB3["Block 3\n0x64543b\n0x64546f"]
    BB4["Block 4\n0x645471\n0x645495"]
    BB5["Block 5\n0x645498\n0x6454a3"]
    BB6["Block 6\n0x6454a5\n0x6454ad"]
    BB7["Block 7\n0x6454af\n0x6454ca"]
    BB8["Block 8\n0x6454cd\n0x6454d5"]
    BB9["Block 9\n0x6454d7\n0x6454df"]
    BB10["Block 10\n0x6454e5\n0x6454f3"]
    BB11["Block 11\n0x6454f5\n0x64550a"]
    BB12["Block 12\n0x64550d\n0x645515"]
    BB13["Block 13\n0x645576\n0x645588"]
    BB14["Block 14\n0x64558b\n0x645591"]
    BB15["Block 15\n0x64553a\n0x645555"]
    BB16["Block 16\n0x645558\n0x645573"]
    BB17["Block 17\n0x64551c\n0x645537"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB13
    BB12 -->|"switch case"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645420 | 0x645431 | 0 | 2 |
| 1 | 0x645438 | 0x645438 | 1 | 1 |
| 2 | 0x645433 | 0x645436 | 1 | 1 |
| 3 | 0x64543b | 0x64546f | 2 | 2 |
| 4 | 0x645471 | 0x645495 | 1 | 0 |
| 5 | 0x645498 | 0x6454a3 | 1 | 2 |
| 6 | 0x6454a5 | 0x6454ad | 1 | 2 |
| 7 | 0x6454af | 0x6454ca | 1 | 0 |
| 8 | 0x6454cd | 0x6454d5 | 2 | 2 |
| 9 | 0x6454d7 | 0x6454df | 1 | 1 |
| 10 | 0x6454e5 | 0x6454f3 | 2 | 2 |
| 11 | 0x6454f5 | 0x64550a | 1 | 0 |
| 12 | 0x64550d | 0x645515 | 1 | 5 |
| 13 | 0x645576 | 0x645588 | 1 | 1 |
| 14 | 0x64558b | 0x645591 | 2 | 0 |
| 15 | 0x64553a | 0x645555 | 1 | 0 |
| 16 | 0x645558 | 0x645573 | 1 | 0 |
| 17 | 0x64551c | 0x645537 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 3 |
| `uVar6` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6452c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x642fa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x41ce30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x41cfb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x41d0e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x41d210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00645420["FUN_00645420"]
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00645420 -->|"call"| FUN_00642fa0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00645420 -->|"call"| FUN_00642fa0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00645420 -->|"call"| FUN_00821b40_callee
    FUN_006452c0_callee["FUN_006452c0"]
    FUN_00645420 -->|"call"| FUN_006452c0_callee
    FUN_00642fa0_callee["FUN_00642fa0"]
    FUN_00645420 -->|"call"| FUN_00642fa0_callee
    FUN_0041ce30_callee["FUN_0041ce30"]
    FUN_00645420 -->|"call"| FUN_0041ce30_callee
    FUN_0041cfb0_callee["FUN_0041cfb0"]
    FUN_00645420 -->|"call"| FUN_0041cfb0_callee
    FUN_0041d0e0_callee["FUN_0041d0e0"]
    FUN_00645420 -->|"call"| FUN_0041d0e0_callee
    FUN_0041d210_callee["FUN_0041d210"]
    FUN_00645420 -->|"call"| FUN_0041d210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x64548a` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x6454bf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6454da` | No | No |  |
| `FUN_006452c0` | `—` | `0x6452c0` | `0x6454ec` | No | No |  |
| `FUN_00642fa0` | `—` | `0x642fa0` | `0x6454ff` | No | No |  |
| `FUN_0041ce30` | `—` | `0x41ce30` | `0x645527` | No | No |  |
| `FUN_0041cfb0` | `—` | `0x41cfb0` | `0x645545` | No | No |  |
| `FUN_0041d0e0` | `—` | `0x41d0e0` | `0x645563` | No | No |  |
| `FUN_0041d210` | `—` | `0x41d210` | `0x645581` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea10` | — | — | DATA | No | Yes |
