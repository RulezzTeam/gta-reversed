# Function: `FUN_005fbcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbcb0` |
| **Signature** | `undefined FUN_005fbcb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbcb0\n0x5fbcc3"]
    BB1["Block 1\n0x5fbcf9\n0x5fbd0b"]
    BB2["Block 2\n0x5fbcc5\n0x5fbcc8"]
    BB3["Block 3\n0x5fbce3\n0x5fbcf8"]
    BB4["Block 4\n0x5fbcca\n0x5fbccd"]
    BB5["Block 5\n0x5fbd0e\n0x5fbd0e"]
    BB6["Block 6\n0x5fbccf\n0x5fbce2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbcb0 | 0x5fbcc3 | 0 | 2 |
| 1 | 0x5fbcf9 | 0x5fbd0b | 1 | 1 |
| 2 | 0x5fbcc5 | 0x5fbcc8 | 1 | 2 |
| 3 | 0x5fbce3 | 0x5fbcf8 | 1 | 0 |
| 4 | 0x5fbcca | 0x5fbccd | 1 | 2 |
| 5 | 0x5fbd0e | 0x5fbd0e | 2 | 0 |
| 6 | 0x5fbccf | 0x5fbce2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fa820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbcb0["FUN_005fbcb0"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fbcb0
    FUN_005fa820_callee["FUN_005fa820"]
    FUN_005fbcb0 -->|"call"| FUN_005fa820_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbcb0 -->|"call"| FUN_005fa130_callee
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fbcb0 -->|"call"| FUN_005fb590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fa820` | `—` | `0x5fa820` | `0x5fbcda` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fbcf0` | No | No |  |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fbd06` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc2b5` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
