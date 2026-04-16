# Function: `FUN_005150e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5150e0` |
| **Signature** | `undefined FUN_005150e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5150e0\n0x515151"]
    BB1["Block 1\n0x515153\n0x515164"]
    BB2["Block 2\n0x515172\n0x515178"]
    BB3["Block 3\n0x51517a\n0x515188"]
    BB4["Block 4\n0x515166\n0x515170"]
    BB5["Block 5\n0x51518e\n0x5151bd"]
    BB6["Block 6\n0x5151cd\n0x5151df"]
    BB7["Block 7\n0x5151bf\n0x5151cb"]
    BB8["Block 8\n0x5151e5\n0x5151f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5150e0 | 0x515151 | 0 | 2 |
| 1 | 0x515153 | 0x515164 | 1 | 2 |
| 2 | 0x515172 | 0x515178 | 2 | 2 |
| 3 | 0x51517a | 0x515188 | 1 | 1 |
| 4 | 0x515166 | 0x515170 | 1 | 1 |
| 5 | 0x51518e | 0x5151bd | 3 | 2 |
| 6 | 0x5151cd | 0x5151df | 1 | 1 |
| 7 | 0x5151bf | 0x5151cb | 1 | 1 |
| 8 | 0x5151e5 | 0x5151f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `fVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_10` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |
| `uVar4` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bdd0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x514d60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005150e0["FUN_005150e0"]
    FUN_0045d760_caller["FUN_0045d760"]
    FUN_0045d760_caller --> FUN_005150e0
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_005150e0
    FUN_0051a560_caller["FUN_0051a560"]
    FUN_0051a560_caller --> FUN_005150e0
    FUN_0051a5a0_caller["FUN_0051a5a0"]
    FUN_0051a5a0_caller --> FUN_005150e0
    FUN_0045d060_caller["FUN_0045d060"]
    FUN_0045d060_caller --> FUN_005150e0
    FUN_0059bdd0_callee["FUN_0059bdd0"]
    FUN_005150e0 -->|"call"| FUN_0059bdd0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005150e0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005150e0 -->|"call"| FUN_0059acd0_callee
    FUN_00514d60_callee["FUN_00514d60"]
    FUN_005150e0 -->|"call"| FUN_00514d60_callee
    None_callee[""]
    FUN_005150e0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_0051a560` | `—` | `0x51a560` |
| `FUN_0051a5a0` | `—` | `0x51a5a0` |
| `FUN_0045d060` | `—` | `0x45d060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bdd0` | `—` | `0x59bdd0` | `0x515107` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x51511e` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x51512f` | No | No |  |
| `FUN_00514d60` | `—` | `0x514d60` | `0x51513b` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x515186` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52c983` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a592` | FUN_0051a560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d370` | FUN_0045d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dd41` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a5bc` | FUN_0051a5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
