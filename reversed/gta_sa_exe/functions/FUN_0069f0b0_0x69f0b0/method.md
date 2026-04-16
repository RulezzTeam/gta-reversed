# Function: `FUN_0069f0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f0b0` |
| **Signature** | `undefined FUN_0069f0b0(void)` |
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
    BB0["Block 0\n0x69f0b0\n0x69f0e5"]
    BB1["Block 1\n0x69f0e5\n0x69f0e5"]
    BB2["Block 2\n0x69f0e7\n0x69f0ed"]
    BB3["Block 3\n0x69f0ef\n0x69f0ef"]
    BB4["Block 4\n0x69f0f1\n0x69f102"]
    BB5["Block 5\n0x69f113\n0x69f117"]
    BB6["Block 6\n0x69f11d\n0x69f195"]
    BB7["Block 7\n0x69f197\n0x69f199"]
    BB8["Block 8\n0x69f19b\n0x69f1d5"]
    BB9["Block 9\n0x69f1d8\n0x69f1df"]
    BB10["Block 10\n0x69f104\n0x69f109"]
    BB11["Block 11\n0x69f10b\n0x69f112"]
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
| 0 | 0x69f0b0 | 0x69f0e5 | 0 | 1 |
| 1 | 0x69f0e5 | 0x69f0e5 | 2 | 2 |
| 2 | 0x69f0e7 | 0x69f0ed | 1 | 1 |
| 3 | 0x69f0ef | 0x69f0ef | 1 | 1 |
| 4 | 0x69f0f1 | 0x69f102 | 2 | 2 |
| 5 | 0x69f113 | 0x69f117 | 1 | 2 |
| 6 | 0x69f11d | 0x69f195 | 1 | 2 |
| 7 | 0x69f197 | 0x69f199 | 1 | 2 |
| 8 | 0x69f19b | 0x69f1d5 | 1 | 1 |
| 9 | 0x69f1d8 | 0x69f1df | 4 | 0 |
| 10 | 0x69f104 | 0x69f109 | 1 | 2 |
| 11 | 0x69f10b | 0x69f112 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_320` | local | 5 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 3 |
| `sVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | undefined2 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000109, 4) |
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
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x69dd50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f0b0["FUN_0069f0b0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_0069f0b0
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> FUN_0069f0b0
    FUN_00446400_caller["FUN_00446400"]
    FUN_00446400_caller --> FUN_0069f0b0
    FUN_00666780_caller["FUN_00666780"]
    FUN_00666780_caller --> FUN_0069f0b0
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> FUN_0069f0b0
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_0069f0b0 -->|"call"| FUN_0069db70_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069f0b0 -->|"call"| FUN_0069e160_callee
    FUN_0069dd50_callee["FUN_0069dd50"]
    FUN_0069f0b0 -->|"call"| FUN_0069dd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_00446400` | `—` | `0x446400` |
| `FUN_00666780` | `—` | `0x666780` |
| `FUN_015668b0` | `—` | `0x15668b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db70` | `—` | `0x69db70` | `0x69f0c9` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69f0d3` | No | No |  |
| `FUN_0069dd50` | `—` | `0x69dd50` | `0x69f1d0` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6668c0` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6668e1` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66696a` | FUN_00666780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666e07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666e3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66718a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6671ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667267` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468137` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453e62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446a7d` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446b5b` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c01` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d06` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4462a5` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446780` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446439` | FUN_00446400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446866` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566c56` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
