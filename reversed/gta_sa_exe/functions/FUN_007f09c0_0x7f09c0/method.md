# Function: `FUN_007f09c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f09c0` |
| **Signature** | `undefined FUN_007f09c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f09c0\n0x7f09ca"]
    BB1["Block 1\n0x7f09d0\n0x7f09d8"]
    BB2["Block 2\n0x7f09e8\n0x7f09f0"]
    BB3["Block 3\n0x7f09f0\n0x7f09f0"]
    BB4["Block 4\n0x7f09f2\n0x7f09fc"]
    BB5["Block 5\n0x7f09fe\n0x7f0a04"]
    BB6["Block 6\n0x7f09da\n0x7f09e6"]
    BB7["Block 7\n0x7f0a0a\n0x7f0a29"]
    BB8["Block 8\n0x7f0a29\n0x7f0a29"]
    BB9["Block 9\n0x7f0a2b\n0x7f0a3d"]
    BB10["Block 10\n0x7f0a3f\n0x7f0a4c"]
    BB11["Block 11\n0x7f0a4e\n0x7f0a99"]
    BB12["Block 12\n0x7f0a9f\n0x7f0aaf"]
    BB13["Block 13\n0x7f0ab2\n0x7f0adf"]
    BB14["Block 14\n0x7f0adf\n0x7f0adf"]
    BB15["Block 15\n0x7f0ae1\n0x7f0af3"]
    BB16["Block 16\n0x7f0af5\n0x7f0af8"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f09c0 | 0x7f09ca | 0 | 2 |
| 1 | 0x7f09d0 | 0x7f09d8 | 1 | 2 |
| 2 | 0x7f09e8 | 0x7f09f0 | 1 | 1 |
| 3 | 0x7f09f0 | 0x7f09f0 | 2 | 2 |
| 4 | 0x7f09f2 | 0x7f09fc | 1 | 1 |
| 5 | 0x7f09fe | 0x7f0a04 | 1 | 1 |
| 6 | 0x7f09da | 0x7f09e6 | 1 | 1 |
| 7 | 0x7f0a0a | 0x7f0a29 | 2 | 1 |
| 8 | 0x7f0a29 | 0x7f0a29 | 2 | 2 |
| 9 | 0x7f0a2b | 0x7f0a3d | 1 | 1 |
| 10 | 0x7f0a3f | 0x7f0a4c | 1 | 2 |
| 11 | 0x7f0a4e | 0x7f0a99 | 1 | 1 |
| 12 | 0x7f0a9f | 0x7f0aaf | 2 | 1 |
| 13 | 0x7f0ab2 | 0x7f0adf | 2 | 1 |
| 14 | 0x7f0adf | 0x7f0adf | 2 | 2 |
| 15 | 0x7f0ae1 | 0x7f0af3 | 1 | 1 |
| 16 | 0x7f0af5 | 0x7f0af8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `iVar2` | local | 10 |
| `iVar3` | local | 4 |
| `param_1` | param | 3 |
| `param_2` | param | 4 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f09c0["FUN_007f09c0"]
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007f09c0
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f09c0 -->|"call"| FUN_007f0210_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f09c0 -->|"call"| FUN_007f0210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00807970` | `—` | `0x807970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0a2d` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0ae3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807b3f` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
