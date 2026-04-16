# Function: `FUN_01169f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169f00` |
| **Signature** | `undefined FUN_01169f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1169f00\n0x1169f3f"]
    BB1["Block 1\n0x1169f46\n0x1169f63"]
    BB2["Block 2\n0x1169fbb\n0x116a00a"]
    BB3["Block 3\n0x1169f65\n0x1169fb9"]
    BB4["Block 4\n0x116a00d\n0x116a014"]
    BB5["Block 5\n0x116a01f\n0x116a025"]
    BB6["Block 6\n0x116a02b\n0x116a031"]
    BB7["Block 7\n0x116a0cb\n0x116a11c"]
    BB8["Block 8\n0x116a037\n0x116a0c9"]
    BB9["Block 9\n0x116a016\n0x116a11f"]
    BB10["Block 10\n0x116a124\n0x116a12a"]
    BB11["Block 11\n0x116a13e\n0x116a14b"]
    BB12["Block 12\n0x116a12c\n0x116a13c"]
    BB13["Block 13\n0x116a14e\n0x116a151"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169f00 | 0x1169f3f | 0 | 2 |
| 1 | 0x1169f46 | 0x1169f63 | 1 | 2 |
| 2 | 0x1169fbb | 0x116a00a | 1 | 1 |
| 3 | 0x1169f65 | 0x1169fb9 | 1 | 1 |
| 4 | 0x116a00d | 0x116a014 | 2 | 1 |
| 5 | 0x116a01f | 0x116a025 | 2 | 2 |
| 6 | 0x116a02b | 0x116a031 | 1 | 2 |
| 7 | 0x116a0cb | 0x116a11c | 1 | 1 |
| 8 | 0x116a037 | 0x116a0c9 | 1 | 1 |
| 9 | 0x116a016 | 0x116a11f | 2 | 1 |
| 10 | 0x116a124 | 0x116a12a | 1 | 2 |
| 11 | 0x116a13e | 0x116a14b | 1 | 1 |
| 12 | 0x116a12c | 0x116a13c | 1 | 1 |
| 13 | 0x116a14e | 0x116a151 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_19` | local | 18 |
| `iStack_24` | local | 12 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_10` | local | 21 |
| `pvStack_20` | local | 21 |
| `pvStack_8` | local | 21 |
| `pvStack_c` | local | 21 |
| `sStack_14` | local | 19 |
| `uStack_18` | local | 20 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x1169bc0, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1169bf0, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| call_arg | callee: (ram, 0x15576ae, 4) |
| call_arg | callee: (ram, 0x116a210, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x12aa8d6, 8) |
| call_arg | callee: (ram, 0x116a160, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1169c50, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01169f00["FUN_01169f00"]
    FUN_0116a2d0_caller["FUN_0116a2d0"]
    FUN_0116a2d0_caller --> FUN_01169f00
    FUN_01023060_caller["FUN_01023060"]
    FUN_01023060_caller --> FUN_01169f00
    _strlen_callee["_strlen"]
    FUN_01169f00 -->|"call"| _strlen_callee
    FUN_01169bc0_callee["FUN_01169bc0"]
    FUN_01169f00 -->|"call"| FUN_01169bc0_callee
    operator_new_callee["operator_new"]
    FUN_01169f00 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_01169f00 -->|"call"| operator_new_callee
    FUN_01169bf0_callee["FUN_01169bf0"]
    FUN_01169f00 -->|"call"| FUN_01169bf0_callee
    operator_new_callee["operator_new"]
    FUN_01169f00 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_01169f00 -->|"call"| operator_new_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01169f00 -->|"call"| FUN_0115b460_callee
    None_callee[""]
    FUN_01169f00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01169f00 --->|"indirect"| None_callee
    FUN_0116a210_callee["FUN_0116a210"]
    FUN_01169f00 -->|"call"| FUN_0116a210_callee
    FUN_012aa8d6_callee["FUN_012aa8d6"]
    FUN_01169f00 -->|"call"| FUN_012aa8d6_callee
    FUN_0116a160_callee["FUN_0116a160"]
    FUN_01169f00 -->|"call"| FUN_0116a160_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01169f00 -->|"call"| FUN_0115b460_callee
    FUN_01169c50_callee["FUN_01169c50"]
    FUN_01169f00 -->|"call"| FUN_01169c50_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01169f00 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116a2d0` | `—` | `0x116a2d0` |
| `FUN_01023060` | `—` | `0x1023060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x1169f30` | No | No |  |
| `FUN_01169bc0` | `—` | `0x1169bc0` | `0x1169f4a` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1169f70` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1169f92` | No | No |  |
| `FUN_01169bf0` | `—` | `0x1169bf0` | `0x1169fb1` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1169fc5` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1169fe6` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116a005` | No | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x116a05d` | Yes | No |  |
| `(ram, 0x15576ae, 4)` | `—` | `(ram, 0x15576ae, 4)` | `0x116a082` | Yes | No |  |
| `FUN_0116a210` | `—` | `0x116a210` | `0x116a09e` | No | No |  |
| `FUN_012aa8d6` | `—` | `0x12aa8d6` | `0x116a0c1` | No | No |  |
| `FUN_0116a160` | `—` | `0x116a160` | `0x116a0f4` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116a117` | No | No |  |
| `FUN_01169c50` | `—` | `0x1169c50` | `0x116a134` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116a146` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10230ca` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10230e1` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a310` | FUN_0116a2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
