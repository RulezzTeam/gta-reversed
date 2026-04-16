# Function: `FUN_0069e5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e5f0` |
| **Signature** | `undefined FUN_0069e5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x69e5f0\n0x69e64f"]
    BB1["Block 1\n0x69e64f\n0x69e64f"]
    BB2["Block 2\n0x69e651\n0x69e657"]
    BB3["Block 3\n0x69e659\n0x69e6d6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e5f0 | 0x69e64f | 0 | 1 |
| 1 | 0x69e64f | 0x69e64f | 2 | 2 |
| 2 | 0x69e651 | 0x69e657 | 1 | 1 |
| 3 | 0x69e659 | 0x69e6d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 5 |
| `param_1` | param | 1 |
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
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | ushort |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100000e7, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e5f0["FUN_0069e5f0"]
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_0069e5f0
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0069e5f0 -->|"call"| FUN_0069de90_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069e5f0 -->|"call"| FUN_0069e160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049c490` | `—` | `0x49c490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069de90` | `—` | `0x69de90` | `0x69e631` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69e63b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47da53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48330e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c62b` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
