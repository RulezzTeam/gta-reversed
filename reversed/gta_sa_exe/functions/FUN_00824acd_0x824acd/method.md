# Function: `FUN_00824acd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824acd` |
| **Signature** | `undefined FUN_00824acd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x824acd\n0x824af5"]
    BB1["Block 1\n0x824b51\n0x824b5c"]
    BB2["Block 2\n0x824b82\n0x824ba9"]
    BB3["Block 3\n0x824b5e\n0x824b76"]
    BB4["Block 4\n0x824af7\n0x824b05"]
    BB5["Block 5\n0x824b07\n0x824b0a"]
    BB6["Block 6\n0x824b29\n0x824b32"]
    BB7["Block 7\n0x824bac\n0x824bb2"]
    BB8["Block 8\n0x824b0c\n0x824b0f"]
    BB9["Block 9\n0x824b11\n0x824bb2"]
    BB10["Block 10\n0x824b34\n0x824b4f"]
    BB11["Block 11\n0x824b78\n0x824bb2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824acd | 0x824af5 | 0 | 2 |
| 1 | 0x824b51 | 0x824b5c | 1 | 2 |
| 2 | 0x824b82 | 0x824ba9 | 1 | 1 |
| 3 | 0x824b5e | 0x824b76 | 1 | 1 |
| 4 | 0x824af7 | 0x824b05 | 1 | 2 |
| 5 | 0x824b07 | 0x824b0a | 1 | 2 |
| 6 | 0x824b29 | 0x824b32 | 1 | 1 |
| 7 | 0x824bac | 0x824bb2 | 2 | 0 |
| 8 | 0x824b0c | 0x824b0f | 1 | 2 |
| 9 | 0x824b11 | 0x824bb2 | 1 | 0 |
| 10 | 0x824b34 | 0x824b4f | 2 | 1 |
| 11 | 0x824b78 | 0x824bb2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 5 |
| `fVar4` | local | 2 |
| `iStack_8` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82df5e, 8) |
| call_arg | callee: (ram, 0x82e64d, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e6ff, 8) |
| call_arg | callee: (ram, 0x82dfb9, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00824acd["FUN_00824acd"]
    __ctrlfp_callee["__ctrlfp"]
    FUN_00824acd -->|"call"| __ctrlfp_callee
    __sptype_callee["__sptype"]
    FUN_00824acd -->|"call"| __sptype_callee
    __handle_qnan1_callee["__handle_qnan1"]
    FUN_00824acd -->|"call"| __handle_qnan1_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00824acd -->|"call"| __ctrlfp_callee
    FUN_0082e6ff_callee["FUN_0082e6ff"]
    FUN_00824acd -->|"call"| FUN_0082e6ff_callee
    FUN_0082dfb9_callee["FUN_0082dfb9"]
    FUN_00824acd -->|"call"| FUN_0082dfb9_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00824acd -->|"call"| __ctrlfp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x824ade` | No | No |  |
| `__sptype` | `—` | `0x82df5e` | `0x824afc` | No | No |  |
| `__handle_qnan1` | `—` | `0x82e64d` | `0x824b1c` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x824b2b` | No | No |  |
| `FUN_0082e6ff` | `—` | `0x82e6ff` | `0x824b78` | No | No |  |
| `FUN_0082dfb9` | `—` | `0x82dfb9` | `0x824b8e` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x824ba4` | No | No |  |
