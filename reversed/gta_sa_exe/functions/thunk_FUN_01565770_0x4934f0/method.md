# Function: `thunk_FUN_01565770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4934f0` |
| **Signature** | `undefined thunk_FUN_01565770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565770` @ `0x1565770` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4934f0\n0x1565781"]
    BB1["Block 1\n0x1565787\n0x15657af"]
    BB2["Block 2\n0x15657b1\n0x15657d3"]
    BB3["Block 3\n0x15657d4\n0x15657e2"]
    BB4["Block 4\n0x15657e4\n0x15657e5"]
    BB5["Block 5\n0x15657ea\n0x15657f2"]
    BB6["Block 6\n0x15657f4\n0x15657f5"]
    BB7["Block 7\n0x15657fa\n0x1565802"]
    BB8["Block 8\n0x1565804\n0x1565805"]
    BB9["Block 9\n0x156580a\n0x1565812"]
    BB10["Block 10\n0x1565814\n0x1565815"]
    BB11["Block 11\n0x156581a\n0x1565822"]
    BB12["Block 12\n0x1565824\n0x1565825"]
    BB13["Block 13\n0x156582a\n0x1565832"]
    BB14["Block 14\n0x1565834\n0x1565853"]
    BB15["Block 15\n0x1565856\n0x1565856"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4934f0 | 0x1565781 | 0 | 2 |
| 1 | 0x1565787 | 0x15657af | 1 | 2 |
| 2 | 0x15657b1 | 0x15657d3 | 1 | 0 |
| 3 | 0x15657d4 | 0x15657e2 | 1 | 2 |
| 4 | 0x15657e4 | 0x15657e5 | 1 | 1 |
| 5 | 0x15657ea | 0x15657f2 | 2 | 2 |
| 6 | 0x15657f4 | 0x15657f5 | 1 | 1 |
| 7 | 0x15657fa | 0x1565802 | 2 | 2 |
| 8 | 0x1565804 | 0x1565805 | 1 | 1 |
| 9 | 0x156580a | 0x1565812 | 2 | 2 |
| 10 | 0x1565814 | 0x1565815 | 1 | 1 |
| 11 | 0x156581a | 0x1565822 | 2 | 2 |
| 12 | 0x1565824 | 0x1565825 | 1 | 1 |
| 13 | 0x156582a | 0x1565832 | 2 | 2 |
| 14 | 0x1565834 | 0x1565853 | 1 | 0 |
| 15 | 0x1565856 | 0x1565856 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4839a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565770["thunk_FUN_01565770"]
    FUN_004839a0_callee["FUN_004839a0"]
    thunk_FUN_01565770 -->|"call"| FUN_004839a0_callee
    None_callee[""]
    thunk_FUN_01565770 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01565770 -->|"call"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_01565770 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_01565770 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_01565770 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_01565770 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    thunk_FUN_01565770 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    thunk_FUN_01565770 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01565770 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x1565777` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15657c8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15657c8` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x15657e5` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x15657f5` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x1565805` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x1565815` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x1565825` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1565848` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1565848` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497da9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565770` | FUN_01565770 | thunk_FUN_01565770 | — | UNCONDITIONAL_JUMP | No | Yes |
