# Function: `FUN_00d582f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd582f0` |
| **Signature** | `undefined FUN_00d582f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xd582f0\n0xd58304"]
    BB1["Block 1\n0xd5830a\n0xd58337"]
    BB2["Block 2\n0xd5833d\n0xd58347"]
    BB3["Block 3\n0xd58364\n0xd58364"]
    BB4["Block 4\n0xd58349\n0xd58362"]
    BB5["Block 5\n0xd58339\n0xd5833b"]
    BB6["Block 6\n0xd58306\n0xd58308"]
    BB7["Block 7\n0xd58366\n0xd58369"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd582f0 | 0xd58304 | 0 | 2 |
| 1 | 0xd5830a | 0xd58337 | 1 | 2 |
| 2 | 0xd5833d | 0xd58347 | 1 | 2 |
| 3 | 0xd58364 | 0xd58364 | 1 | 1 |
| 4 | 0xd58349 | 0xd58362 | 1 | 1 |
| 5 | 0xd58339 | 0xd5833b | 1 | 1 |
| 6 | 0xd58306 | 0xd58308 | 1 | 1 |
| 7 | 0xd58366 | 0xd58369 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1139810, 8) |
| call_arg | callee: (ram, 0x1139730, 8) |
| call_arg | callee: (ram, 0x11398f0, 8) |
| call_arg | callee: (ram, 0x1139150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d582f0["FUN_00d582f0"]
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_00d582f0 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_00d582f0 -->|"call"| FUN_00d446c0_callee
    FUN_01139810_callee["FUN_01139810"]
    FUN_00d582f0 -->|"call"| FUN_01139810_callee
    FUN_01139730_callee["FUN_01139730"]
    FUN_00d582f0 -->|"call"| FUN_01139730_callee
    FUN_011398f0_callee["FUN_011398f0"]
    FUN_00d582f0 -->|"call"| FUN_011398f0_callee
    FUN_01139150_callee["FUN_01139150"]
    FUN_00d582f0 -->|"call"| FUN_01139150_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d44440` | `—` | `0xd44440` | `0xd58315` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0xd5831c` | No | No |  |
| `FUN_01139810` | `—` | `0x1139810` | `0xd58326` | No | No |  |
| `FUN_01139730` | `—` | `0x1139730` | `0xd5833d` | No | No |  |
| `FUN_011398f0` | `—` | `0x11398f0` | `0xd5834f` | No | No |  |
| `FUN_01139150` | `—` | `0x1139150` | `0xd5835b` | No | No |  |
