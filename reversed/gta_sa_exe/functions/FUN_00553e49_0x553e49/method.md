# Function: `FUN_00553e49`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553e49` |
| **Signature** | `undefined FUN_00553e49(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x553e49\n0x553e5d"]
    BB1["Block 1\n0x553e79\n0x553e7e"]
    BB2["Block 2\n0x553e85\n0x553e85"]
    BB3["Block 3\n0x553e80\n0x553e83"]
    BB4["Block 4\n0x553e88\n0x553eff"]
    BB5["Block 5\n0x553e5f\n0x553e78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553e49 | 0x553e5d | 0 | 2 |
| 1 | 0x553e79 | 0x553e7e | 1 | 2 |
| 2 | 0x553e85 | 0x553e85 | 1 | 1 |
| 3 | 0x553e80 | 0x553e83 | 1 | 1 |
| 4 | 0x553e88 | 0x553eff | 2 | 0 |
| 5 | 0x553e5f | 0x553e78 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 2 |
| `param_3` | param | 8 |
| `param_4` | param | 8 |
| `param_5` | param | 8 |
| `param_7` | param | 9 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5ba0, 8) |
| call_arg | callee: (ram, 0x7357e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6ffbb0, 8) |
| call_arg | callee: (ram, 0x5447b0, 8) |
| call_arg | callee: (ram, 0x5d5ba0, 8) |
| call_arg | callee: (ram, 0x735d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00553e49["FUN_00553e49"]
    FUN_00401fc0_caller["FUN_00401fc0"]
    FUN_00401fc0_caller --> FUN_00553e49
    FUN_005d5ba0_callee["FUN_005d5ba0"]
    FUN_00553e49 -->|"call"| FUN_005d5ba0_callee
    FUN_007357e0_callee["FUN_007357e0"]
    FUN_00553e49 -->|"call"| FUN_007357e0_callee
    FUN_006ffbb0_callee["FUN_006ffbb0"]
    FUN_00553e49 -->|"call"| FUN_006ffbb0_callee
    FUN_005447b0_callee["FUN_005447b0"]
    FUN_00553e49 -->|"call"| FUN_005447b0_callee
    FUN_005d5ba0_callee["FUN_005d5ba0"]
    FUN_00553e49 -->|"call"| FUN_005d5ba0_callee
    FUN_00735d90_callee["FUN_00735d90"]
    FUN_00553e49 -->|"call"| FUN_00735d90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401fc0` | `—` | `0x401fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d5ba0` | `—` | `0x5d5ba0` | `0x553e49` | No | No |  |
| `FUN_007357e0` | `—` | `0x7357e0` | `0x553e6a` | No | No |  |
| `FUN_006ffbb0` | `—` | `0x6ffbb0` | `0x553eaf` | No | No |  |
| `FUN_005447b0` | `—` | `0x5447b0` | `0x553ecf` | No | No |  |
| `FUN_005d5ba0` | `—` | `0x5d5ba0` | `0x553eeb` | No | No |  |
| `FUN_00735d90` | `—` | `0x735d90` | `0x553ef1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401fd3` | FUN_00401fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d5ba0` | FUN_005d5ba0 | FUN_00553e49 | — | UNCONDITIONAL_CALL | No | Yes |
