# Function: `FUN_0044a240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a240` |
| **Signature** | `undefined FUN_0044a240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x44a240\n0x44a260"]
    BB1["Block 1\n0x44a266\n0x44a26d"]
    BB2["Block 2\n0x44a272\n0x44a277"]
    BB3["Block 3\n0x44a279\n0x44a279"]
    BB4["Block 4\n0x44a27c\n0x44a29d"]
    BB5["Block 5\n0x44a2a3\n0x44a34a"]
    BB6["Block 6\n0x44a34c\n0x44a34c"]
    BB7["Block 7\n0x44a34f\n0x44a384"]
    BB8["Block 8\n0x44a386\n0x44a38e"]
    BB9["Block 9\n0x44a392\n0x44a3a0"]
    BB10["Block 10\n0x44a3aa\n0x44a3b1"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a240 | 0x44a260 | 0 | 2 |
| 1 | 0x44a266 | 0x44a26d | 1 | 1 |
| 2 | 0x44a272 | 0x44a277 | 2 | 2 |
| 3 | 0x44a279 | 0x44a279 | 1 | 1 |
| 4 | 0x44a27c | 0x44a29d | 2 | 2 |
| 5 | 0x44a2a3 | 0x44a34a | 1 | 2 |
| 6 | 0x44a34c | 0x44a34c | 1 | 1 |
| 7 | 0x44a34f | 0x44a384 | 2 | 2 |
| 8 | 0x44a386 | 0x44a38e | 1 | 1 |
| 9 | 0x44a392 | 0x44a3a0 | 3 | 2 |
| 10 | 0x44a3aa | 0x44a3b1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `fStack_2c` | local | 5 |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `pfVar7` | local | 3 |
| `puVar6` | local | 3 |
| `uStack_28` | local | 5 |
| `uVar10` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a240["FUN_0044a240"]
    FUN_0044a4d0_caller["FUN_0044a4d0"]
    FUN_0044a4d0_caller --> FUN_0044a240
    FUN_004487d0_callee["FUN_004487d0"]
    FUN_0044a240 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044a4d0` | `—` | `0x44a4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x44a296` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44a4e1` | FUN_0044a4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
