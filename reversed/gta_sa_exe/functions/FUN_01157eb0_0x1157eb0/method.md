# Function: `FUN_01157eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157eb0` |
| **Signature** | `undefined FUN_01157eb0(void)` |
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
    BB0["Block 0\n0x1157eb0\n0x1157ebf"]
    BB1["Block 1\n0x1157ec1\n0x1157ed0"]
    BB2["Block 2\n0x1157edb\n0x1157ede"]
    BB3["Block 3\n0x1157ee9\n0x1157eee"]
    BB4["Block 4\n0x1157ef1\n0x1157ef1"]
    BB5["Block 5\n0x1157ee0\n0x1157ee8"]
    BB6["Block 6\n0x1157ed2\n0x1157eda"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157eb0 | 0x1157ebf | 0 | 2 |
| 1 | 0x1157ec1 | 0x1157ed0 | 1 | 2 |
| 2 | 0x1157edb | 0x1157ede | 1 | 2 |
| 3 | 0x1157ee9 | 0x1157eee | 1 | 1 |
| 4 | 0x1157ef1 | 0x1157ef1 | 2 | 0 |
| 5 | 0x1157ee0 | 0x1157ee8 | 1 | 0 |
| 6 | 0x1157ed2 | 0x1157eda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1157ca0, 8) |
| call_arg | callee: (ram, 0x115a950, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x11594a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1158920, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01157eb0["FUN_01157eb0"]
    FUN_01156940_caller["FUN_01156940"]
    FUN_01156940_caller --> FUN_01157eb0
    FUN_01157ca0_callee["FUN_01157ca0"]
    FUN_01157eb0 -->|"call"| FUN_01157ca0_callee
    FUN_0115a950_callee["FUN_0115a950"]
    FUN_01157eb0 -->|"call"| FUN_0115a950_callee
    FUN_011594a0_callee["FUN_011594a0"]
    FUN_01157eb0 -->|"call"| FUN_011594a0_callee
    FUN_01158920_callee["FUN_01158920"]
    FUN_01157eb0 -->|"call"| FUN_01158920_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01156940` | `—` | `0x1156940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` | `0x1157eb5` | No | No |  |
| `FUN_0115a950` | `—` | `0x115a950` | `0x1157ed2` | No | No |  |
| `FUN_011594a0` | `—` | `0x11594a0` | `0x1157ee0` | No | No |  |
| `FUN_01158920` | `—` | `0x1158920` | `0x1157ee9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115698e` | FUN_01156940 | — | UNCONDITIONAL_CALL | Yes | Yes |
