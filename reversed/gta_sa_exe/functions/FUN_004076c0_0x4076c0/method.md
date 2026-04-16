# Function: `FUN_004076c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4076c0` |
| **Signature** | `undefined FUN_004076c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4076c0\n0x4076d0"]
    BB1["Block 1\n0x4076d6\n0x4076e1"]
    BB2["Block 2\n0x4076e7\n0x4076ee"]
    BB3["Block 3\n0x4076f4\n0x4076fd"]
    BB4["Block 4\n0x4076ff\n0x407700"]
    BB5["Block 5\n0x407784\n0x40778f"]
    BB6["Block 6\n0x407793\n0x40779a"]
    BB7["Block 7\n0x40779c\n0x4077a2"]
    BB8["Block 8\n0x4077a5\n0x4077af"]
    BB9["Block 9\n0x407706\n0x407709"]
    BB10["Block 10\n0x40770b\n0x407726"]
    BB11["Block 11\n0x40777b\n0x407780"]
    BB12["Block 12\n0x407728\n0x407736"]
    BB13["Block 13\n0x407738\n0x407761"]
    BB14["Block 14\n0x40776b\n0x407772"]
    BB15["Block 15\n0x407774\n0x407776"]
    BB16["Block 16\n0x4077b0\n0x4077b1"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4076c0 | 0x4076d0 | 0 | 2 |
| 1 | 0x4076d6 | 0x4076e1 | 1 | 2 |
| 2 | 0x4076e7 | 0x4076ee | 1 | 1 |
| 3 | 0x4076f4 | 0x4076fd | 2 | 2 |
| 4 | 0x4076ff | 0x407700 | 1 | 2 |
| 5 | 0x407784 | 0x40778f | 1 | 2 |
| 6 | 0x407793 | 0x40779a | 1 | 2 |
| 7 | 0x40779c | 0x4077a2 | 1 | 1 |
| 8 | 0x4077a5 | 0x4077af | 2 | 1 |
| 9 | 0x407706 | 0x407709 | 1 | 2 |
| 10 | 0x40770b | 0x407726 | 1 | 2 |
| 11 | 0x40777b | 0x407780 | 1 | 2 |
| 12 | 0x407728 | 0x407736 | 1 | 2 |
| 13 | 0x407738 | 0x407761 | 3 | 1 |
| 14 | 0x40776b | 0x407772 | 5 | 2 |
| 15 | 0x407774 | 0x407776 | 1 | 0 |
| 16 | 0x4077b0 | 0x4077b1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541d70, 8) |
| call_arg | callee: (ram, 0x590310, 8) |
| global_write | addr: (unique, 0x100000f3, 4) |
| call_arg | callee: (ram, 0x4063e0, 8) |
| call_arg | callee: (ram, 0x4063e0, 8) |
| call_arg | callee: (ram, 0x406a20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x590320, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x590320, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004076c0["FUN_004076c0"]
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_004076c0
    FUN_00541d70_callee["FUN_00541d70"]
    FUN_004076c0 -->|"call"| FUN_00541d70_callee
    FUN_00590310_callee["FUN_00590310"]
    FUN_004076c0 -->|"call"| FUN_00590310_callee
    thunk_FUN_01563850_callee["thunk_FUN_01563850"]
    FUN_004076c0 -->|"call"| thunk_FUN_01563850_callee
    thunk_FUN_01563850_callee["thunk_FUN_01563850"]
    FUN_004076c0 -->|"call"| thunk_FUN_01563850_callee
    thunk_FUN_0156c2c0_callee["thunk_FUN_0156c2c0"]
    FUN_004076c0 -->|"call"| thunk_FUN_0156c2c0_callee
    FUN_00590320_callee["FUN_00590320"]
    FUN_004076c0 -->|"call"| FUN_00590320_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_004076c0 -->|"call"| FUN_0040e170_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_004076c0 -->|"call"| FUN_0040e170_callee
    FUN_00590320_callee["FUN_00590320"]
    FUN_004076c0 -->|"call"| FUN_00590320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00541d70` | `—` | `0x541d70` | `0x4076c1` | No | No |  |
| `FUN_00590310` | `—` | `0x590310` | `0x4076d6` | No | No |  |
| `thunk_FUN_01563850` | `—` | `0x4063e0` | `0x407719` | No | Yes | FUN_01563850 |
| `thunk_FUN_01563850` | `—` | `0x4063e0` | `0x407729` | No | Yes | FUN_01563850 |
| `thunk_FUN_0156c2c0` | `—` | `0x406a20` | `0x40774f` | No | Yes | FUN_0156c2c0 |
| `FUN_00590320` | `—` | `0x590320` | `0x407776` | No | No |  |
| `FUN_0040e170` | `—` | `0x40e170` | `0x407785` | No | No |  |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40779d` | No | No |  |
| `FUN_00590320` | `—` | `0x590320` | `0x4077b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e37b` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
