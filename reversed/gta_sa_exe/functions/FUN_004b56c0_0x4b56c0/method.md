# Function: `FUN_004b56c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b56c0` |
| **Signature** | `undefined FUN_004b56c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4b56c0\n0x4b56cd"]
    BB1["Block 1\n0x4b56cf\n0x4b5726"]
    BB2["Block 2\n0x4b5727\n0x4b5729"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b56c0 | 0x4b56cd | 0 | 2 |
| 1 | 0x4b56cf | 0x4b5726 | 1 | 1 |
| 2 | 0x4b5727 | 0x4b5729 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 2 |
| `piVar9` | local | 2 |
| `uVar1` | local | 2 |
| `uVar2` | local | 2 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4abac0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x606e70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b56c0["FUN_004b56c0"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004b56c0
    FUN_005faa57_caller["FUN_005faa57"]
    FUN_005faa57_caller --> FUN_004b56c0
    None_callee[""]
    FUN_004b56c0 --->|"indirect"| None_callee
    FUN_004abac0_callee["FUN_004abac0"]
    FUN_004b56c0 -->|"call"| FUN_004abac0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_004b56c0 -->|"call"| FUN_004684f0_callee
    FUN_00606e70_callee["FUN_00606e70"]
    FUN_004b56c0 -->|"call"| FUN_00606e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |
| `FUN_005faa57` | `—` | `0x5faa57` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b56d3` | Yes | No |  |
| `FUN_004abac0` | `—` | `0x4abac0` | `0x4b56de` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x4b5719` | No | No |  |
| `FUN_00606e70` | `—` | `0x606e70` | `0x4b5720` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab491` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faabb` | FUN_005faa57 | — | UNCONDITIONAL_CALL | Yes | Yes |
