# Function: `FUN_0069f370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f370` |
| **Signature** | `undefined FUN_0069f370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x69f370\n0x69f3a6"]
    BB1["Block 1\n0x69f3a6\n0x69f3a6"]
    BB2["Block 2\n0x69f3a8\n0x69f3ae"]
    BB3["Block 3\n0x69f3b0\n0x69f3bd"]
    BB4["Block 4\n0x69f3c0\n0x69f3d3"]
    BB5["Block 5\n0x69f3e5\n0x69f3e9"]
    BB6["Block 6\n0x69f3eb\n0x69f445"]
    BB7["Block 7\n0x69f44f\n0x69f457"]
    BB8["Block 8\n0x69f3d5\n0x69f3da"]
    BB9["Block 9\n0x69f3dc\n0x69f3e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f370 | 0x69f3a6 | 0 | 1 |
| 1 | 0x69f3a6 | 0x69f3a6 | 2 | 2 |
| 2 | 0x69f3a8 | 0x69f3ae | 1 | 1 |
| 3 | 0x69f3b0 | 0x69f3bd | 1 | 1 |
| 4 | 0x69f3c0 | 0x69f3d3 | 2 | 2 |
| 5 | 0x69f3e5 | 0x69f3e9 | 1 | 2 |
| 6 | 0x69f3eb | 0x69f445 | 1 | 1 |
| 7 | 0x69f44f | 0x69f457 | 2 | 0 |
| 8 | 0x69f3d5 | 0x69f3da | 1 | 2 |
| 9 | 0x69f3dc | 0x69f3e4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 5 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 3 |
| `sVar5` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000e2, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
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
    FUN_0069f370["FUN_0069f370"]
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_0069f370
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0069f370 -->|"call"| FUN_0069db70_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069f370 -->|"call"| FUN_0069e160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049c490` | `—` | `0x49c490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db70` | `—` | `0x69db70` | `0x69f38a` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69f394` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47e771` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c5d0` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
