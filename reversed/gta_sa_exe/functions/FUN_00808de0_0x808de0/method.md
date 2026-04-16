# Function: `FUN_00808de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808de0` |
| **Signature** | `undefined FUN_00808de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x808de0\n0x808e00"]
    BB1["Block 1\n0x808e06\n0x808e0f"]
    BB2["Block 2\n0x808e15\n0x808e1a"]
    BB3["Block 3\n0x808ebc\n0x808edc"]
    BB4["Block 4\n0x808e20\n0x808e30"]
    BB5["Block 5\n0x808e31\n0x808e31"]
    BB6["Block 6\n0x808e33\n0x808e48"]
    BB7["Block 7\n0x808e4e\n0x808e57"]
    BB8["Block 8\n0x808e5d\n0x808e6e"]
    BB9["Block 9\n0x808edf\n0x808ee6"]
    BB10["Block 10\n0x808e70\n0x808ebb"]
    BB11["Block 11\n0x808e31\n0x808e31"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808de0 | 0x808e00 | 0 | 2 |
| 1 | 0x808e06 | 0x808e0f | 1 | 2 |
| 2 | 0x808e15 | 0x808e1a | 1 | 2 |
| 3 | 0x808ebc | 0x808edc | 2 | 1 |
| 4 | 0x808e20 | 0x808e30 | 1 | 1 |
| 5 | 0x808e31 | 0x808e31 | 2 | 2 |
| 6 | 0x808e33 | 0x808e48 | 1 | 2 |
| 7 | 0x808e4e | 0x808e57 | 1 | 2 |
| 8 | 0x808e5d | 0x808e6e | 1 | 2 |
| 9 | 0x808edf | 0x808ee6 | 5 | 0 |
| 10 | 0x808e70 | 0x808ebb | 1 | 0 |
| 11 | 0x808e31 | 0x808e31 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_2c` | local | 2 |
| `iVar1` | local | 6 |
| `iVar2` | local | 2 |
| `param_1` | param | 12 |
| `puVar3` | local | 3 |
| `uStack_10` | local | 9 |
| `uStack_4` | local | 11 |
| `uStack_8` | local | 11 |
| `uStack_c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ee4f0, 8) |
| call_arg | callee: (ram, 0x808980, 8) |
| call_arg | callee: (ram, 0x7ee410, 8) |
| call_arg | callee: (ram, 0x7ee1a0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x7ee2a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ee3a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808de0["FUN_00808de0"]
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00808de0
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00808de0 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00808de0 -->|"call"| FUN_007ec9d0_callee
    FUN_007ee4f0_callee["FUN_007ee4f0"]
    FUN_00808de0 -->|"call"| FUN_007ee4f0_callee
    FUN_00808980_callee["FUN_00808980"]
    FUN_00808de0 -->|"call"| FUN_00808980_callee
    FUN_007ee410_callee["FUN_007ee410"]
    FUN_00808de0 -->|"call"| FUN_007ee410_callee
    FUN_007ee1a0_callee["FUN_007ee1a0"]
    FUN_00808de0 -->|"call"| FUN_007ee1a0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00808de0 -->|"call"| FUN_007ee1d0_callee
    FUN_007ee2a0_callee["FUN_007ee2a0"]
    FUN_00808de0 -->|"call"| FUN_007ee2a0_callee
    FUN_007ee3a0_callee["FUN_007ee3a0"]
    FUN_00808de0 -->|"call"| FUN_007ee3a0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00808de0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00808de0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x808df6` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x808e39` | No | No |  |
| `FUN_007ee4f0` | `—` | `0x7ee4f0` | `0x808e4e` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x808e64` | No | No |  |
| `FUN_007ee410` | `—` | `0x7ee410` | `0x808e76` | No | No |  |
| `FUN_007ee1a0` | `—` | `0x7ee1a0` | `0x808e81` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x808e8c` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x808e97` | No | No |  |
| `FUN_007ee3a0` | `—` | `0x7ee3a0` | `0x808eac` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x808ec9` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x808ed7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74bac2` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
