# Function: `FUN_01485b2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485b2c` |
| **Signature** | `undefined FUN_01485b2c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x1485b2c\n0x1485b67"]
    BB1["Block 1\n0x1485b71\n0x1485b7a"]
    BB2["Block 2\n0x1485b7c\n0x1485b89"]
    BB3["Block 3\n0x1485b8f\n0x1485ba8"]
    BB4["Block 4\n0x1485baf\n0x1485bcb"]
    BB5["Block 5\n0x1485bcd\n0x1485be0"]
    BB6["Block 6\n0x1485be5\n0x1485bfe"]
    BB7["Block 7\n0x1485c05\n0x1485c0f"]
    BB8["Block 8\n0x1485c11\n0x1485c24"]
    BB9["Block 9\n0x1485c29\n0x1485c2d"]
    BB10["Block 10\n0x1485c94\n0x1485cba"]
    BB11["Block 11\n0x1485c2f\n0x1485c63"]
    BB12["Block 12\n0x1485c65\n0x1485c90"]
    BB13["Block 13\n0x1485cbe\n0x1485cc9"]
    BB14["Block 14\n0x1485cce\n0x1485cd8"]
    BB15["Block 15\n0x1485cdb\n0x1485cde"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB2
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485b2c | 0x1485b67 | 0 | 2 |
| 1 | 0x1485b71 | 0x1485b7a | 1 | 1 |
| 2 | 0x1485b7c | 0x1485b89 | 2 | 2 |
| 3 | 0x1485b8f | 0x1485ba8 | 1 | 2 |
| 4 | 0x1485baf | 0x1485bcb | 1 | 2 |
| 5 | 0x1485bcd | 0x1485be0 | 1 | 1 |
| 6 | 0x1485be5 | 0x1485bfe | 1 | 2 |
| 7 | 0x1485c05 | 0x1485c0f | 1 | 2 |
| 8 | 0x1485c11 | 0x1485c24 | 1 | 1 |
| 9 | 0x1485c29 | 0x1485c2d | 1 | 2 |
| 10 | 0x1485c94 | 0x1485cba | 1 | 2 |
| 11 | 0x1485c2f | 0x1485c63 | 1 | 2 |
| 12 | 0x1485c65 | 0x1485c90 | 1 | 1 |
| 13 | 0x1485cbe | 0x1485cc9 | 2 | 1 |
| 14 | 0x1485cce | 0x1485cd8 | 7 | 1 |
| 15 | 0x1485cdb | 0x1485cde | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_100c` | local | 10 |
| `iStack_c` | local | 23 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 15 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148603c, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1485d0c, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x1485dfc, 8) |
| call_arg | callee: (ram, 0x1485cec, 8) |
| call_arg | callee: (ram, 0x14865ac, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14865ac, 8) |
| call_arg | callee: (ram, 0x14865ac, 8) |
| call_arg | callee: (ram, 0x1485d5c, 8) |
| call_arg | callee: (ram, 0x100111a8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485b2c["FUN_01485b2c"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> FUN_01485b2c
    FUN_0148603c_callee["FUN_0148603c"]
    FUN_01485b2c -->|"call"| FUN_0148603c_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_01485b2c -->|"call"| FUN_01485dfc_callee
    FUN_01485d0c_callee["FUN_01485d0c"]
    FUN_01485b2c -->|"call"| FUN_01485d0c_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_01485b2c -->|"call"| FUN_01485cec_callee
    FUN_01485dfc_callee["FUN_01485dfc"]
    FUN_01485b2c -->|"call"| FUN_01485dfc_callee
    FUN_01485cec_callee["FUN_01485cec"]
    FUN_01485b2c -->|"call"| FUN_01485cec_callee
    FUN_014865ac_callee["FUN_014865ac"]
    FUN_01485b2c -->|"call"| FUN_014865ac_callee
    FUN_014865ac_callee["FUN_014865ac"]
    FUN_01485b2c -->|"call"| FUN_014865ac_callee
    FUN_014865ac_callee["FUN_014865ac"]
    FUN_01485b2c -->|"call"| FUN_014865ac_callee
    FUN_01485d5c_callee["FUN_01485d5c"]
    FUN_01485b2c -->|"call"| FUN_01485d5c_callee
    None_callee[""]
    FUN_01485b2c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148603c` | `—` | `0x148603c` | `0x1485b5b` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1485b9c` | No | No |  |
| `FUN_01485d0c` | `—` | `0x1485d0c` | `0x1485bb6` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1485bd8` | No | No |  |
| `FUN_01485dfc` | `—` | `0x1485dfc` | `0x1485bf2` | No | No |  |
| `FUN_01485cec` | `—` | `0x1485cec` | `0x1485c1c` | No | No |  |
| `FUN_014865ac` | `—` | `0x14865ac` | `0x1485c57` | No | No |  |
| `FUN_014865ac` | `—` | `0x14865ac` | `0x1485c8b` | No | No |  |
| `FUN_014865ac` | `—` | `0x14865ac` | `0x1485cae` | No | No |  |
| `FUN_01485d5c` | `—` | `0x1485d5c` | `0x1485cc4` | No | No |  |
| `(ram, 0x100111a8, 4)` | `—` | `(ram, 0x100111a8, 4)` | `0x1485cd2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485931` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
