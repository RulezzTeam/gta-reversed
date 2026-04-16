# Function: `FUN_005f1b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1b00` |
| **Signature** | `undefined FUN_005f1b00(void)` |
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
    BB0["Block 0\n0x5f1b00\n0x5f1b10"]
    BB1["Block 1\n0x5f1b18\n0x5f1b21"]
    BB2["Block 2\n0x5f1b28\n0x5f1b28"]
    BB3["Block 3\n0x5f1b23\n0x5f1b26"]
    BB4["Block 4\n0x5f1b2b\n0x5f1b67"]
    BB5["Block 5\n0x5f1b12\n0x5f1b17"]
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
| 0 | 0x5f1b00 | 0x5f1b10 | 0 | 2 |
| 1 | 0x5f1b18 | 0x5f1b21 | 1 | 2 |
| 2 | 0x5f1b28 | 0x5f1b28 | 1 | 1 |
| 3 | 0x5f1b23 | 0x5f1b26 | 1 | 1 |
| 4 | 0x5f1b2b | 0x5f1b67 | 2 | 0 |
| 5 | 0x5f1b12 | 0x5f1b17 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1b00["FUN_005f1b00"]
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_005f1b00
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005f1b00 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5f1b5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd8f3` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
