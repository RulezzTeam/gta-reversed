# Function: `FUN_0146004c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146004c` |
| **Signature** | `undefined FUN_0146004c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x146004c\n0x146008e"]
    BB1["Block 1\n0x1460095\n0x14600ac"]
    BB2["Block 2\n0x14600bb\n0x14600c9"]
    BB3["Block 3\n0x1460235\n0x1460244"]
    BB4["Block 4\n0x14602f7\n0x1460358"]
    BB5["Block 5\n0x146024a\n0x14602f5"]
    BB6["Block 6\n0x14600cf\n0x14600e1"]
    BB7["Block 7\n0x14600ec\n0x14600f4"]
    BB8["Block 8\n0x14600e3\n0x14600ea"]
    BB9["Block 9\n0x14600f7\n0x146010b"]
    BB10["Block 10\n0x146010d\n0x1460118"]
    BB11["Block 11\n0x146011b\n0x14601d2"]
    BB12["Block 12\n0x14601d4\n0x1460204"]
    BB13["Block 13\n0x1460209\n0x1460230"]
    BB14["Block 14\n0x14600ae\n0x14600b6"]
    BB15["Block 15\n0x146035b\n0x146036b"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146004c | 0x146008e | 0 | 2 |
| 1 | 0x1460095 | 0x14600ac | 1 | 2 |
| 2 | 0x14600bb | 0x14600c9 | 1 | 2 |
| 3 | 0x1460235 | 0x1460244 | 1 | 2 |
| 4 | 0x14602f7 | 0x1460358 | 1 | 1 |
| 5 | 0x146024a | 0x14602f5 | 1 | 1 |
| 6 | 0x14600cf | 0x14600e1 | 1 | 2 |
| 7 | 0x14600ec | 0x14600f4 | 1 | 1 |
| 8 | 0x14600e3 | 0x14600ea | 1 | 1 |
| 9 | 0x14600f7 | 0x146010b | 2 | 2 |
| 10 | 0x146010d | 0x1460118 | 1 | 1 |
| 11 | 0x146011b | 0x14601d2 | 2 | 2 |
| 12 | 0x14601d4 | 0x1460204 | 1 | 1 |
| 13 | 0x1460209 | 0x1460230 | 2 | 1 |
| 14 | 0x14600ae | 0x14600b6 | 1 | 1 |
| 15 | 0x146035b | 0x146036b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcStack_c` | local | 23 |
| `pvStack_10` | local | 25 |
| `uStack_18` | local | 23 |
| `uStack_1c` | local | 23 |
| `uStack_20` | local | 3 |
| `uStack_34` | local | 4 |
| `uStack_8` | local | 27 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14721dc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fffc, 8) |
| call_arg | callee: (ram, 0x146037c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fffc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x147277c, 8) |
| call_arg | callee: (ram, 0x146056c, 8) |
| call_arg | callee: (ram, 0x145fe5c, 8) |
| call_arg | callee: (ram, 0x146056c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x146001c, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146056c, 8) |
| call_arg | callee: (ram, 0x145fe5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146059c, 8) |
| call_arg | callee: (ram, 0x146056c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14605cc, 8) |
| call_arg | callee: (ram, 0x146059c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146004c["FUN_0146004c"]
    FUN_0145fcec_caller["FUN_0145fcec"]
    FUN_0145fcec_caller --> FUN_0146004c
    FUN_014721dc_callee["FUN_014721dc"]
    FUN_0146004c -->|"call"| FUN_014721dc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0146004c -->|"call"| FUN_01467abc_callee
    FUN_0145fffc_callee["FUN_0145fffc"]
    FUN_0146004c -->|"call"| FUN_0145fffc_callee
    FUN_0146037c_callee["FUN_0146037c"]
    FUN_0146004c -->|"call"| FUN_0146037c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0146004c -->|"call"| FUN_01467abc_callee
    FUN_0145fffc_callee["FUN_0145fffc"]
    FUN_0146004c -->|"call"| FUN_0145fffc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0146004c -->|"call"| FUN_01467abc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0146004c -->|"call"| FUN_01467abc_callee
    FUN_0147277c_callee["FUN_0147277c"]
    FUN_0146004c -->|"call"| FUN_0147277c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0146004c -->|"call"| DoMessageBox_callee
    FUN_0145fe5c_callee["FUN_0145fe5c"]
    FUN_0146004c -->|"call"| FUN_0145fe5c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0146004c -->|"call"| DoMessageBox_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0146004c -->|"call"| FUN_01467abc_callee
    FUN_0146001c_callee["FUN_0146001c"]
    FUN_0146004c -->|"call"| FUN_0146001c_callee
    deallocate_callee["deallocate"]
    FUN_0146004c -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0146004c -->|"call"| DoMessageBox_callee
    FUN_0145fe5c_callee["FUN_0145fe5c"]
    FUN_0146004c -->|"call"| FUN_0145fe5c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fcec` | `—` | `0x145fcec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014721dc` | `—` | `0x14721dc` | `0x1460082` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1460098` | No | No |  |
| `FUN_0145fffc` | `—` | `0x145fffc` | `0x14600a2` | No | No |  |
| `FUN_0146037c` | `—` | `0x146037c` | `0x14600b1` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x14600be` | No | No |  |
| `FUN_0145fffc` | `—` | `0x145fffc` | `0x14600d7` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1460100` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1460110` | No | No |  |
| `FUN_0147277c` | `—` | `0x147277c` | `0x1460122` | No | No |  |
| `DoMessageBox` | `—` | `0x146056c` | `0x1460149` | No | No |  |
| `FUN_0145fe5c` | `—` | `0x145fe5c` | `0x1460166` | No | No |  |
| `DoMessageBox` | `—` | `0x146056c` | `0x1460186` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x14601c0` | No | No |  |
| `FUN_0146001c` | `—` | `0x146001c` | `0x14601e5` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x1460204` | No | No |  |
| `DoMessageBox` | `—` | `0x146056c` | `0x1460262` | No | No |  |
| `FUN_0145fe5c` | `—` | `0x145fe5c` | `0x146028e` | No | No |  |
| `FUN_0146059c` | `—` | `0x146059c` | `0x14602ed` | No | No |  |
| `DoMessageBox` | `—` | `0x146056c` | `0x146031a` | No | No |  |
| `FUN_014605cc` | `—` | `0x14605cc` | `0x1460339` | No | No |  |
| `FUN_0146059c` | `—` | `0x146059c` | `0x1460353` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145fd35` | FUN_0145fcec | — | UNCONDITIONAL_CALL | Yes | Yes |
