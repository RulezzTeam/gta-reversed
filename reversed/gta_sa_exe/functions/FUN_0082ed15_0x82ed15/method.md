# Function: `FUN_0082ed15`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ed15` |
| **Signature** | `undefined FUN_0082ed15(void)` |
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
    BB0["Block 0\n0x82ed15\n0x82ed21"]
    BB1["Block 1\n0x82ed23\n0x82ed42"]
    BB2["Block 2\n0x82ed44\n0x82ed50"]
    BB3["Block 3\n0x82ed52\n0x82ed54"]
    BB4["Block 4\n0x82ed56\n0x82ed88"]
    BB5["Block 5\n0x82ed8a\n0x82ed8a"]
    BB6["Block 6\n0x82ed8d\n0x82ed93"]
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
| 0 | 0x82ed15 | 0x82ed21 | 0 | 1 |
| 1 | 0x82ed23 | 0x82ed42 | 2 | 2 |
| 2 | 0x82ed44 | 0x82ed50 | 1 | 2 |
| 3 | 0x82ed52 | 0x82ed54 | 1 | 1 |
| 4 | 0x82ed56 | 0x82ed88 | 2 | 2 |
| 5 | 0x82ed8a | 0x82ed8a | 1 | 1 |
| 6 | 0x82ed8d | 0x82ed93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar7` | local | 3 |
| `pcVar5` | local | 2 |
| `puVar1` | local | 1 |
| `puVar4` | local | 1 |
| `puVar8` | local | 5 |
| `sVar2` | local | 3 |
| `sVar3` | local | 1 |
| `uVar6` | local | 6 |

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
    FUN_0082ed15["FUN_0082ed15"]
    _strlen_callee["_strlen"]
    FUN_0082ed15 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0082ed15 -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_0082ed15 -->|"call"| _malloc_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082ed15 -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    FUN_0082ed15 -->|"call"| _strlen_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082ed15 -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    FUN_0082ed15 -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x82ed27` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ed31` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82ed46` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82ed5e` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ed64` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82ed74` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ed7a` | No | No |  |
