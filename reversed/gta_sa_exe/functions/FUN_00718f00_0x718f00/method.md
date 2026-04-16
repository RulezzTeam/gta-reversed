# Function: `FUN_00718f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718f00` |
| **Signature** | `undefined FUN_00718f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x718f00\n0x718f13"]
    BB1["Block 1\n0x718f1b\n0x718f1b"]
    BB2["Block 2\n0x719171\n0x719174"]
    BB3["Block 3\n0x719174\n0x719174"]
    BB4["Block 4\n0x719176\n0x71917c"]
    BB5["Block 5\n0x71917e\n0x719184"]
    BB6["Block 6\n0x719186\n0x719186"]
    BB7["Block 7\n0x719189\n0x71918d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718f00 | 0x718f13 | 0 | 2 |
| 1 | 0x718f1b | 0x718f1b | 1 | 0 |
| 2 | 0x719171 | 0x719174 | 1 | 1 |
| 3 | 0x719174 | 0x719174 | 2 | 2 |
| 4 | 0x719176 | 0x71917c | 1 | 1 |
| 5 | 0x71917e | 0x719184 | 1 | 2 |
| 6 | 0x719186 | 0x719186 | 1 | 1 |
| 7 | 0x719189 | 0x71918d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `param_1` | param | 1 |
| `pcVar2` | local | 4 |
| `pcVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d91, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00718f00["FUN_00718f00"]
    FUN_00719b40_caller["FUN_00719b40"]
    FUN_00719b40_caller --> FUN_00718f00
    FUN_00719840_caller["FUN_00719840"]
    FUN_00719840_caller --> FUN_00718f00
    FUN_0071a220_caller["FUN_0071a220"]
    FUN_0071a220_caller --> FUN_00718f00
    FUN_00401d91_callee["FUN_00401d91"]
    FUN_00718f00 -->|"call"| FUN_00401d91_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00719b40` | `—` | `0x719b40` |
| `FUN_00719840` | `—` | `0x719840` |
| `FUN_0071a220` | `—` | `0x71a220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d91` | `—` | `0x401d91` | `0x718f1b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x719965` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a2c4` | FUN_0071a220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a018` | FUN_00719b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
