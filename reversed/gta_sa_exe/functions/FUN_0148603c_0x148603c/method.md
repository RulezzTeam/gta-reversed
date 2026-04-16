# Function: `FUN_0148603c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148603c` |
| **Signature** | `undefined FUN_0148603c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x148603c\n0x148605e"]
    BB1["Block 1\n0x1486060\n0x1486064"]
    BB2["Block 2\n0x1486066\n0x148606b"]
    BB3["Block 3\n0x1486070\n0x148609f"]
    BB4["Block 4\n0x14860bf\n0x14860c7"]
    BB5["Block 5\n0x14860ce\n0x14860d8"]
    BB6["Block 6\n0x14860de\n0x14860e9"]
    BB7["Block 7\n0x14861fb\n0x148620b"]
    BB8["Block 8\n0x148620d\n0x1486214"]
    BB9["Block 9\n0x14860ef\n0x148610b"]
    BB10["Block 10\n0x1486130\n0x1486147"]
    BB11["Block 11\n0x1486149\n0x1486159"]
    BB12["Block 12\n0x148615e\n0x1486169"]
    BB13["Block 13\n0x148616b\n0x1486172"]
    BB14["Block 14\n0x1486177\n0x14861af"]
    BB15["Block 15\n0x14861b1\n0x14861c1"]
    BB16["Block 16\n0x14861c3\n0x14861d1"]
    BB17["Block 17\n0x14861d3\n0x14861da"]
    BB18["Block 18\n0x14861dc\n0x14861e4"]
    BB19["Block 19\n0x14861e6\n0x14861f7"]
    BB20["Block 20\n0x148610d\n0x148611d"]
    BB21["Block 21\n0x148611f\n0x1486126"]
    BB22["Block 22\n0x1486216\n0x1486227"]
    BB23["Block 23\n0x148622c\n0x1486230"]
    BB24["Block 24\n0x1486232\n0x148623d"]
    BB25["Block 25\n0x148623f\n0x1486254"]
    BB26["Block 26\n0x14860a1\n0x14860ba"]
    BB27["Block 27\n0x1486257\n0x1486264"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB27
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB20
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB5
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148603c | 0x148605e | 0 | 2 |
| 1 | 0x1486060 | 0x1486064 | 1 | 2 |
| 2 | 0x1486066 | 0x148606b | 2 | 1 |
| 3 | 0x1486070 | 0x148609f | 1 | 2 |
| 4 | 0x14860bf | 0x14860c7 | 1 | 1 |
| 5 | 0x14860ce | 0x14860d8 | 2 | 2 |
| 6 | 0x14860de | 0x14860e9 | 1 | 2 |
| 7 | 0x14861fb | 0x148620b | 1 | 2 |
| 8 | 0x148620d | 0x1486214 | 1 | 1 |
| 9 | 0x14860ef | 0x148610b | 1 | 2 |
| 10 | 0x1486130 | 0x1486147 | 1 | 2 |
| 11 | 0x1486149 | 0x1486159 | 1 | 1 |
| 12 | 0x148615e | 0x1486169 | 1 | 2 |
| 13 | 0x148616b | 0x1486172 | 1 | 1 |
| 14 | 0x1486177 | 0x14861af | 1 | 2 |
| 15 | 0x14861b1 | 0x14861c1 | 1 | 1 |
| 16 | 0x14861c3 | 0x14861d1 | 1 | 2 |
| 17 | 0x14861d3 | 0x14861da | 1 | 1 |
| 18 | 0x14861dc | 0x14861e4 | 2 | 2 |
| 19 | 0x14861e6 | 0x14861f7 | 1 | 1 |
| 20 | 0x148610d | 0x148611d | 1 | 2 |
| 21 | 0x148611f | 0x1486126 | 1 | 1 |
| 22 | 0x1486216 | 0x1486227 | 3 | 1 |
| 23 | 0x148622c | 0x1486230 | 7 | 2 |
| 24 | 0x1486232 | 0x148623d | 1 | 1 |
| 25 | 0x148623f | 0x1486254 | 2 | 1 |
| 26 | 0x14860a1 | 0x14860ba | 1 | 1 |
| 27 | 0x1486257 | 0x1486264 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 22 |
| `iStack_18` | local | 3 |
| `iStack_24` | local | 25 |
| `iStack_28` | local | 22 |
| `iVar1` | local | 9 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvStack_10` | local | 23 |
| `uStack_8` | local | 24 |
| `uStack_c` | local | 22 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x148626c, 8) |
| call_arg | callee: (ram, 0x14862cc, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14862ec, 8) |
| call_arg | callee: (ram, 0x148655c, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x1001106c, 4) |
| call_arg | callee: (ram, 0x148651c, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x14863cc, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14862ec, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14864dc, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x14862cc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148603c["FUN_0148603c"]
    FUN_01485b2c_caller["FUN_01485b2c"]
    FUN_01485b2c_caller --> FUN_0148603c
    None_callee[""]
    FUN_0148603c --->|"indirect"| None_callee
    FUN_0148626c_callee["FUN_0148626c"]
    FUN_0148603c -->|"call"| FUN_0148626c_callee
    FUN_014862cc_callee["FUN_014862cc"]
    FUN_0148603c -->|"call"| FUN_014862cc_callee
    None_callee[""]
    FUN_0148603c --->|"indirect"| None_callee
    FUN_014862ec_callee["FUN_014862ec"]
    FUN_0148603c -->|"call"| FUN_014862ec_callee
    FUN_0148655c_callee["FUN_0148655c"]
    FUN_0148603c -->|"call"| FUN_0148655c_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_0148603c -->|"call"| FUN_01485cec_callee
    None_callee[""]
    FUN_0148603c --->|"indirect"| None_callee
    FUN_0148651c_callee["FUN_0148651c"]
    FUN_0148603c -->|"call"| FUN_0148651c_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_0148603c -->|"call"| FUN_01485cec_callee
    FUN_014863cc_callee["FUN_014863cc"]
    FUN_0148603c -->|"call"| FUN_014863cc_callee
    None_callee[""]
    FUN_0148603c --->|"indirect"| None_callee
    FUN_014862ec_callee["FUN_014862ec"]
    FUN_0148603c -->|"call"| FUN_014862ec_callee
    None_callee[""]
    FUN_0148603c --->|"indirect"| None_callee
    FUN_014864dc_callee["FUN_014864dc"]
    FUN_0148603c -->|"call"| FUN_014864dc_callee
    FUN_014862cc_callee["FUN_014862cc"]
    FUN_0148603c -->|"call"| FUN_014862cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01485b2c` | `—` | `0x1485b2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x148607d` | Yes | No |  |
| `FUN_0148626c` | `—` | `0x148626c` | `0x148608f` | No | No |  |
| `FUN_014862cc` | `—` | `0x14862cc` | `0x14860b2` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x14860f5` | Yes | No |  |
| `FUN_014862ec` | `—` | `0x14862ec` | `0x1486116` | No | No |  |
| `FUN_0148655c` | `—` | `0x148655c` | `0x1486138` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1486151` | No | No |  |
| `(ram, 0x1001106c, 4)` | `—` | `(ram, 0x1001106c, 4)` | `0x1486193` | Yes | No |  |
| `FUN_0148651c` | `—` | `0x148651c` | `0x14861a3` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x14861b9` | No | No |  |
| `FUN_014863cc` | `—` | `0x14863cc` | `0x14861ca` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x14861ec` | Yes | No |  |
| `FUN_014862ec` | `—` | `0x14862ec` | `0x1486204` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x148621c` | Yes | No |  |
| `FUN_014864dc` | `—` | `0x14864dc` | `0x1486235` | No | No |  |
| `FUN_014862cc` | `—` | `0x14862cc` | `0x148624f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485b5b` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
