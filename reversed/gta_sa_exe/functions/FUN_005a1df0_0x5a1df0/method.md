# Function: `FUN_005a1df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1df0` |
| **Signature** | `undefined FUN_005a1df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1df0\n0x5a1e36"]
    BB1["Block 1\n0x5a1e44\n0x5a1e49"]
    BB2["Block 2\n0x5a1e4b\n0x5a1e59"]
    BB3["Block 3\n0x5a1e5e\n0x5a1e64"]
    BB4["Block 4\n0x5a1e38\n0x5a1e42"]
    BB5["Block 5\n0x5a1e69\n0x5a1e9d"]
    BB6["Block 6\n0x5a1e9f\n0x5a1ea2"]
    BB7["Block 7\n0x5a1ea4\n0x5a1eaa"]
    BB8["Block 8\n0x5a1ead\n0x5a1eb8"]
    BB9["Block 9\n0x5a1eba\n0x5a1eba"]
    BB10["Block 10\n0x5a1ec1\n0x5a1ed3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1df0 | 0x5a1e36 | 0 | 2 |
| 1 | 0x5a1e44 | 0x5a1e49 | 1 | 2 |
| 2 | 0x5a1e4b | 0x5a1e59 | 1 | 1 |
| 3 | 0x5a1e5e | 0x5a1e64 | 2 | 1 |
| 4 | 0x5a1e38 | 0x5a1e42 | 1 | 1 |
| 5 | 0x5a1e69 | 0x5a1e9d | 2 | 2 |
| 6 | 0x5a1e9f | 0x5a1ea2 | 1 | 2 |
| 7 | 0x5a1ea4 | 0x5a1eaa | 1 | 1 |
| 8 | 0x5a1ead | 0x5a1eb8 | 2 | 2 |
| 9 | 0x5a1eba | 0x5a1eba | 1 | 1 |
| 10 | 0x5a1ec1 | 0x5a1ed3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 3 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 15 |
| `uStack_4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542260, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x533700, 8) |
| call_arg | callee: (ram, 0x533ed0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f610, 8) |
| call_arg | callee: (ram, 0x533fb0, 8) |
| call_arg | callee: (ram, 0x59f840, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x5d7f40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1df0["FUN_005a1df0"]
    FUN_005a2070_caller["FUN_005a2070"]
    FUN_005a2070_caller --> FUN_005a1df0
    FUN_00542260_callee["FUN_00542260"]
    FUN_005a1df0 -->|"call"| FUN_00542260_callee
    FUN_00533700_callee["FUN_00533700"]
    FUN_005a1df0 -->|"call"| FUN_00533700_callee
    FUN_00533ed0_callee["FUN_00533ed0"]
    FUN_005a1df0 -->|"call"| FUN_00533ed0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005a1df0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005a1df0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f610_callee["FUN_0054f610"]
    FUN_005a1df0 -->|"call"| FUN_0054f610_callee
    FUN_00533fb0_callee["FUN_00533fb0"]
    FUN_005a1df0 -->|"call"| FUN_00533fb0_callee
    FUN_0059f840_callee["FUN_0059f840"]
    FUN_005a1df0 -->|"call"| FUN_0059f840_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_005a1df0 -->|"call"| FUN_00734820_callee
    FUN_005d7f40_callee["FUN_005d7f40"]
    FUN_005a1df0 -->|"call"| FUN_005d7f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2070` | `—` | `0x5a2070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542260` | `—` | `0x542260` | `0x5a1e0e` | No | No |  |
| `FUN_00533700` | `—` | `0x533700` | `0x5a1e2c` | No | No |  |
| `FUN_00533ed0` | `—` | `0x533ed0` | `0x5a1e3d` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5a1e4d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5a1e59` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x5a1e64` | No | No |  |
| `FUN_00533fb0` | `—` | `0x533fb0` | `0x5a1e6b` | No | No |  |
| `FUN_0059f840` | `—` | `0x59f840` | `0x5a1e72` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x5a1ea5` | No | No |  |
| `FUN_005d7f40` | `—` | `0x5d7f40` | `0x5a1eae` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a20b2` | FUN_005a2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2105` | FUN_005a2070 | — | UNCONDITIONAL_CALL | Yes | Yes |
