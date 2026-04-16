# Function: `FUN_00744fbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744fbd` |
| **Signature** | `undefined FUN_00744fbd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x744fbd\n0x744fd9"]
    BB1["Block 1\n0x744fdf\n0x745009"]
    BB2["Block 2\n0x745175\n0x74517a"]
    BB3["Block 3\n0x745180\n0x7451a0"]
    BB4["Block 4\n0x74500f\n0x745023"]
    BB5["Block 5\n0x745024\n0x74502a"]
    BB6["Block 6\n0x74502c\n0x745043"]
    BB7["Block 7\n0x745048\n0x745048"]
    BB8["Block 8\n0x74504a\n0x745066"]
    BB9["Block 9\n0x745073\n0x745074"]
    BB10["Block 10\n0x745068\n0x745071"]
    BB11["Block 11\n0x745076\n0x745078"]
    BB12["Block 12\n0x745080\n0x74508f"]
    BB13["Block 13\n0x745091\n0x745096"]
    BB14["Block 14\n0x745097\n0x74509d"]
    BB15["Block 15\n0x74509f\n0x7450d4"]
    BB16["Block 16\n0x7450e1\n0x7450e2"]
    BB17["Block 17\n0x7450d6\n0x7450df"]
    BB18["Block 18\n0x7450e4\n0x7450e6"]
    BB19["Block 19\n0x7450f0\n0x7450ff"]
    BB20["Block 20\n0x745101\n0x745106"]
    BB21["Block 21\n0x745107\n0x74510d"]
    BB22["Block 22\n0x74510f\n0x74514d"]
    BB23["Block 23\n0x745165\n0x745174"]
    BB24["Block 24\n0x74514f\n0x745164"]
    BB25["Block 25\n0x745048\n0x745048"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744fbd | 0x744fd9 | 0 | 2 |
| 1 | 0x744fdf | 0x745009 | 1 | 2 |
| 2 | 0x745175 | 0x74517a | 1 | 1 |
| 3 | 0x745180 | 0x7451a0 | 2 | 0 |
| 4 | 0x74500f | 0x745023 | 1 | 1 |
| 5 | 0x745024 | 0x74502a | 2 | 2 |
| 6 | 0x74502c | 0x745043 | 1 | 1 |
| 7 | 0x745048 | 0x745048 | 2 | 2 |
| 8 | 0x74504a | 0x745066 | 1 | 2 |
| 9 | 0x745073 | 0x745074 | 1 | 1 |
| 10 | 0x745068 | 0x745071 | 1 | 1 |
| 11 | 0x745076 | 0x745078 | 2 | 1 |
| 12 | 0x745080 | 0x74508f | 2 | 2 |
| 13 | 0x745091 | 0x745096 | 1 | 1 |
| 14 | 0x745097 | 0x74509d | 2 | 2 |
| 15 | 0x74509f | 0x7450d4 | 1 | 2 |
| 16 | 0x7450e1 | 0x7450e2 | 1 | 1 |
| 17 | 0x7450d6 | 0x7450df | 1 | 1 |
| 18 | 0x7450e4 | 0x7450e6 | 2 | 1 |
| 19 | 0x7450f0 | 0x7450ff | 2 | 2 |
| 20 | 0x745101 | 0x745106 | 1 | 1 |
| 21 | 0x745107 | 0x74510d | 2 | 2 |
| 22 | 0x74510f | 0x74514d | 1 | 2 |
| 23 | 0x745165 | 0x745174 | 1 | 0 |
| 24 | 0x74514f | 0x745164 | 1 | 0 |
| 25 | 0x745048 | 0x745048 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar2` | local | 2 |
| `iVar4` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 16 |
| `param_3` | param | 17 |
| `pcVar1` | local | 3 |
| `puVar5` | local | 5 |
| `puVar6` | local | 12 |
| `pvVar3` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef PHKEY HKEY * |
| parameter | param_3 | typedef DWORD ulong |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858008, 8) |
| call_arg | callee: (ram, 0x85800c, 8) |
| call_arg | callee: (ram, 0x858000, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x8580a0, 8) |
| call_arg | callee: (ram, 0x858120, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580a0, 8) |
| call_arg | callee: (ram, 0x858120, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580a0, 8) |
| call_arg | callee: (ram, 0x858120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858078, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858000, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00744fbd["FUN_00744fbd"]
    FUN_00406807_caller["FUN_00406807"]
    FUN_00406807_caller --> FUN_00744fbd
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
    None_callee[""]
    FUN_00744fbd -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406807` | `—` | `0x406807` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858008` | `—` | `0x858008` | `0x744fd1` | No | No |  |
| `0x85800c` | `—` | `0x85800c` | `0x745001` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x745018` | No | No |  |
| `0x8580a0` | `—` | `0x8580a0` | `0x745055` | No | No |  |
| `0x858120` | `—` | `0x858120` | `0x74506f` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x745074` | No | No |  |
| `0x8580a0` | `—` | `0x8580a0` | `0x7450cf` | No | No |  |
| `0x858120` | `—` | `0x858120` | `0x7450dd` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x7450e2` | No | No |  |
| `0x8580a0` | `—` | `0x8580a0` | `0x745148` | No | No |  |
| `0x858120` | `—` | `0x858120` | `0x745156` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x745166` | No | No |  |
| `0x858000` | `—` | `0x858000` | `0x74517a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406819` | FUN_00406807 | — | UNCONDITIONAL_CALL | Yes | Yes |
