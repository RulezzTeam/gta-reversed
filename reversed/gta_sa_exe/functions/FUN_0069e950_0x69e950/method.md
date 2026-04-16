# Function: `FUN_0069e950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e950` |
| **Signature** | `undefined FUN_0069e950(void)` |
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
    BB0["Block 0\n0x69e950\n0x69e998"]
    BB1["Block 1\n0x69e998\n0x69e998"]
    BB2["Block 2\n0x69e9a0\n0x69e9a6"]
    BB3["Block 3\n0x69e9a8\n0x69ea0d"]
    BB4["Block 4\n0x69ea0f\n0x69ea1c"]
    BB5["Block 5\n0x69ea1f\n0x69ea27"]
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
| 0 | 0x69e950 | 0x69e998 | 0 | 1 |
| 1 | 0x69e998 | 0x69e998 | 2 | 2 |
| 2 | 0x69e9a0 | 0x69e9a6 | 1 | 1 |
| 3 | 0x69e9a8 | 0x69ea0d | 1 | 2 |
| 4 | 0x69ea0f | 0x69ea1c | 1 | 1 |
| 5 | 0x69ea1f | 0x69ea27 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | char |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e040, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e950["FUN_0069e950"]
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0069e950 -->|"call"| FUN_0069db70_callee
    FUN_0069e040_callee["FUN_0069e040"]
    FUN_0069e950 -->|"call"| FUN_0069e040_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069e950 -->|"call"| FUN_0069e160_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069e950 -->|"call"| FUN_0069dd50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db70` | `—` | `0x69db70` | `0x69e96a` | No | No |  |
| `FUN_0069e040` | `—` | `0x69e040` | `0x69e97c` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69e986` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69ea17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x483c76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
