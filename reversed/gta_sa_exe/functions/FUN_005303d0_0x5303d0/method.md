# Function: `FUN_005303d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5303d0` |
| **Signature** | `undefined FUN_005303d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5303d0\n0x5303e1"]
    BB1["Block 1\n0x530422\n0x53042e"]
    BB2["Block 2\n0x5303e3\n0x5303f1"]
    BB3["Block 3\n0x530430\n0x53043e"]
    BB4["Block 4\n0x530440\n0x53044e"]
    BB5["Block 5\n0x530450\n0x53045e"]
    BB6["Block 6\n0x530460\n0x530468"]
    BB7["Block 7\n0x5303f3\n0x530420"]
    BB8["Block 8\n0x53046a\n0x530488"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5303d0 | 0x5303e1 | 0 | 2 |
| 1 | 0x530422 | 0x53042e | 1 | 2 |
| 2 | 0x5303e3 | 0x5303f1 | 1 | 2 |
| 3 | 0x530430 | 0x53043e | 2 | 2 |
| 4 | 0x530440 | 0x53044e | 1 | 2 |
| 5 | 0x530450 | 0x53045e | 1 | 2 |
| 6 | 0x530460 | 0x530468 | 1 | 1 |
| 7 | 0x5303f3 | 0x530420 | 2 | 1 |
| 8 | 0x53046a | 0x530488 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 6 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x52f390, 8) |
| call_arg | callee: (ram, 0x52fe10, 8) |
| call_arg | callee: (ram, 0x52fe10, 8) |
| call_arg | callee: (ram, 0x52f390, 8) |
| call_arg | callee: (ram, 0x69db50, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005303d0["FUN_005303d0"]
    FUN_0069e160_caller["FUN_0069e160"]
    FUN_0069e160_caller --> FUN_005303d0
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_005303d0 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_005303d0 -->|"call"| FUN_0069de90_callee
    FUN_0052f390_callee["FUN_0052f390"]
    FUN_005303d0 -->|"call"| FUN_0052f390_callee
    FUN_0052fe10_callee["FUN_0052fe10"]
    FUN_005303d0 -->|"call"| FUN_0052fe10_callee
    FUN_0052fe10_callee["FUN_0052fe10"]
    FUN_005303d0 -->|"call"| FUN_0052fe10_callee
    FUN_0052f390_callee["FUN_0052f390"]
    FUN_005303d0 -->|"call"| FUN_0052f390_callee
    FUN_0069db50_callee["FUN_0069db50"]
    FUN_005303d0 -->|"call"| FUN_0069db50_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_005303d0 -->|"call"| FUN_0069db70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069e160` | `—` | `0x69e160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x53040d` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x530413` | No | No |  |
| `FUN_0052f390` | `—` | `0x52f390` | `0x530425` | No | No |  |
| `FUN_0052fe10` | `—` | `0x52fe10` | `0x530435` | No | No |  |
| `FUN_0052fe10` | `—` | `0x52fe10` | `0x530445` | No | No |  |
| `FUN_0052f390` | `—` | `0x52f390` | `0x530463` | No | No |  |
| `FUN_0069db50` | `—` | `0x69db50` | `0x53046b` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x53047d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69e259` | FUN_0069e160 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba6818` | — | FUN_005303d0 | — | READ | Yes | Yes |
