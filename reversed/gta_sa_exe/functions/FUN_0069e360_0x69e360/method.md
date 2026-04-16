# Function: `FUN_0069e360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e360` |
| **Signature** | `undefined FUN_0069e360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69e360\n0x69e3bd"]
    BB1["Block 1\n0x69e3bd\n0x69e3bd"]
    BB2["Block 2\n0x69e3c0\n0x69e3c6"]
    BB3["Block 3\n0x69e3c8\n0x69e3ca"]
    BB4["Block 4\n0x69e3d0\n0x69e3e1"]
    BB5["Block 5\n0x69e3f5\n0x69e3f9"]
    BB6["Block 6\n0x69e3ff\n0x69e489"]
    BB7["Block 7\n0x69e48b\n0x69e48d"]
    BB8["Block 8\n0x69e48f\n0x69e4c9"]
    BB9["Block 9\n0x69e4cc\n0x69e4d6"]
    BB10["Block 10\n0x69e3e3\n0x69e3e8"]
    BB11["Block 11\n0x69e3ea\n0x69e3f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e360 | 0x69e3bd | 0 | 1 |
| 1 | 0x69e3bd | 0x69e3bd | 2 | 2 |
| 2 | 0x69e3c0 | 0x69e3c6 | 1 | 1 |
| 3 | 0x69e3c8 | 0x69e3ca | 1 | 1 |
| 4 | 0x69e3d0 | 0x69e3e1 | 2 | 2 |
| 5 | 0x69e3f5 | 0x69e3f9 | 1 | 2 |
| 6 | 0x69e3ff | 0x69e489 | 1 | 2 |
| 7 | 0x69e48b | 0x69e48d | 1 | 2 |
| 8 | 0x69e48f | 0x69e4c9 | 1 | 1 |
| 9 | 0x69e4cc | 0x69e4d6 | 4 | 0 |
| 10 | 0x69e3e3 | 0x69e3e8 | 1 | 2 |
| 11 | 0x69e3ea | 0x69e3f4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 5 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 3 |
| `sVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined2 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_10 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000129, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e360["FUN_0069e360"]
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0069e360 -->|"call"| FUN_0069de90_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069e360 -->|"call"| FUN_0069e160_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069e360 -->|"call"| FUN_0069dd50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069de90` | `—` | `0x69de90` | `0x69e3a1` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69e3ab` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69e4c4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47dac7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480cde` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
