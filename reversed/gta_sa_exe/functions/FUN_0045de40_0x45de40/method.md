# Function: `FUN_0045de40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45de40` |
| **Signature** | `undefined FUN_0045de40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x45de40\n0x45de4a"]
    BB1["Block 1\n0x45de50\n0x45de58"]
    BB2["Block 2\n0x45de5a\n0x45de60"]
    BB3["Block 3\n0x45de60\n0x45de60"]
    BB4["Block 4\n0x45de64\n0x45de74"]
    BB5["Block 5\n0x45de82\n0x45de87"]
    BB6["Block 6\n0x45de89\n0x45de8c"]
    BB7["Block 7\n0x45de7b\n0x45de80"]
    BB8["Block 8\n0x45de8d\n0x45de8f"]
    BB9["Block 9\n0x45debc\n0x45dec2"]
    BB10["Block 10\n0x45de91\n0x45dea4"]
    BB11["Block 11\n0x45dea6\n0x45deb3"]
    BB12["Block 12\n0x45deb5\n0x45debb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB3
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45de40 | 0x45de4a | 0 | 1 |
| 1 | 0x45de50 | 0x45de58 | 2 | 2 |
| 2 | 0x45de5a | 0x45de60 | 1 | 1 |
| 3 | 0x45de60 | 0x45de60 | 2 | 2 |
| 4 | 0x45de64 | 0x45de74 | 1 | 3 |
| 5 | 0x45de82 | 0x45de87 | 1 | 2 |
| 6 | 0x45de89 | 0x45de8c | 1 | 1 |
| 7 | 0x45de7b | 0x45de80 | 1 | 1 |
| 8 | 0x45de8d | 0x45de8f | 2 | 2 |
| 9 | 0x45debc | 0x45dec2 | 1 | 0 |
| 10 | 0x45de91 | 0x45dea4 | 3 | 1 |
| 11 | 0x45dea6 | 0x45deb3 | 2 | 2 |
| 12 | 0x45deb5 | 0x45debb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_EAX` | local | 7 |
| `param_1` | param | 1 |
| `pcVar1` | local | 3 |
| `pcVar4` | local | 6 |
| `uVar3` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45c850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0045de40["FUN_0045de40"]
    FUN_0045efa0_caller["FUN_0045efa0"]
    FUN_0045efa0_caller --> FUN_0045de40
    FUN_0045c850_callee["FUN_0045c850"]
    FUN_0045de40 -->|"call"| FUN_0045c850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045efa0` | `—` | `0x45efa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045c850` | `—` | `0x45c850` | `0x45de92` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45efd5` | FUN_0045efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45efe8` | FUN_0045efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
