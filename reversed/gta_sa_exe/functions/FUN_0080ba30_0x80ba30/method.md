# Function: `FUN_0080ba30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ba30` |
| **Signature** | `undefined FUN_0080ba30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x80ba30\n0x80ba58"]
    BB1["Block 1\n0x80ba5a\n0x80ba5a"]
    BB2["Block 2\n0x80ba5a\n0x80ba5a"]
    BB3["Block 3\n0x80ba5c\n0x80ba71"]
    BB4["Block 4\n0x80ba77\n0x80ba89"]
    BB5["Block 5\n0x80ba92\n0x80bb48"]
    BB6["Block 6\n0x80bb4e\n0x80bb5f"]
    BB7["Block 7\n0x80bb65\n0x80bc05"]
    BB8["Block 8\n0x80bc07\n0x80bc16"]
    BB9["Block 9\n0x80bc1e\n0x80bc2d"]
    BB10["Block 10\n0x80bc4f\n0x80bc5e"]
    BB11["Block 11\n0x80bc60\n0x80bc7c"]
    BB12["Block 12\n0x80bc80\n0x80bc8b"]
    BB13["Block 13\n0x80bc31\n0x80bc31"]
    BB14["Block 14\n0x80bc33\n0x80bc3a"]
    BB15["Block 15\n0x80bc40\n0x80bc4e"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ba30 | 0x80ba58 | 0 | 1 |
| 1 | 0x80ba5a | 0x80ba5a | 2 | 2 |
| 2 | 0x80ba5a | 0x80ba5a | 1 | 1 |
| 3 | 0x80ba5c | 0x80ba71 | 1 | 2 |
| 4 | 0x80ba77 | 0x80ba89 | 1 | 1 |
| 5 | 0x80ba92 | 0x80bb48 | 2 | 2 |
| 6 | 0x80bb4e | 0x80bb5f | 1 | 2 |
| 7 | 0x80bb65 | 0x80bc05 | 1 | 1 |
| 8 | 0x80bc07 | 0x80bc16 | 3 | 2 |
| 9 | 0x80bc1e | 0x80bc2d | 1 | 2 |
| 10 | 0x80bc4f | 0x80bc5e | 1 | 2 |
| 11 | 0x80bc60 | 0x80bc7c | 1 | 1 |
| 12 | 0x80bc80 | 0x80bc8b | 2 | 2 |
| 13 | 0x80bc31 | 0x80bc31 | 2 | 1 |
| 14 | 0x80bc33 | 0x80bc3a | 3 | 2 |
| 15 | 0x80bc40 | 0x80bc4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_34` | local | 5 |
| `fStack_38` | local | 5 |
| `fStack_3c` | local | 5 |
| `fStack_4c` | local | 4 |
| `fStack_50` | local | 4 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_60` | local | 5 |
| `fStack_64` | local | 5 |
| `fStack_6c` | local | 5 |
| `fStack_74` | local | 2 |
| `fStack_78` | local | 2 |
| `fStack_7c` | local | 2 |
| `fStack_80` | local | 2 |
| `fStack_84` | local | 2 |
| `fStack_88` | local | 2 |
| `fStack_8c` | local | 7 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar10` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `iVar7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar8` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_30` | local | 3 |
| `uStack_70` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_5 | float * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x80b730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (unique, 0x6c00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0080ba30["FUN_0080ba30"]
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080ba30
    FUN_0080b730_callee["FUN_0080b730"]
    FUN_0080ba30 -->|"call"| FUN_0080b730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080af60` | `—` | `0x80af60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080b730` | `—` | `0x80b730` | `0x80baf1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b1d2` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b1e9` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b200` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b21a` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
