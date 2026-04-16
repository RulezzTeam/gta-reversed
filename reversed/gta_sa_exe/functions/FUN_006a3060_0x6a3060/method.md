# Function: `FUN_006a3060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3060` |
| **Signature** | `undefined FUN_006a3060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6a3060\n0x6a30a3"]
    BB1["Block 1\n0x6a30a9\n0x6a30ae"]
    BB2["Block 2\n0x6a30b4\n0x6a30b9"]
    BB3["Block 3\n0x6a3292\n0x6a32a5"]
    BB4["Block 4\n0x6a30bf\n0x6a30e1"]
    BB5["Block 5\n0x6a30e3\n0x6a30e3"]
    BB6["Block 6\n0x6a30e5\n0x6a31e4"]
    BB7["Block 7\n0x6a31e6\n0x6a31ec"]
    BB8["Block 8\n0x6a3264\n0x6a3264"]
    BB9["Block 9\n0x6a31ee\n0x6a3262"]
    BB10["Block 10\n0x6a326a\n0x6a328f"]
    BB11["Block 11\n0x6a30e3\n0x6a30e3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3060 | 0x6a30a3 | 0 | 2 |
| 1 | 0x6a30a9 | 0x6a30ae | 1 | 2 |
| 2 | 0x6a30b4 | 0x6a30b9 | 1 | 2 |
| 3 | 0x6a3292 | 0x6a32a5 | 3 | 0 |
| 4 | 0x6a30bf | 0x6a30e1 | 1 | 1 |
| 5 | 0x6a30e3 | 0x6a30e3 | 2 | 2 |
| 6 | 0x6a30e5 | 0x6a31e4 | 1 | 2 |
| 7 | 0x6a31e6 | 0x6a31ec | 1 | 2 |
| 8 | 0x6a3264 | 0x6a3264 | 2 | 1 |
| 9 | 0x6a31ee | 0x6a3262 | 1 | 1 |
| 10 | 0x6a326a | 0x6a328f | 2 | 0 |
| 11 | 0x6a30e3 | 0x6a30e3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puStack_8` | local | 16 |
| `puVar3` | local | 1 |
| `puVar4` | local | 4 |
| `pvStack_c` | local | 16 |
| `sVar1` | local | 1 |
| `uStack_10` | local | 15 |
| `uStack_14` | local | 15 |
| `uStack_4` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3060["FUN_006a3060"]
    FUN_00535300_callee["FUN_00535300"]
    FUN_006a3060 -->|"call"| FUN_00535300_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006a3060 -->|"call"| FUN_0059bd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006a3060 -->|"call"| FUN_0040fd10_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006a3060 -->|"call"| FUN_0059bd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006a3060 -->|"call"| FUN_0040fd10_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006a3060 -->|"call"| FUN_0059bd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006a3060 -->|"call"| FUN_0040fd10_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006a3060 -->|"call"| FUN_0059bd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006a3060 -->|"call"| FUN_0040fd10_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006a3060 -->|"call"| FUN_0059bd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006a3060 -->|"call"| FUN_0040fd10_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006a3060 -->|"call"| FUN_0059bd10_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_006a3060 -->|"call"| FUN_0040fd10_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006a3060 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6a308e` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6a3102` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6a3129` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6a313d` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6a3163` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6a3177` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6a319d` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6a31b1` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6a31d7` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6a31f7` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6a321d` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6a3231` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x6a3257` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a3276` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8711cc` | — | — | DATA | No | Yes |
| `0x871b94` | — | — | DATA | No | Yes |
| `0x871cd4` | — | — | DATA | No | Yes |
