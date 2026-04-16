# Function: `FUN_0082ed94`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ed94` |
| **Signature** | `undefined FUN_0082ed94(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x82ed94\n0x82eda9"]
    BB1["Block 1\n0x82edb0\n0x82edd3"]
    BB2["Block 2\n0x82edd5\n0x82ede4"]
    BB3["Block 3\n0x82ede6\n0x82edeb"]
    BB4["Block 4\n0x82edec\n0x82ee1c"]
    BB5["Block 5\n0x82ee1e\n0x82ee1e"]
    BB6["Block 6\n0x82ee21\n0x82ee28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ed94 | 0x82eda9 | 0 | 1 |
| 1 | 0x82edb0 | 0x82edd3 | 2 | 2 |
| 2 | 0x82edd5 | 0x82ede4 | 1 | 2 |
| 3 | 0x82ede6 | 0x82edeb | 1 | 1 |
| 4 | 0x82edec | 0x82ee1c | 2 | 2 |
| 5 | 0x82ee1e | 0x82ee1e | 1 | 1 |
| 6 | 0x82ee21 | 0x82ee28 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar6` | local | 3 |
| `pcVar5` | local | 2 |
| `puVar1` | local | 1 |
| `puVar4` | local | 1 |
| `puVar7` | local | 5 |
| `puVar8` | local | 6 |
| `sVar2` | local | 3 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082ed94["FUN_0082ed94"]
    _strlen_callee["_strlen"]
    FUN_0082ed94 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0082ed94 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_0082ed94 -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082ed94 -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    FUN_0082ed94 -->|"call"| _strlen_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082ed94 -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    FUN_0082ed94 -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x82edb3` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82edbc` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82edd7` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82edf4` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82edfa` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82ee08` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ee0e` | No | No |  |
