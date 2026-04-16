# Function: `FUN_008059c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8059c0` |
| **Signature** | `undefined FUN_008059c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x8059c0\n0x8059cb"]
    BB1["Block 1\n0x8059cd\n0x8059d3"]
    BB2["Block 2\n0x8059d5\n0x8059e0"]
    BB3["Block 3\n0x8059e2\n0x8059e2"]
    BB4["Block 4\n0x8059e5\n0x8059e7"]
    BB5["Block 5\n0x8059e9\n0x8059ef"]
    BB6["Block 6\n0x8059f1\n0x8059fe"]
    BB7["Block 7\n0x8059ff\n0x805a02"]
    BB8["Block 8\n0x805a0e\n0x805a11"]
    BB9["Block 9\n0x805a04\n0x805a0b"]
    BB10["Block 10\n0x805a0e\n0x805a11"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8059c0 | 0x8059cb | 0 | 2 |
| 1 | 0x8059cd | 0x8059d3 | 1 | 2 |
| 2 | 0x8059d5 | 0x8059e0 | 1 | 2 |
| 3 | 0x8059e2 | 0x8059e2 | 1 | 1 |
| 4 | 0x8059e5 | 0x8059e7 | 2 | 2 |
| 5 | 0x8059e9 | 0x8059ef | 1 | 2 |
| 6 | 0x8059f1 | 0x8059fe | 1 | 0 |
| 7 | 0x8059ff | 0x805a02 | 1 | 2 |
| 8 | 0x805a0e | 0x805a11 | 1 | 0 |
| 9 | 0x805a04 | 0x805a0b | 3 | 1 |
| 10 | 0x805a0e | 0x805a11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805a20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x805a20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008059c0["FUN_008059c0"]
    FUN_00805a20_callee["FUN_00805a20"]
    FUN_008059c0 -->|"call"| FUN_00805a20_callee
    FUN_00805a20_callee["FUN_00805a20"]
    FUN_008059c0 -->|"call"| FUN_00805a20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805a20` | `—` | `0x805a20` | `0x8059f3` | No | No |  |
| `FUN_00805a20` | `—` | `0x805a20` | `0x805a06` | No | No |  |
