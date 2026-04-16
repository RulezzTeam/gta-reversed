# Function: `FUN_0069f1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f1e0` |
| **Signature** | `undefined FUN_0069f1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69f1e0\n0x69f215"]
    BB1["Block 1\n0x69f215\n0x69f215"]
    BB2["Block 2\n0x69f217\n0x69f21d"]
    BB3["Block 3\n0x69f21f\n0x69f286"]
    BB4["Block 4\n0x69f288\n0x69f296"]
    BB5["Block 5\n0x69f299\n0x69f2a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f1e0 | 0x69f215 | 0 | 1 |
| 1 | 0x69f215 | 0x69f215 | 2 | 2 |
| 2 | 0x69f217 | 0x69f21d | 1 | 1 |
| 3 | 0x69f21f | 0x69f286 | 1 | 2 |
| 4 | 0x69f288 | 0x69f296 | 1 | 1 |
| 5 | 0x69f299 | 0x69f2a0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 |
| parameter | param_4 | char |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f1e0["FUN_0069f1e0"]
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_0069f1e0
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_0069f1e0
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0069f1e0 -->|"call"| FUN_0069db70_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069f1e0 -->|"call"| FUN_0069e160_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069f1e0 -->|"call"| FUN_0069dd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015668b0` | `—` | `0x15668b0` |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db70` | `—` | `0x69db70` | `0x69f1f9` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69f203` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69f291` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4681be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566a0b` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566c98` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b187e` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
