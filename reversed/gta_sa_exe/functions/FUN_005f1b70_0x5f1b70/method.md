# Function: `FUN_005f1b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1b70` |
| **Signature** | `undefined FUN_005f1b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1b70\n0x5f1b80"]
    BB1["Block 1\n0x5f1b82\n0x5f1b82"]
    BB2["Block 2\n0x5f1b85\n0x5f1b9f"]
    BB3["Block 3\n0x5f1ba1\n0x5f1bbf"]
    BB4["Block 4\n0x5f1bc7\n0x5f1bcd"]
    BB5["Block 5\n0x5f1bce\n0x5f1bf7"]
    BB6["Block 6\n0x5f1bf9\n0x5f1bfe"]
    BB7["Block 7\n0x5f1c00\n0x5f1c00"]
    BB8["Block 8\n0x5f1c03\n0x5f1c3d"]
    BB9["Block 9\n0x5f1bc7\n0x5f1bcd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1b70 | 0x5f1b80 | 0 | 2 |
| 1 | 0x5f1b82 | 0x5f1b82 | 1 | 1 |
| 2 | 0x5f1b85 | 0x5f1b9f | 2 | 2 |
| 3 | 0x5f1ba1 | 0x5f1bbf | 1 | 2 |
| 4 | 0x5f1bc7 | 0x5f1bcd | 1 | 0 |
| 5 | 0x5f1bce | 0x5f1bf7 | 2 | 2 |
| 6 | 0x5f1bf9 | 0x5f1bfe | 1 | 2 |
| 7 | 0x5f1c00 | 0x5f1c00 | 1 | 1 |
| 8 | 0x5f1c03 | 0x5f1c3d | 2 | 0 |
| 9 | 0x5f1bc7 | 0x5f1bcd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar6` | local | 3 |
| `puVar7` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1b70["FUN_005f1b70"]
    FUN_005f1c40_caller["FUN_005f1c40"]
    FUN_005f1c40_caller --> FUN_005f1b70
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005f1b70 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1c40` | `—` | `0x5f1c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5f1c31` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f1ca1` | FUN_005f1c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
