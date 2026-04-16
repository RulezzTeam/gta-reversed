# Function: `FUN_007cf490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf490` |
| **Signature** | `undefined FUN_007cf490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf490\n0x7cf4b8"]
    BB1["Block 1\n0x7cf4ba\n0x7cf4ce"]
    BB2["Block 2\n0x7cf4d0\n0x7cf4d2"]
    BB3["Block 3\n0x7cf4d4\n0x7cf4da"]
    BB4["Block 4\n0x7cf4db\n0x7cf4fb"]
    BB5["Block 5\n0x7cf4fd\n0x7cf501"]
    BB6["Block 6\n0x7cf502\n0x7cf51b"]
    BB7["Block 7\n0x7cf51d\n0x7cf521"]
    BB8["Block 8\n0x7cf522\n0x7cf543"]
    BB9["Block 9\n0x7cf543\n0x7cf543"]
    BB10["Block 10\n0x7cf549\n0x7cf54f"]
    BB11["Block 11\n0x7cf555\n0x7cf567"]
    BB12["Block 12\n0x7cf570\n0x7cf58b"]
    BB13["Block 13\n0x7cf58b\n0x7cf58b"]
    BB14["Block 14\n0x7cf5a4\n0x7cf5aa"]
    BB15["Block 15\n0x7cf58d\n0x7cf59b"]
    BB16["Block 16\n0x7cf59d\n0x7cf5a2"]
    BB17["Block 17\n0x7cf569\n0x7cf56f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf490 | 0x7cf4b8 | 0 | 2 |
| 1 | 0x7cf4ba | 0x7cf4ce | 2 | 2 |
| 2 | 0x7cf4d0 | 0x7cf4d2 | 1 | 2 |
| 3 | 0x7cf4d4 | 0x7cf4da | 1 | 0 |
| 4 | 0x7cf4db | 0x7cf4fb | 2 | 2 |
| 5 | 0x7cf4fd | 0x7cf501 | 1 | 0 |
| 6 | 0x7cf502 | 0x7cf51b | 1 | 2 |
| 7 | 0x7cf51d | 0x7cf521 | 1 | 0 |
| 8 | 0x7cf522 | 0x7cf543 | 1 | 1 |
| 9 | 0x7cf543 | 0x7cf543 | 2 | 2 |
| 10 | 0x7cf549 | 0x7cf54f | 1 | 1 |
| 11 | 0x7cf555 | 0x7cf567 | 1 | 2 |
| 12 | 0x7cf570 | 0x7cf58b | 1 | 1 |
| 13 | 0x7cf58b | 0x7cf58b | 2 | 2 |
| 14 | 0x7cf5a4 | 0x7cf5aa | 1 | 0 |
| 15 | 0x7cf58d | 0x7cf59b | 1 | 2 |
| 16 | 0x7cf59d | 0x7cf5a2 | 1 | 1 |
| 17 | 0x7cf569 | 0x7cf56f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 2 |
| `iVar6` | local | 11 |
| `param_1` | param | 18 |
| `param_2` | param | 15 |
| `piVar1` | local | 1 |
| `puVar3` | local | 4 |
| `puVar4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf490["FUN_007cf490"]
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf490 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf490 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cf490 --->|"indirect"| None_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_007cf490 -->|"call"| FUN_007ed270_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_007cf490 -->|"call"| FUN_007ed270_callee
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf490 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf490 -->|"call"| FUN_00809530_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007cf490 -->|"call"| FUN_007ecb30_callee
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf490 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf490 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cf490 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf4a1` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf4ac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf4bf` | Yes | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x7cf4f1` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x7cf511` | No | No |  |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf52e` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf539` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7cf55d` | No | No |  |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf574` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf57f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf593` | Yes | No |  |
