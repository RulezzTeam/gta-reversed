# Function: `FUN_00619fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619fa0` |
| **Signature** | `undefined FUN_00619fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x619fa0\n0x619fbe"]
    BB1["Block 1\n0x61a120\n0x61a128"]
    BB2["Block 2\n0x619fc4\n0x619fea"]
    BB3["Block 3\n0x61a0e7\n0x61a0f6"]
    BB4["Block 4\n0x61a0f8\n0x61a105"]
    BB5["Block 5\n0x61a108\n0x61a11f"]
    BB6["Block 6\n0x619ff0\n0x61a090"]
    BB7["Block 7\n0x61a0c2\n0x61a0d0"]
    BB8["Block 8\n0x61a092\n0x61a09b"]
    BB9["Block 9\n0x61a0d3\n0x61a0e6"]
    BB10["Block 10\n0x61a09d\n0x61a0c1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619fa0 | 0x619fbe | 0 | 2 |
| 1 | 0x61a120 | 0x61a128 | 1 | 0 |
| 2 | 0x619fc4 | 0x619fea | 1 | 2 |
| 3 | 0x61a0e7 | 0x61a0f6 | 1 | 2 |
| 4 | 0x61a0f8 | 0x61a105 | 1 | 1 |
| 5 | 0x61a108 | 0x61a11f | 2 | 0 |
| 6 | 0x619ff0 | 0x61a090 | 1 | 2 |
| 7 | 0x61a0c2 | 0x61a0d0 | 1 | 1 |
| 8 | 0x61a092 | 0x61a09b | 1 | 2 |
| 9 | 0x61a0d3 | 0x61a0e6 | 2 | 0 |
| 10 | 0x61a09d | 0x61a0c1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_40c` | local | 6 |
| `fStack_410` | local | 6 |
| `fStack_414` | local | 6 |
| `fStack_418` | local | 6 |
| `fStack_424` | local | 10 |
| `iStack_41c` | local | 15 |
| `iStack_420` | local | 18 |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `puVar6` | local | 2 |
| `uVar2` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x804130, 8) |
| call_arg | callee: (ram, 0x745470, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7454e0, 8) |
| call_arg | callee: (ram, 0x619910, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x619d60, 8) |
| call_arg | callee: (ram, 0x619780, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x619b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xc17060, 4) |
| call_arg | callee: (ram, 0x7451d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619fa0["FUN_00619fa0"]
    FUN_00804130_callee["FUN_00804130"]
    FUN_00619fa0 -->|"call"| FUN_00804130_callee
    FUN_00745470_callee["FUN_00745470"]
    FUN_00619fa0 -->|"call"| FUN_00745470_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    FUN_007454e0_callee["FUN_007454e0"]
    FUN_00619fa0 -->|"call"| FUN_007454e0_callee
    FUN_00619910_callee["FUN_00619910"]
    FUN_00619fa0 -->|"call"| FUN_00619910_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    FUN_00619d60_callee["FUN_00619d60"]
    FUN_00619fa0 -->|"call"| FUN_00619d60_callee
    FUN_00619780_callee["FUN_00619780"]
    FUN_00619fa0 -->|"call"| FUN_00619780_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    FUN_00619b00_callee["FUN_00619b00"]
    FUN_00619fa0 -->|"call"| FUN_00619b00_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00619fa0 --->|"indirect"| None_callee
    FUN_007451d0_callee["FUN_007451d0"]
    FUN_00619fa0 -->|"call"| FUN_007451d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00804130` | `—` | `0x804130` | `0x619fb5` | No | No |  |
| `FUN_00745470` | `—` | `0x745470` | `0x619fc9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x619fd6` | Yes | No |  |
| `FUN_007454e0` | `—` | `0x7454e0` | `0x619fe0` | No | No |  |
| `FUN_00619910` | `—` | `0x619910` | `0x61a000` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a064` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a075` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a088` | Yes | No |  |
| `FUN_00619d60` | `—` | `0x619d60` | `0x61a092` | No | No |  |
| `FUN_00619780` | `—` | `0x619780` | `0x61a0a6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a0b3` | Yes | No |  |
| `FUN_00619b00` | `—` | `0x619b00` | `0x61a0c7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61a0d8` | Yes | No |  |
| `(ram, 0xc17060, 4)` | `—` | `(ram, 0xc17060, 4)` | `0x61a0ff` | Yes | No |  |
| `FUN_007451d0` | `—` | `0x7451d0` | `0x61a10d` | No | No |  |
