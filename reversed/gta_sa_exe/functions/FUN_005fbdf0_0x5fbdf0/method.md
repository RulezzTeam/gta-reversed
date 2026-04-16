# Function: `FUN_005fbdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbdf0` |
| **Signature** | `undefined FUN_005fbdf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbdf0\n0x5fbdfc"]
    BB1["Block 1\n0x5fbdfe\n0x5fbe07"]
    BB2["Block 2\n0x5fbe09\n0x5fbe13"]
    BB3["Block 3\n0x5fbe4b\n0x5fbe5d"]
    BB4["Block 4\n0x5fbe15\n0x5fbe18"]
    BB5["Block 5\n0x5fbe34\n0x5fbe4a"]
    BB6["Block 6\n0x5fbe1a\n0x5fbe1d"]
    BB7["Block 7\n0x5fbe60\n0x5fbe61"]
    BB8["Block 8\n0x5fbe1f\n0x5fbe33"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbdf0 | 0x5fbdfc | 0 | 2 |
| 1 | 0x5fbdfe | 0x5fbe07 | 1 | 2 |
| 2 | 0x5fbe09 | 0x5fbe13 | 1 | 2 |
| 3 | 0x5fbe4b | 0x5fbe5d | 1 | 1 |
| 4 | 0x5fbe15 | 0x5fbe18 | 1 | 2 |
| 5 | 0x5fbe34 | 0x5fbe4a | 1 | 0 |
| 6 | 0x5fbe1a | 0x5fbe1d | 1 | 2 |
| 7 | 0x5fbe60 | 0x5fbe61 | 4 | 0 |
| 8 | 0x5fbe1f | 0x5fbe33 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5faa50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbdf0["FUN_005fbdf0"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fbdf0
    FUN_005faa50_callee["FUN_005faa50"]
    FUN_005fbdf0 -->|"call"| FUN_005faa50_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbdf0 -->|"call"| FUN_005fa130_callee
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fbdf0 -->|"call"| FUN_005fb590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005faa50` | `—` | `0x5faa50` | `0x5fbe2a` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fbe41` | No | No |  |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fbe58` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc309` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
