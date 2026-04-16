# Function: `FUN_00589270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589270` |
| **Signature** | `undefined FUN_00589270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x589270\n0x589282"]
    BB1["Block 1\n0x589284\n0x589287"]
    BB2["Block 2\n0x58928d\n0x5892ad"]
    BB3["Block 3\n0x5892af\n0x5892b2"]
    BB4["Block 4\n0x5892b8\n0x58939d"]
    BB5["Block 5\n0x58939f\n0x5893a3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589270 | 0x589282 | 0 | 2 |
| 1 | 0x589284 | 0x589287 | 1 | 2 |
| 2 | 0x58928d | 0x5892ad | 2 | 2 |
| 3 | 0x5892af | 0x5892b2 | 1 | 2 |
| 4 | 0x5892b8 | 0x58939d | 2 | 1 |
| 5 | 0x58939f | 0x5893a3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar5` | local | 1 |
| `puVar6` | local | 1 |
| `sVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x58fea0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x728640, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00589270["FUN_00589270"]
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00589270
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589270 -->|"call"| FUN_00821b40_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_00589270 -->|"call"| FUN_00559af0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589270 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00589270 -->|"call"| FUN_007170c0_callee
    FUN_0058fea0_callee["FUN_0058fea0"]
    FUN_00589270 -->|"call"| FUN_0058fea0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589270 -->|"call"| FUN_00821b40_callee
    FUN_00728640_callee["FUN_00728640"]
    FUN_00589270 -->|"call"| FUN_00728640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5892a4` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x5892e0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5892ec` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589324` | No | No |  |
| `FUN_0058fea0` | `—` | `0x58fea0` | `0x589337` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58935f` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589395` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58ee9a` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ef0d` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
