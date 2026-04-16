# Function: `FUN_0065c780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c780` |
| **Signature** | `undefined FUN_0065c780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x65c780\n0x65c7a5"]
    BB1["Block 1\n0x65c7b8\n0x65c7c0"]
    BB2["Block 2\n0x65c7c6\n0x65c7d4"]
    BB3["Block 3\n0x65c7da\n0x65c7df"]
    BB4["Block 4\n0x65c7e1\n0x65c7ea"]
    BB5["Block 5\n0x65c7ee\n0x65c803"]
    BB6["Block 6\n0x65c809\n0x65c811"]
    BB7["Block 7\n0x65c818\n0x65c818"]
    BB8["Block 8\n0x65c813\n0x65c816"]
    BB9["Block 9\n0x65c81b\n0x65c855"]
    BB10["Block 10\n0x65c85b\n0x65c870"]
    BB11["Block 11\n0x65c877\n0x65c877"]
    BB12["Block 12\n0x65c872\n0x65c875"]
    BB13["Block 13\n0x65c87a\n0x65c8a2"]
    BB14["Block 14\n0x65c8a4\n0x65c8d9"]
    BB15["Block 15\n0x65c7a7\n0x65c7b3"]
    BB16["Block 16\n0x65c8df\n0x65c8f1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c780 | 0x65c7a5 | 0 | 2 |
| 1 | 0x65c7b8 | 0x65c7c0 | 1 | 2 |
| 2 | 0x65c7c6 | 0x65c7d4 | 1 | 2 |
| 3 | 0x65c7da | 0x65c7df | 1 | 2 |
| 4 | 0x65c7e1 | 0x65c7ea | 1 | 1 |
| 5 | 0x65c7ee | 0x65c803 | 2 | 2 |
| 6 | 0x65c809 | 0x65c811 | 1 | 2 |
| 7 | 0x65c818 | 0x65c818 | 1 | 1 |
| 8 | 0x65c813 | 0x65c816 | 1 | 1 |
| 9 | 0x65c81b | 0x65c855 | 2 | 2 |
| 10 | 0x65c85b | 0x65c870 | 1 | 2 |
| 11 | 0x65c877 | 0x65c877 | 1 | 1 |
| 12 | 0x65c872 | 0x65c875 | 1 | 1 |
| 13 | 0x65c87a | 0x65c8a2 | 2 | 2 |
| 14 | 0x65c8a4 | 0x65c8d9 | 1 | 1 |
| 15 | 0x65c7a7 | 0x65c7b3 | 1 | 1 |
| 16 | 0x65c8df | 0x65c8f1 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `puStack_8` | local | 8 |
| `puVar6` | local | 5 |
| `pvStack_18` | local | 1 |
| `pvStack_c` | local | 8 |
| `uStack_2c` | local | 9 |
| `uStack_30` | local | 2 |
| `uStack_4` | local | 8 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65c3c0, 8) |
| call_arg | callee: (ram, 0x4b2080, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b2130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c780["FUN_0065c780"]
    None_callee[""]
    FUN_0065c780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065c780 --->|"indirect"| None_callee
    FUN_0065c3c0_callee["FUN_0065c3c0"]
    FUN_0065c780 -->|"call"| FUN_0065c3c0_callee
    FUN_004b2080_callee["FUN_004b2080"]
    FUN_0065c780 -->|"call"| FUN_004b2080_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_0065c780 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0065c780 -->|"call"| FUN_004ab420_callee
    FUN_004b2130_callee["FUN_004b2130"]
    FUN_0065c780 -->|"call"| FUN_004b2130_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c7b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c7b8` | Yes | No |  |
| `FUN_0065c3c0` | `—` | `0x65c3c0` | `0x65c898` | No | No |  |
| `FUN_004b2080` | `—` | `0x4b2080` | `0x65c8ad` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x65c8c1` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65c8c8` | No | No |  |
| `FUN_004b2130` | `—` | `0x4b2130` | `0x65c8d9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f7ac` | — | — | DATA | No | Yes |
| `0x65cc44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065c780 | — | READ | Yes | Yes |
