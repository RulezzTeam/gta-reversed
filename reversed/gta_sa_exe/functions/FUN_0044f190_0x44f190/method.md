# Function: `FUN_0044f190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44f190` |
| **Signature** | `undefined FUN_0044f190(void)` |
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
    BB0["Block 0\n0x44f190\n0x44f1ab"]
    BB1["Block 1\n0x44f1b1\n0x44f1d6"]
    BB2["Block 2\n0x44f1dc\n0x44f290"]
    BB3["Block 3\n0x44f292\n0x44f296"]
    BB4["Block 4\n0x44f29a\n0x44f2a5"]
    BB5["Block 5\n0x44f2ab\n0x44f2b7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44f190 | 0x44f1ab | 0 | 2 |
| 1 | 0x44f1b1 | 0x44f1d6 | 2 | 2 |
| 2 | 0x44f1dc | 0x44f290 | 1 | 2 |
| 3 | 0x44f292 | 0x44f296 | 1 | 1 |
| 4 | 0x44f29a | 0x44f2a5 | 3 | 2 |
| 5 | 0x44f2ab | 0x44f2b7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_1c` | local | 5 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar5` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x412850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0044f190["FUN_0044f190"]
    FUN_0044f2c9_caller["FUN_0044f2c9"]
    FUN_0044f2c9_caller --> FUN_0044f190
    FUN_00412850_callee["FUN_00412850"]
    FUN_0044f190 -->|"call"| FUN_00412850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044f2c9` | `—` | `0x44f2c9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00412850` | `—` | `0x412850` | `0x44f27d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44f402` | FUN_0044f2c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
