# Function: `FUN_00758ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758ec0` |
| **Signature** | `undefined FUN_00758ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x758ec0\n0x758ee0"]
    BB1["Block 1\n0x758ee2\n0x758eee"]
    BB2["Block 2\n0x758eef\n0x758f05"]
    BB3["Block 3\n0x758f07\n0x758f0e"]
    BB4["Block 4\n0x758f10\n0x758f13"]
    BB5["Block 5\n0x758f15\n0x758f1c"]
    BB6["Block 6\n0x758f1e\n0x758f22"]
    BB7["Block 7\n0x758f25\n0x758f42"]
    BB8["Block 8\n0x758f48\n0x758fa0"]
    BB9["Block 9\n0x758fa0\n0x758fa0"]
    BB10["Block 10\n0x758fa6\n0x758fc4"]
    BB11["Block 11\n0x758ee2\n0x758eee"]
    BB12["Block 12\n0x758fca\n0x758ff6"]
    BB13["Block 13\n0x758ff8\n0x758fff"]
    BB14["Block 14\n0x759001\n0x759003"]
    BB15["Block 15\n0x759005\n0x75900c"]
    BB16["Block 16\n0x75900e\n0x759013"]
    BB17["Block 17\n0x759013\n0x759013"]
    BB18["Block 18\n0x759015\n0x759021"]
    BB19["Block 19\n0x759023\n0x759023"]
    BB20["Block 20\n0x759028\n0x759047"]
    BB21["Block 21\n0x758ee2\n0x758eee"]
    BB22["Block 22\n0x75904d\n0x759051"]
    BB23["Block 23\n0x759051\n0x759051"]
    BB24["Block 24\n0x759053\n0x759060"]
    BB25["Block 25\n0x759072\n0x75907b"]
    BB26["Block 26\n0x759081\n0x75908d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB17
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB23
    BB25 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758ec0 | 0x758ee0 | 0 | 2 |
| 1 | 0x758ee2 | 0x758eee | 1 | 0 |
| 2 | 0x758eef | 0x758f05 | 1 | 2 |
| 3 | 0x758f07 | 0x758f0e | 1 | 2 |
| 4 | 0x758f10 | 0x758f13 | 2 | 2 |
| 5 | 0x758f15 | 0x758f1c | 1 | 2 |
| 6 | 0x758f1e | 0x758f22 | 2 | 1 |
| 7 | 0x758f25 | 0x758f42 | 3 | 2 |
| 8 | 0x758f48 | 0x758fa0 | 1 | 1 |
| 9 | 0x758fa0 | 0x758fa0 | 2 | 2 |
| 10 | 0x758fa6 | 0x758fc4 | 1 | 2 |
| 11 | 0x758ee2 | 0x758eee | 1 | 0 |
| 12 | 0x758fca | 0x758ff6 | 1 | 2 |
| 13 | 0x758ff8 | 0x758fff | 1 | 2 |
| 14 | 0x759001 | 0x759003 | 2 | 2 |
| 15 | 0x759005 | 0x75900c | 1 | 2 |
| 16 | 0x75900e | 0x759013 | 2 | 1 |
| 17 | 0x759013 | 0x759013 | 2 | 2 |
| 18 | 0x759015 | 0x759021 | 1 | 2 |
| 19 | 0x759023 | 0x759023 | 1 | 1 |
| 20 | 0x759028 | 0x759047 | 2 | 2 |
| 21 | 0x758ee2 | 0x758eee | 1 | 0 |
| 22 | 0x75904d | 0x759051 | 1 | 1 |
| 23 | 0x759051 | 0x759051 | 2 | 2 |
| 24 | 0x759053 | 0x759060 | 1 | 1 |
| 25 | 0x759072 | 0x75907b | 3 | 1 |
| 26 | 0x759081 | 0x75908d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_408` | local | 9 |
| `iStack_410` | local | 3 |
| `iStack_414` | local | 3 |
| `iVar2` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 6 |
| `piVar8` | local | 3 |
| `puStack_40c` | local | 7 |
| `puVar3` | local | 7 |
| `puVar7` | local | 3 |
| `uStack_404` | local | 9 |
| `uStack_418` | local | 3 |
| `uVar1` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000015c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74e2b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000099, 4) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| global_write | addr: (unique, 0x10000180, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758ec0["FUN_00758ec0"]
    FUN_00750db0_caller["FUN_00750db0"]
    FUN_00750db0_caller --> FUN_00758ec0
    FUN_00750ed0_caller["FUN_00750ed0"]
    FUN_00750ed0_caller --> FUN_00758ec0
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_00758ec0 -->|"call"| FUN_007ed540_callee
    None_callee[""]
    FUN_00758ec0 --->|"indirect"| None_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_00758ec0 -->|"call"| FUN_007ed540_callee
    FUN_0074e2b0_callee["FUN_0074e2b0"]
    FUN_00758ec0 -->|"call"| FUN_0074e2b0_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_00758ec0 -->|"call"| FUN_007ed540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750db0` | `—` | `0x750db0` |
| `FUN_00750ed0` | `—` | `0x750ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x758ed6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758f31` | Yes | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x758fba` | No | No |  |
| `FUN_0074e2b0` | `—` | `0x74e2b0` | `0x758fde` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x75903d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750dc0` | FUN_00750db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750ee6` | FUN_00750ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
