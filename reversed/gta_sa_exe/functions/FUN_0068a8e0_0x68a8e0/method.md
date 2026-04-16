# Function: `FUN_0068a8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a8e0` |
| **Signature** | `undefined FUN_0068a8e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x68a8e0\n0x68a934"]
    BB1["Block 1\n0x68a93e\n0x68a93e"]
    BB2["Block 2\n0x68a936\n0x68a93c"]
    BB3["Block 3\n0x68a940\n0x68a9e1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a8e0 | 0x68a934 | 0 | 2 |
| 1 | 0x68a93e | 0x68a93e | 1 | 1 |
| 2 | 0x68a936 | 0x68a93c | 1 | 1 |
| 3 | 0x68a940 | 0x68a9e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 7 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 11 |
| `uStack_58` | local | 9 |
| `uStack_5c` | local | 9 |
| `uStack_a0` | local | 11 |
| `uStack_a4` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fddb0, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59b2c0, 8) |
| call_arg | callee: (ram, 0x59b1e0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068a8e0["FUN_0068a8e0"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0068a8e0
    FUN_005fddb0_callee["FUN_005fddb0"]
    FUN_0068a8e0 -->|"call"| FUN_005fddb0_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_0068a8e0 -->|"call"| FUN_0059c050_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_0068a8e0 -->|"call"| FUN_0059af40_callee
    FUN_0059b2c0_callee["FUN_0059b2c0"]
    FUN_0068a8e0 -->|"call"| FUN_0059b2c0_callee
    FUN_0059b1e0_callee["FUN_0059b1e0"]
    FUN_0068a8e0 -->|"call"| FUN_0059b1e0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_0068a8e0 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_0068a8e0 -->|"call"| FUN_0059bbb0_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_0068a8e0 -->|"call"| FUN_00532b00_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0068a8e0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_0068a8e0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fddb0` | `—` | `0x5fddb0` | `0x68a92a` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x68a946` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x68a969` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x68a976` | No | No |  |
| `FUN_0059b1e0` | `—` | `0x59b1e0` | `0x68a983` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x68a991` | No | Yes | FUN_0156ff00 |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x68a99a` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x68a9a1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x68a9b1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x68a9c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e65cb` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
