# Function: `FUN_005fbb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbb90` |
| **Signature** | `undefined FUN_005fbb90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbb90\n0x5fbba3"]
    BB1["Block 1\n0x5fbba9\n0x5fbbaf"]
    BB2["Block 2\n0x5fbbb2\n0x5fbbb4"]
    BB3["Block 3\n0x5fbbc4\n0x5fbbca"]
    BB4["Block 4\n0x5fbbb6\n0x5fbbbd"]
    BB5["Block 5\n0x5fbbbf\n0x5fbbc2"]
    BB6["Block 6\n0x5fbbc4\n0x5fbbca"]
    BB7["Block 7\n0x5fbbcb\n0x5fbbdd"]
    BB8["Block 8\n0x5fbc41\n0x5fbc56"]
    BB9["Block 9\n0x5fbc6b\n0x5fbc77"]
    BB10["Block 10\n0x5fbc57\n0x5fbc6a"]
    BB11["Block 11\n0x5fbc2b\n0x5fbc39"]
    BB12["Block 12\n0x5fbbfa\n0x5fbc0f"]
    BB13["Block 13\n0x5fbc10\n0x5fbc2a"]
    BB14["Block 14\n0x5fbbe4\n0x5fbbf9"]
    BB15["Block 15\n0x5fbc3c\n0x5fbc40"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"switch case"| BB14
    BB7 -->|"switch case"| BB15
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB11 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbb90 | 0x5fbba3 | 0 | 2 |
| 1 | 0x5fbba9 | 0x5fbbaf | 1 | 1 |
| 2 | 0x5fbbb2 | 0x5fbbb4 | 2 | 2 |
| 3 | 0x5fbbc4 | 0x5fbbca | 1 | 0 |
| 4 | 0x5fbbb6 | 0x5fbbbd | 1 | 2 |
| 5 | 0x5fbbbf | 0x5fbbc2 | 1 | 2 |
| 6 | 0x5fbbc4 | 0x5fbbca | 1 | 0 |
| 7 | 0x5fbbcb | 0x5fbbdd | 1 | 8 |
| 8 | 0x5fbc41 | 0x5fbc56 | 1 | 0 |
| 9 | 0x5fbc6b | 0x5fbc77 | 1 | 0 |
| 10 | 0x5fbc57 | 0x5fbc6a | 1 | 0 |
| 11 | 0x5fbc2b | 0x5fbc39 | 1 | 1 |
| 12 | 0x5fbbfa | 0x5fbc0f | 1 | 0 |
| 13 | 0x5fbc10 | 0x5fbc2a | 1 | 0 |
| 14 | 0x5fbbe4 | 0x5fbbf9 | 1 | 0 |
| 15 | 0x5fbc3c | 0x5fbc40 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f9bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f9d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f9d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5faa50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f7a00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbb90["FUN_005fbb90"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fbb90
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fbb90 -->|"call"| FUN_005fb590_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbb90 -->|"call"| FUN_005fa130_callee
    FUN_005f9bd0_callee["FUN_005f9bd0"]
    FUN_005fbb90 -->|"call"| FUN_005f9bd0_callee
    FUN_005f9d50_callee["FUN_005f9d50"]
    FUN_005fbb90 -->|"call"| FUN_005f9d50_callee
    FUN_005f9d50_callee["FUN_005f9d50"]
    FUN_005fbb90 -->|"call"| FUN_005f9d50_callee
    FUN_005faa50_callee["FUN_005faa50"]
    FUN_005fbb90 -->|"call"| FUN_005faa50_callee
    FUN_005f7a00_callee["FUN_005f7a00"]
    FUN_005fbb90 -->|"call"| FUN_005f7a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fbbed` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fbc03` | No | No |  |
| `FUN_005f9bd0` | `—` | `0x5f9bd0` | `0x5fbc1e` | No | No |  |
| `FUN_005f9d50` | `—` | `0x5f9d50` | `0x5fbc34` | No | No |  |
| `FUN_005f9d50` | `—` | `0x5f9d50` | `0x5fbc4a` | No | No |  |
| `FUN_005faa50` | `—` | `0x5faa50` | `0x5fbc5e` | No | No |  |
| `FUN_005f7a00` | `—` | `0x5f7a00` | `0x5fbc77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc28b` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
