# Function: `FUN_0073c710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73c710` |
| **Signature** | `undefined FUN_0073c710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x73c710\n0x73c71a"]
    BB1["Block 1\n0x73c71c\n0x73c771"]
    BB2["Block 2\n0x73c778\n0x73c82f"]
    BB3["Block 3\n0x73c835\n0x73c86d"]
    BB4["Block 4\n0x73c870\n0x73c904"]
    BB5["Block 5\n0x73c90e\n0x73c98e"]
    BB6["Block 6\n0x73ca15\n0x73ca4c"]
    BB7["Block 7\n0x73ca9a\n0x73caa2"]
    BB8["Block 8\n0x73ca4e\n0x73ca59"]
    BB9["Block 9\n0x73ca5b\n0x73ca60"]
    BB10["Block 10\n0x73ca62\n0x73ca70"]
    BB11["Block 11\n0x73ca75\n0x73ca86"]
    BB12["Block 12\n0x73ca88\n0x73ca98"]
    BB13["Block 13\n0x73caaa\n0x73cab8"]
    BB14["Block 14\n0x73c994\n0x73c9f1"]
    BB15["Block 15\n0x73ca00\n0x73ca10"]
    BB16["Block 16\n0x73c9f3\n0x73c9fb"]
    BB17["Block 17\n0x73cab9\n0x73cab9"]
    BB18["Block 18\n0x73cac1\n0x73cb26"]
    BB19["Block 19\n0x73cb28\n0x73cb86"]
    BB20["Block 20\n0x73cb89\n0x73cb90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73c710 | 0x73c71a | 0 | 2 |
| 1 | 0x73c71c | 0x73c771 | 1 | 1 |
| 2 | 0x73c778 | 0x73c82f | 2 | 2 |
| 3 | 0x73c835 | 0x73c86d | 1 | 1 |
| 4 | 0x73c870 | 0x73c904 | 2 | 2 |
| 5 | 0x73c90e | 0x73c98e | 2 | 2 |
| 6 | 0x73ca15 | 0x73ca4c | 1 | 2 |
| 7 | 0x73ca9a | 0x73caa2 | 1 | 1 |
| 8 | 0x73ca4e | 0x73ca59 | 1 | 2 |
| 9 | 0x73ca5b | 0x73ca60 | 1 | 2 |
| 10 | 0x73ca62 | 0x73ca70 | 1 | 1 |
| 11 | 0x73ca75 | 0x73ca86 | 2 | 1 |
| 12 | 0x73ca88 | 0x73ca98 | 1 | 1 |
| 13 | 0x73caaa | 0x73cab8 | 2 | 1 |
| 14 | 0x73c994 | 0x73c9f1 | 1 | 2 |
| 15 | 0x73ca00 | 0x73ca10 | 1 | 1 |
| 16 | 0x73c9f3 | 0x73c9fb | 1 | 1 |
| 17 | 0x73cab9 | 0x73cab9 | 2 | 1 |
| 18 | 0x73cac1 | 0x73cb26 | 3 | 2 |
| 19 | 0x73cb28 | 0x73cb86 | 1 | 1 |
| 20 | 0x73cb89 | 0x73cb90 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 19 |
| `fStack_14` | local | 16 |
| `fStack_18` | local | 20 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 14 |
| `fStack_24` | local | 14 |
| `fVar1` | local | 3 |
| `fVar11` | local | 1 |
| `fVar12` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 2 |
| `iVar8` | local | 4 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar10` | local | 1 |
| `pfVar13` | local | 4 |
| `pfVar7` | local | 8 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_5 | float * |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f870, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0073c710["FUN_0073c710"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_0073c710
    thunk_FUN_01561730_callee["thunk_FUN_01561730"]
    FUN_0073c710 -->|"call"| thunk_FUN_01561730_callee
    _rand_callee["_rand"]
    FUN_0073c710 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0073c710 -->|"call"| _rand_callee
    None_callee[""]
    FUN_0073c710 -->|"call"| None_callee
    None_callee[""]
    FUN_0073c710 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073c710 -->|"call"| FUN_0059c910_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0073c710 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0073c710 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0073c710 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0073c710 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0073c710 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01561730` | `—` | `0x40f870` | `0x73c72d` | No | Yes | FUN_01561730 |
| `_rand` | `—` | `0x821b1e` | `0x73c870` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x73c893` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x73c8bf` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x73c8d1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73ca19` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x73ca64` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x73ca70` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x73cac1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x73cadb` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x73cae7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74100d` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8a808` | — | FUN_0073c710 | — | READ | Yes | Yes |
