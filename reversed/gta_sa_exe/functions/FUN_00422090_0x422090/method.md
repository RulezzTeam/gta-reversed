# Function: `FUN_00422090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422090` |
| **Signature** | `undefined FUN_00422090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x422090\n0x4220a4"]
    BB1["Block 1\n0x4220ad\n0x4220b6"]
    BB2["Block 2\n0x4220b8\n0x4220c1"]
    BB3["Block 3\n0x4220c3\n0x4220d1"]
    BB4["Block 4\n0x4220d7\n0x4220e3"]
    BB5["Block 5\n0x4220e9\n0x4220f5"]
    BB6["Block 6\n0x4220fb\n0x4221e0"]
    BB7["Block 7\n0x4221e2\n0x422215"]
    BB8["Block 8\n0x422224\n0x422259"]
    BB9["Block 9\n0x42225b\n0x422265"]
    BB10["Block 10\n0x422266\n0x422271"]
    BB11["Block 11\n0x422273\n0x422273"]
    BB12["Block 12\n0x422277\n0x422288"]
    BB13["Block 13\n0x42228a\n0x42228a"]
    BB14["Block 14\n0x42228c\n0x422292"]
    BB15["Block 15\n0x422219\n0x422219"]
    BB16["Block 16\n0x42221b\n0x422223"]
    BB17["Block 17\n0x4220a6\n0x4220ac"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422090 | 0x4220a4 | 0 | 2 |
| 1 | 0x4220ad | 0x4220b6 | 1 | 2 |
| 2 | 0x4220b8 | 0x4220c1 | 1 | 2 |
| 3 | 0x4220c3 | 0x4220d1 | 1 | 2 |
| 4 | 0x4220d7 | 0x4220e3 | 1 | 2 |
| 5 | 0x4220e9 | 0x4220f5 | 1 | 2 |
| 6 | 0x4220fb | 0x4221e0 | 1 | 2 |
| 7 | 0x4221e2 | 0x422215 | 1 | 2 |
| 8 | 0x422224 | 0x422259 | 1 | 2 |
| 9 | 0x42225b | 0x422265 | 1 | 0 |
| 10 | 0x422266 | 0x422271 | 1 | 2 |
| 11 | 0x422273 | 0x422273 | 1 | 1 |
| 12 | 0x422277 | 0x422288 | 2 | 2 |
| 13 | 0x42228a | 0x42228a | 1 | 1 |
| 14 | 0x42228c | 0x422292 | 2 | 0 |
| 15 | 0x422219 | 0x422219 | 2 | 1 |
| 16 | 0x42221b | 0x422223 | 4 | 0 |
| 17 | 0x4220a6 | 0x4220ac | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `iVar7` | local | 4 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar6` | local | 4 |
| `uVar10` | local | 1 |
| `uVar11` | local | 3 |
| `uVar8` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | ushort |
| parameter | param_2 | ushort |
| parameter | param_4 | undefined1 * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00422090["FUN_00422090"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> FUN_00422090
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00422090 -->|"call"| FUN_00420a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42210e` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42212a` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x422140` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x422153` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x422175` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x422187` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x42219d` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4221b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42e0c9` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
