# Function: `FUN_010964f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10964f0` |
| **Signature** | `undefined FUN_010964f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x10964f0\n0x109652b"]
    BB1["Block 1\n0x109652e\n0x1096532"]
    BB2["Block 2\n0x1096608\n0x1096617"]
    BB3["Block 3\n0x1096538\n0x109654b"]
    BB4["Block 4\n0x109654d\n0x10965a5"]
    BB5["Block 5\n0x10965b3\n0x10965b3"]
    BB6["Block 6\n0x10965a7\n0x10965b1"]
    BB7["Block 7\n0x10965bd\n0x10965d6"]
    BB8["Block 8\n0x10965d8\n0x10965e5"]
    BB9["Block 9\n0x10965ea\n0x10965f0"]
    BB10["Block 10\n0x10965f2\n0x1096617"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10964f0 | 0x109652b | 0 | 1 |
| 1 | 0x109652e | 0x1096532 | 2 | 2 |
| 2 | 0x1096608 | 0x1096617 | 1 | 0 |
| 3 | 0x1096538 | 0x109654b | 1 | 2 |
| 4 | 0x109654d | 0x10965a5 | 1 | 2 |
| 5 | 0x10965b3 | 0x10965b3 | 2 | 1 |
| 6 | 0x10965a7 | 0x10965b1 | 1 | 1 |
| 7 | 0x10965bd | 0x10965d6 | 2 | 2 |
| 8 | 0x10965d8 | 0x10965e5 | 1 | 1 |
| 9 | 0x10965ea | 0x10965f0 | 2 | 2 |
| 10 | 0x10965f2 | 0x1096617 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 7 |
| `cStack_1430` | local | 3 |
| `cStack_19` | local | 9 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 5 |
| `puStack_c` | local | 10 |
| `pvStack_10` | local | 10 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 7 |
| `uStack_8` | local | 10 |
| `uVar2` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557842, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| call_arg | callee: (ram, 0xd42820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010964f0["FUN_010964f0"]
    FUN_01096620_caller["FUN_01096620"]
    FUN_01096620_caller --> FUN_010964f0
    FUN_010964e0_caller["FUN_010964e0"]
    FUN_010964e0_caller --> FUN_010964f0
    None_callee[""]
    FUN_010964f0 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_010964f0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_010964f0 -->|"call"| FUN_00d42660_callee
    None_callee[""]
    FUN_010964f0 --->|"indirect"| None_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_010964f0 -->|"call"| FUN_00d42820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096620` | `—` | `0x1096620` |
| `FUN_010964e0` | `—` | `0x10964e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557842, 4)` | `—` | `(ram, 0x1557842, 4)` | `0x1096525` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x1096560` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1096596` | No | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x109659c` | Yes | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x10965e5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10964e5` | FUN_010964e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096630` | FUN_01096620 | — | UNCONDITIONAL_CALL | Yes | Yes |
