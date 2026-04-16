# Function: `FUN_012a7040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7040` |
| **Signature** | `undefined FUN_012a7040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7040\n0x12a704b"]
    BB1["Block 1\n0x12a7057\n0x12a7115"]
    BB2["Block 2\n0x12a7122\n0x12a7125"]
    BB3["Block 3\n0x12a7117\n0x12a7120"]
    BB4["Block 4\n0x12a712b\n0x12a716a"]
    BB5["Block 5\n0x12a704d\n0x12a7052"]
    BB6["Block 6\n0x12a716d\n0x12a7171"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7040 | 0x12a704b | 0 | 2 |
| 1 | 0x12a7057 | 0x12a7115 | 1 | 2 |
| 2 | 0x12a7122 | 0x12a7125 | 1 | 1 |
| 3 | 0x12a7117 | 0x12a7120 | 1 | 1 |
| 4 | 0x12a712b | 0x12a716a | 2 | 1 |
| 5 | 0x12a704d | 0x12a7052 | 1 | 1 |
| 6 | 0x12a716d | 0x12a7171 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iStack_8` | local | 9 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_3` | param | 1 |
| `pcVar9` | local | 5 |
| `puVar3` | local | 4 |
| `uVar2` | local | 9 |
| `uVar4` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a77e0, 8) |
| call_arg | callee: (ram, 0x12a77e0, 8) |
| call_arg | callee: (ram, 0x12a71a0, 8) |
| call_arg | callee: (ram, 0x12a71a0, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a9200, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a7180, 8) |
| call_arg | callee: (ram, 0x12a7180, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x12a6cc0, 8) |
| call_arg | callee: (ram, 0x12a6cc0, 8) |
| call_arg | callee: (ram, 0x12aa110, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| call_arg | callee: (ram, 0x11696e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7040["FUN_012a7040"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012a7040
    FUN_012a77e0_callee["FUN_012a77e0"]
    FUN_012a7040 -->|"call"| FUN_012a77e0_callee
    FUN_012a77e0_callee["FUN_012a77e0"]
    FUN_012a7040 -->|"call"| FUN_012a77e0_callee
    FUN_012a71a0_callee["FUN_012a71a0"]
    FUN_012a7040 -->|"call"| FUN_012a71a0_callee
    FUN_012a71a0_callee["FUN_012a71a0"]
    FUN_012a7040 -->|"call"| FUN_012a71a0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a7040 -->|"call"| FUN_01021950_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7040 -->|"call"| FUN_011696c0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a7040 -->|"call"| FUN_01021950_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_012a7040 -->|"call"| FUN_011696c0_callee
    FUN_012a9200_callee["FUN_012a9200"]
    FUN_012a7040 -->|"call"| FUN_012a9200_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a7040 -->|"call"| FUN_0108a710_callee
    FUN_012a7180_callee["FUN_012a7180"]
    FUN_012a7040 -->|"call"| FUN_012a7180_callee
    FUN_012a7180_callee["FUN_012a7180"]
    FUN_012a7040 -->|"call"| FUN_012a7180_callee
    FUN_012a6cc0_callee["FUN_012a6cc0"]
    FUN_012a7040 -->|"call"| FUN_012a6cc0_callee
    FUN_012a6cc0_callee["FUN_012a6cc0"]
    FUN_012a7040 -->|"call"| FUN_012a6cc0_callee
    FUN_012aa110_callee["FUN_012aa110"]
    FUN_012a7040 -->|"call"| FUN_012aa110_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_012a7040 -->|"call"| FUN_011696e0_callee
    FUN_011696e0_callee["FUN_011696e0"]
    FUN_012a7040 -->|"call"| FUN_011696e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a77e0` | `—` | `0x12a77e0` | `0x12a705a` | No | No |  |
| `FUN_012a77e0` | `—` | `0x12a77e0` | `0x12a7062` | No | No |  |
| `FUN_012a71a0` | `—` | `0x12a71a0` | `0x12a706e` | No | No |  |
| `FUN_012a71a0` | `—` | `0x12a71a0` | `0x12a707a` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a708b` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a709a` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a70a9` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x12a70b8` | No | No |  |
| `FUN_012a9200` | `—` | `0x12a9200` | `0x12a70c0` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a70e0` | No | No |  |
| `FUN_012a7180` | `—` | `0x12a7180` | `0x12a7104` | No | No |  |
| `FUN_012a7180` | `—` | `0x12a7180` | `0x12a710e` | No | No |  |
| `FUN_012a6cc0` | `—` | `0x12a6cc0` | `0x12a713c` | No | No |  |
| `FUN_012a6cc0` | `—` | `0x12a6cc0` | `0x12a7145` | No | No |  |
| `FUN_012aa110` | `—` | `0x12aa110` | `0x12a714b` | No | No |  |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x12a715d` | No | No |  |
| `FUN_011696e0` | `—` | `0x11696e0` | `0x12a7165` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7367` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
