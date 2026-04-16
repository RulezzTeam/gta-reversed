# Function: `FUN_00486840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486840` |
| **Signature** | `undefined FUN_00486840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486840\n0x48698d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486840 | 0x48698d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_24` | local | 4 |
| `fStack_3c` | local | 4 |
| `fStack_48` | local | 5 |
| `fStack_54` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |
| `uStack_38` | local | 2 |
| `uStack_40` | local | 3 |
| `uStack_44` | local | 3 |
| `uStack_4c` | local | 4 |
| `uStack_50` | local | 4 |
| `uStack_58` | local | 5 |
| `uStack_5c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00486840["FUN_00486840"]
    FUN_00488b50_caller["FUN_00488b50"]
    FUN_00488b50_caller --> FUN_00486840
    FUN_00487720_caller["FUN_00487720"]
    FUN_00487720_caller --> FUN_00486840
    FUN_004870f0_caller["FUN_004870f0"]
    FUN_004870f0_caller --> FUN_00486840
    FUN_00487a20_caller["FUN_00487a20"]
    FUN_00487a20_caller --> FUN_00486840
    FUN_00487420_caller["FUN_00487420"]
    FUN_00487420_caller --> FUN_00486840
    FUN_00487d10_caller["FUN_00487d10"]
    FUN_00487d10_caller --> FUN_00486840
    FUN_00489150_caller["FUN_00489150"]
    FUN_00489150_caller --> FUN_00486840
    FUN_00488ec0_caller["FUN_00488ec0"]
    FUN_00488ec0_caller --> FUN_00486840
    FUN_00486d80_caller["FUN_00486d80"]
    FUN_00486d80_caller --> FUN_00486840
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00486840 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00486840 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00486840 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_00486840 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00488b50` | `—` | `0x488b50` |
| `FUN_00487720` | `—` | `0x487720` |
| `FUN_004870f0` | `—` | `0x4870f0` |
| `FUN_00487a20` | `—` | `0x487a20` |
| `FUN_00487420` | `—` | `0x487420` |
| `FUN_00487d10` | `—` | `0x487d10` |
| `FUN_00489150` | `—` | `0x489150` |
| `FUN_00488ec0` | `—` | `0x488ec0` |
| `FUN_00486d80` | `—` | `0x486d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x48687d` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x4868d3` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x48692c` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x486982` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x487f4f` | FUN_00487d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489399` | FUN_00489150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488e87` | FUN_00488b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489132` | FUN_00488ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487cf7` | FUN_00487a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48709a` | FUN_00486d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4873e4` | FUN_004870f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4876f2` | FUN_00487420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480206` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4879f2` | FUN_00487720 | — | UNCONDITIONAL_CALL | Yes | Yes |
