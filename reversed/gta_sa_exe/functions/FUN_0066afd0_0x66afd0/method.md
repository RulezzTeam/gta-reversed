# Function: `FUN_0066afd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66afd0` |
| **Signature** | `undefined FUN_0066afd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x66afd0\n0x66affc"]
    BB1["Block 1\n0x66affe\n0x66affe"]
    BB2["Block 2\n0x66b001\n0x66b00d"]
    BB3["Block 3\n0x66b010\n0x66b01e"]
    BB4["Block 4\n0x66b024\n0x66b02a"]
    BB5["Block 5\n0x66b030\n0x66b040"]
    BB6["Block 6\n0x66b046\n0x66b057"]
    BB7["Block 7\n0x66b05d\n0x66b065"]
    BB8["Block 8\n0x66b067\n0x66b067"]
    BB9["Block 9\n0x66b06a\n0x66b09e"]
    BB10["Block 10\n0x66b0a4\n0x66b0c3"]
    BB11["Block 11\n0x66b0c5\n0x66b0df"]
    BB12["Block 12\n0x66b0e1\n0x66b14a"]
    BB13["Block 13\n0x66b12d\n0x66b130"]
    BB14["Block 14\n0x66b136\n0x66b14a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66afd0 | 0x66affc | 0 | 2 |
| 1 | 0x66affe | 0x66affe | 1 | 1 |
| 2 | 0x66b001 | 0x66b00d | 2 | 1 |
| 3 | 0x66b010 | 0x66b01e | 2 | 2 |
| 4 | 0x66b024 | 0x66b02a | 1 | 2 |
| 5 | 0x66b030 | 0x66b040 | 1 | 2 |
| 6 | 0x66b046 | 0x66b057 | 1 | 2 |
| 7 | 0x66b05d | 0x66b065 | 1 | 2 |
| 8 | 0x66b067 | 0x66b067 | 1 | 1 |
| 9 | 0x66b06a | 0x66b09e | 2 | 2 |
| 10 | 0x66b0a4 | 0x66b0c3 | 1 | 2 |
| 11 | 0x66b0c5 | 0x66b0df | 1 | 2 |
| 12 | 0x66b0e1 | 0x66b14a | 1 | 0 |
| 13 | 0x66b12d | 0x66b130 | 7 | 2 |
| 14 | 0x66b136 | 0x66b14a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `pfVar10` | local | 3 |
| `pfVar8` | local | 3 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x4af010, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x66af60, 8) |
| call_arg | callee: (ram, 0x4af0a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066afd0["FUN_0066afd0"]
    FUN_00672600_caller["FUN_00672600"]
    FUN_00672600_caller --> FUN_0066afd0
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0066afd0 -->|"call"| FUN_0056a490_callee
    FUN_004af010_callee["FUN_004af010"]
    FUN_0066afd0 -->|"call"| FUN_004af010_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0066afd0 -->|"call"| FUN_004ab420_callee
    FUN_0066af60_callee["FUN_0066af60"]
    FUN_0066afd0 -->|"call"| FUN_0066af60_callee
    FUN_004af0a0_callee["FUN_004af0a0"]
    FUN_0066afd0 -->|"call"| FUN_004af0a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00672600` | `—` | `0x672600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056a490` | `—` | `0x56a490` | `0x66b0d5` | No | No |  |
| `FUN_004af010` | `—` | `0x4af010` | `0x66b0e6` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x66b103` | No | No |  |
| `FUN_0066af60` | `—` | `0x66af60` | `0x66b10d` | No | No |  |
| `FUN_004af0a0` | `—` | `0x4af0a0` | `0x66b11e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67267e` | FUN_00672600 | — | UNCONDITIONAL_CALL | Yes | Yes |
