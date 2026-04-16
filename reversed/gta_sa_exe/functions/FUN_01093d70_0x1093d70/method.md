# Function: `FUN_01093d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093d70` |
| **Signature** | `undefined FUN_01093d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x1093d70\n0x1093db0"]
    BB1["Block 1\n0x1093eb7\n0x1093eb7"]
    BB2["Block 2\n0x1093db6\n0x1093dee"]
    BB3["Block 3\n0x1093df9\n0x1093dff"]
    BB4["Block 4\n0x1093df0\n0x1093df7"]
    BB5["Block 5\n0x1093e01\n0x1093e21"]
    BB6["Block 6\n0x1093e2c\n0x1093e32"]
    BB7["Block 7\n0x1093e34\n0x1093e38"]
    BB8["Block 8\n0x1093e3a\n0x1093e45"]
    BB9["Block 9\n0x1093e47\n0x1093e47"]
    BB10["Block 10\n0x1093e4b\n0x1093e51"]
    BB11["Block 11\n0x1093e93\n0x1093ea9"]
    BB12["Block 12\n0x1093e53\n0x1093e91"]
    BB13["Block 13\n0x1093e23\n0x1093ead"]
    BB14["Block 14\n0x1093ebc\n0x1093ebf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093d70 | 0x1093db0 | 0 | 2 |
| 1 | 0x1093eb7 | 0x1093eb7 | 1 | 1 |
| 2 | 0x1093db6 | 0x1093dee | 1 | 2 |
| 3 | 0x1093df9 | 0x1093dff | 1 | 1 |
| 4 | 0x1093df0 | 0x1093df7 | 1 | 1 |
| 5 | 0x1093e01 | 0x1093e21 | 2 | 1 |
| 6 | 0x1093e2c | 0x1093e32 | 2 | 2 |
| 7 | 0x1093e34 | 0x1093e38 | 1 | 2 |
| 8 | 0x1093e3a | 0x1093e45 | 1 | 2 |
| 9 | 0x1093e47 | 0x1093e47 | 1 | 1 |
| 10 | 0x1093e4b | 0x1093e51 | 3 | 2 |
| 11 | 0x1093e93 | 0x1093ea9 | 1 | 1 |
| 12 | 0x1093e53 | 0x1093e91 | 1 | 1 |
| 13 | 0x1093e23 | 0x1093ead | 2 | 1 |
| 14 | 0x1093ebc | 0x1093ebf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iStack_1c` | local | 3 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 5 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1094ca0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1098100, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093d70["FUN_01093d70"]
    _memset_callee["_memset"]
    FUN_01093d70 -->|"call"| _memset_callee
    FUN_01094ca0_callee["FUN_01094ca0"]
    FUN_01093d70 -->|"call"| FUN_01094ca0_callee
    _memcpy_callee["_memcpy"]
    FUN_01093d70 -->|"call"| _memcpy_callee
    FUN_01098100_callee["FUN_01098100"]
    FUN_01093d70 -->|"call"| FUN_01098100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1093d89` | No | No |  |
| `FUN_01094ca0` | `—` | `0x1094ca0` | `0x1093da6` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1093e12` | No | No |  |
| `FUN_01098100` | `—` | `0x1098100` | `0x1093e9e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cec0` | — | — | DATA | No | Yes |
| `0x153fafc` | — | — | DATA | No | Yes |
| `0x153fb7c` | — | — | DATA | No | Yes |
