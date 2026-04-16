# Function: `FUN_0148880c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148880c` |
| **Signature** | `undefined FUN_0148880c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x148880c\n0x148882f"]
    BB1["Block 1\n0x1488831\n0x148884a"]
    BB2["Block 2\n0x148884c\n0x148885d"]
    BB3["Block 3\n0x148885f\n0x1488863"]
    BB4["Block 4\n0x1488865\n0x14888bb"]
    BB5["Block 5\n0x1488878\n0x148888c"]
    BB6["Block 6\n0x148888e\n0x1488892"]
    BB7["Block 7\n0x1488894\n0x14888bb"]
    BB8["Block 8\n0x14888a7\n0x14888bb"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148880c | 0x148882f | 0 | 2 |
| 1 | 0x1488831 | 0x148884a | 1 | 2 |
| 2 | 0x148884c | 0x148885d | 1 | 2 |
| 3 | 0x148885f | 0x1488863 | 1 | 2 |
| 4 | 0x1488865 | 0x14888bb | 1 | 0 |
| 5 | 0x1488878 | 0x148888c | 2 | 2 |
| 6 | 0x148888e | 0x1488892 | 1 | 2 |
| 7 | 0x1488894 | 0x14888bb | 1 | 0 |
| 8 | 0x14888a7 | 0x14888bb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x14888bc, 8) |
| call_arg | callee: (ram, 0x1486f6c, 8) |
| call_arg | callee: (ram, 0x1486e9c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x1486e7c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148880c["FUN_0148880c"]
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_0148880c -->|"call"| FUN_0148971c_callee
    FUN_014888bc_callee["FUN_014888bc"]
    FUN_0148880c -->|"call"| FUN_014888bc_callee
    FUN_01486f6c_callee["FUN_01486f6c"]
    FUN_0148880c -->|"call"| FUN_01486f6c_callee
    FUN_01486e9c_callee["FUN_01486e9c"]
    FUN_0148880c -->|"call"| FUN_01486e9c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_0148880c -->|"call"| FUN_01486e0c_callee
    FUN_01486e7c_callee["FUN_01486e7c"]
    FUN_0148880c -->|"call"| FUN_01486e7c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_0148880c -->|"call"| FUN_01486e0c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_0148880c -->|"call"| FUN_01486e0c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1488815` | No | No |  |
| `FUN_014888bc` | `—` | `0x14888bc` | `0x1488823` | No | No |  |
| `FUN_01486f6c` | `—` | `0x1486f6c` | `0x1488843` | No | No |  |
| `FUN_01486e9c` | `—` | `0x1486e9c` | `0x1488851` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148886e` | No | No |  |
| `FUN_01486e7c` | `—` | `0x1486e7c` | `0x1488880` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148889d` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14888b0` | No | No |  |
