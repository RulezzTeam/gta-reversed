# Function: `FUN_01485dfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485dfc` |
| **Signature** | `undefined FUN_01485dfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x1485dfc\n0x1485e17"]
    BB1["Block 1\n0x1485e2b\n0x1485e3c"]
    BB2["Block 2\n0x1485f44\n0x1485f4e"]
    BB3["Block 3\n0x1485f54\n0x1485f66"]
    BB4["Block 4\n0x1485f68\n0x1485f91"]
    BB5["Block 5\n0x1485f93\n0x1485fe9"]
    BB6["Block 6\n0x1485fa2\n0x1485fa9"]
    BB7["Block 7\n0x1485fbd\n0x1485fc8"]
    BB8["Block 8\n0x1485fab\n0x1485fd7"]
    BB9["Block 9\n0x1485fde\n0x1485fe1"]
    BB10["Block 10\n0x1485e42\n0x1485e51"]
    BB11["Block 11\n0x1485e53\n0x1485e5d"]
    BB12["Block 12\n0x1485e63\n0x1485e6d"]
    BB13["Block 13\n0x1485e73\n0x1485e7e"]
    BB14["Block 14\n0x1485e80\n0x1485e8f"]
    BB15["Block 15\n0x1485e91\n0x1485eba"]
    BB16["Block 16\n0x1485ebc\n0x1485fe9"]
    BB17["Block 17\n0x1485ece\n0x1485ed5"]
    BB18["Block 18\n0x1485ee9\n0x1485ef4"]
    BB19["Block 19\n0x1485ed7\n0x1485f03"]
    BB20["Block 20\n0x1485f0a\n0x1485f14"]
    BB21["Block 21\n0x1485f16\n0x1485fe9"]
    BB22["Block 22\n0x1485f28\n0x1485f3f"]
    BB23["Block 23\n0x1485fe4\n0x1485fe4"]
    BB24["Block 24\n0x1485e19\n0x1485e26"]
    BB25["Block 25\n0x1485fe6\n0x1485fe9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB2
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB11
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485dfc | 0x1485e17 | 0 | 2 |
| 1 | 0x1485e2b | 0x1485e3c | 1 | 2 |
| 2 | 0x1485f44 | 0x1485f4e | 2 | 2 |
| 3 | 0x1485f54 | 0x1485f66 | 1 | 2 |
| 4 | 0x1485f68 | 0x1485f91 | 1 | 2 |
| 5 | 0x1485f93 | 0x1485fe9 | 1 | 0 |
| 6 | 0x1485fa2 | 0x1485fa9 | 1 | 1 |
| 7 | 0x1485fbd | 0x1485fc8 | 2 | 2 |
| 8 | 0x1485fab | 0x1485fd7 | 1 | 1 |
| 9 | 0x1485fde | 0x1485fe1 | 2 | 1 |
| 10 | 0x1485e42 | 0x1485e51 | 1 | 1 |
| 11 | 0x1485e53 | 0x1485e5d | 2 | 2 |
| 12 | 0x1485e63 | 0x1485e6d | 1 | 2 |
| 13 | 0x1485e73 | 0x1485e7e | 1 | 2 |
| 14 | 0x1485e80 | 0x1485e8f | 1 | 1 |
| 15 | 0x1485e91 | 0x1485eba | 2 | 2 |
| 16 | 0x1485ebc | 0x1485fe9 | 1 | 0 |
| 17 | 0x1485ece | 0x1485ed5 | 1 | 1 |
| 18 | 0x1485ee9 | 0x1485ef4 | 2 | 2 |
| 19 | 0x1485ed7 | 0x1485f03 | 1 | 1 |
| 20 | 0x1485f0a | 0x1485f14 | 2 | 2 |
| 21 | 0x1485f16 | 0x1485fe9 | 1 | 0 |
| 22 | 0x1485f28 | 0x1485f3f | 1 | 1 |
| 23 | 0x1485fe4 | 0x1485fe4 | 2 | 1 |
| 24 | 0x1485e19 | 0x1485e26 | 1 | 1 |
| 25 | 0x1485fe6 | 0x1485fe9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_18` | local | 3 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `puVar1` | local | 1 |
| `uVar2` | local | 6 |
| `uVar3` | local | 5 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1485d5c, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1485fec, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1485d9c, 8) |
| call_arg | callee: (ram, 0x1001119c, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485dfc["FUN_01485dfc"]
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> FUN_01485dfc
    FUN_01485b2c_caller["FUN_01485b2c"]
    FUN_01485b2c_caller --> FUN_01485dfc
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01485dfc
    FUN_014879bc_caller["FUN_014879bc"]
    FUN_014879bc_caller --> FUN_01485dfc
    FUN_01485d5c_callee["FUN_01485d5c"]
    FUN_01485dfc -->|"call"| FUN_01485d5c_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_01485dfc -->|"call"| FUN_01485cec_callee
    None_callee[""]
    FUN_01485dfc --->|"indirect"| None_callee
    FUN_01485fec_callee["FUN_01485fec"]
    FUN_01485dfc -->|"call"| FUN_01485fec_callee
    None_callee[""]
    FUN_01485dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01485dfc --->|"indirect"| None_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_01485dfc -->|"call"| FUN_01485cec_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_01485dfc -->|"call"| FUN_01485cec_callee
    None_callee[""]
    FUN_01485dfc --->|"indirect"| None_callee
    FUN_01485d9c_callee["FUN_01485d9c"]
    FUN_01485dfc -->|"call"| FUN_01485d9c_callee
    None_callee[""]
    FUN_01485dfc --->|"indirect"| None_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_01485dfc -->|"call"| FUN_01485cec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `FUN_01485b2c` | `—` | `0x1485b2c` |
| `FUN_014865ac` | `—` | `0x14865ac` |
| `FUN_014879bc` | `—` | `0x14879bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01485d5c` | `—` | `0x1485d5c` | `0x1485e08` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1485e21` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1485e48` | Yes | No |  |
| `FUN_01485fec` | `—` | `0x1485fec` | `0x1485e66` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1485e86` | Yes | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1485e9f` | Yes | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1485ec4` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1485f1e` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1485f34` | Yes | No |  |
| `FUN_01485d9c` | `—` | `0x1485d9c` | `0x1485f5f` | No | No |  |
| `(ram, 0x1001119c, 4)` | `—` | `(ram, 0x1001119c, 4)` | `0x1485f76` | Yes | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1485f9b` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485b9c` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485bf2` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14865fd` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148668c` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486758` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14867ef` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486828` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486845` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486ae2` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486b7c` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486bf0` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486d7f` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14870fc` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487156` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14876b3` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14879e4` | FUN_014879bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487a0f` | FUN_014879bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487a2c` | FUN_014879bc | — | UNCONDITIONAL_CALL | Yes | Yes |
