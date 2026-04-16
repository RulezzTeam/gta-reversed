# Function: `FUN_00422b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422b20` |
| **Signature** | `undefined FUN_00422b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x422b20\n0x422b63"]
    BB1["Block 1\n0x422b65\n0x422b73"]
    BB2["Block 2\n0x422b78\n0x422c05"]
    BB3["Block 3\n0x422c07\n0x422c07"]
    BB4["Block 4\n0x422c0a\n0x422c6c"]
    BB5["Block 5\n0x422c6e\n0x422c70"]
    BB6["Block 6\n0x422c76\n0x422c8d"]
    BB7["Block 7\n0x422caa\n0x422cb2"]
    BB8["Block 8\n0x422cb4\n0x422cb4"]
    BB9["Block 9\n0x422cb7\n0x422d48"]
    BB10["Block 10\n0x422d7e\n0x422d8d"]
    BB11["Block 11\n0x422dd5\n0x422de8"]
    BB12["Block 12\n0x422dea\n0x422dec"]
    BB13["Block 13\n0x422df2\n0x422dfc"]
    BB14["Block 14\n0x422d8f\n0x422dac"]
    BB15["Block 15\n0x422dae\n0x422db0"]
    BB16["Block 16\n0x422db6\n0x422dc9"]
    BB17["Block 17\n0x422e02\n0x422e08"]
    BB18["Block 18\n0x422dcb\n0x422dd4"]
    BB19["Block 19\n0x422d4a\n0x422d5d"]
    BB20["Block 20\n0x422d5f\n0x422d61"]
    BB21["Block 21\n0x422d67\n0x422d7d"]
    BB22["Block 22\n0x422c8f\n0x422ca9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422b20 | 0x422b63 | 0 | 2 |
| 1 | 0x422b65 | 0x422b73 | 1 | 1 |
| 2 | 0x422b78 | 0x422c05 | 2 | 2 |
| 3 | 0x422c07 | 0x422c07 | 1 | 1 |
| 4 | 0x422c0a | 0x422c6c | 2 | 2 |
| 5 | 0x422c6e | 0x422c70 | 1 | 1 |
| 6 | 0x422c76 | 0x422c8d | 2 | 2 |
| 7 | 0x422caa | 0x422cb2 | 1 | 2 |
| 8 | 0x422cb4 | 0x422cb4 | 1 | 1 |
| 9 | 0x422cb7 | 0x422d48 | 2 | 2 |
| 10 | 0x422d7e | 0x422d8d | 1 | 2 |
| 11 | 0x422dd5 | 0x422de8 | 1 | 2 |
| 12 | 0x422dea | 0x422dec | 1 | 1 |
| 13 | 0x422df2 | 0x422dfc | 2 | 1 |
| 14 | 0x422d8f | 0x422dac | 1 | 2 |
| 15 | 0x422dae | 0x422db0 | 1 | 1 |
| 16 | 0x422db6 | 0x422dc9 | 2 | 2 |
| 17 | 0x422e02 | 0x422e08 | 2 | 0 |
| 18 | 0x422dcb | 0x422dd4 | 1 | 0 |
| 19 | 0x422d4a | 0x422d5d | 1 | 2 |
| 20 | 0x422d5f | 0x422d61 | 1 | 1 |
| 21 | 0x422d67 | 0x422d7d | 2 | 0 |
| 22 | 0x422c8f | 0x422ca9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 12 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 3 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar10` | local | 2 |
| `pfVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_5 | undefined1 * |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x56e120, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00422b20["FUN_00422b20"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00422b20
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_00422b20 -->|"call"| FUN_0056e090_callee
    FUN_0056e120_callee["FUN_0056e120"]
    FUN_00422b20 -->|"call"| FUN_0056e120_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00422b20 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00422b20 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00422b20 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00422b20 -->|"call"| FUN_0059c910_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00422b20 -->|"call"| FUN_0056e010_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00422b20 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e090` | `—` | `0x56e090` | `0x422b39` | No | No |  |
| `FUN_0056e120` | `—` | `0x56e120` | `0x422b54` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x422b67` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x422b73` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x422bcd` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x422bf8` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x422c11` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x422cbe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4376ef` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
