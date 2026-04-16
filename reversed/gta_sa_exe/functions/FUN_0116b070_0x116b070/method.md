# Function: `FUN_0116b070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b070` |
| **Signature** | `undefined FUN_0116b070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x116b070\n0x116b0fe"]
    BB1["Block 1\n0x116b10f\n0x116b116"]
    BB2["Block 2\n0x116b163\n0x116b1bf"]
    BB3["Block 3\n0x116b1c1\n0x116b1f3"]
    BB4["Block 4\n0x116b1f8\n0x116b21e"]
    BB5["Block 5\n0x116b100\n0x116b161"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b070 | 0x116b0fe | 0 | 1 |
| 1 | 0x116b10f | 0x116b116 | 2 | 2 |
| 2 | 0x116b163 | 0x116b1bf | 1 | 2 |
| 3 | 0x116b1c1 | 0x116b1f3 | 1 | 1 |
| 4 | 0x116b1f8 | 0x116b21e | 2 | 0 |
| 5 | 0x116b100 | 0x116b161 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | local | 1 |
| `iStack_108` | local | 6 |
| `iStack_10c` | local | 13 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_110` | local | 16 |
| `uStack_114` | local | 16 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x1557676, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x1557676, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1557742, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1557732, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x155772e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x116b030, 8) |
| call_arg | callee: (ram, 0x116b2e0, 8) |
| call_arg | callee: (ram, 0x116b050, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b070["FUN_0116b070"]
    FUN_0116b230_caller["FUN_0116b230"]
    FUN_0116b230_caller --> FUN_0116b070
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0116b070 -->|"call"| FUN_01134db0_callee
    None_callee[""]
    FUN_0116b070 --->|"indirect"| None_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0116b070 -->|"call"| FUN_01134db0_callee
    None_callee[""]
    FUN_0116b070 --->|"indirect"| None_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0116b070 -->|"call"| FUN_01134db0_callee
    _sprintf_callee["_sprintf"]
    FUN_0116b070 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0116b070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0116b070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0116b070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0116b070 --->|"indirect"| None_callee
    FUN_0116b030_callee["FUN_0116b030"]
    FUN_0116b070 -->|"call"| FUN_0116b030_callee
    FUN_0116b2e0_callee["FUN_0116b2e0"]
    FUN_0116b070 -->|"call"| FUN_0116b2e0_callee
    FUN_0116b050_callee["FUN_0116b050"]
    FUN_0116b070 -->|"call"| FUN_0116b050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b230` | `—` | `0x116b230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x116b0ad` | No | No |  |
| `(ram, 0x1557676, 4)` | `—` | `(ram, 0x1557676, 4)` | `0x116b0bf` | Yes | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x116b0d3` | No | No |  |
| `(ram, 0x1557676, 4)` | `—` | `(ram, 0x1557676, 4)` | `0x116b0e5` | Yes | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x116b128` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x116b138` | No | No |  |
| `(ram, 0x1557742, 4)` | `—` | `(ram, 0x1557742, 4)` | `0x116b14b` | Yes | No |  |
| `(ram, 0x1557732, 4)` | `—` | `(ram, 0x1557732, 4)` | `0x116b176` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x116b185` | Yes | No |  |
| `(ram, 0x155772e, 4)` | `—` | `(ram, 0x155772e, 4)` | `0x116b1a6` | Yes | No |  |
| `FUN_0116b030` | `—` | `0x116b030` | `0x116b1c9` | No | No |  |
| `FUN_0116b2e0` | `—` | `0x116b2e0` | `0x116b1f3` | No | No |  |
| `FUN_0116b050` | `—` | `0x116b050` | `0x116b20a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b24b` | FUN_0116b230 | — | UNCONDITIONAL_CALL | Yes | Yes |
