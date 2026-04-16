# Function: `FUN_0069a620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a620` |
| **Signature** | `undefined FUN_0069a620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x69a620\n0x69a639"]
    BB1["Block 1\n0x69a63e\n0x69a63e"]
    BB2["Block 2\n0x69a63e\n0x69a63e"]
    BB3["Block 3\n0x69a640\n0x69a65c"]
    BB4["Block 4\n0x69a683\n0x69a683"]
    BB5["Block 5\n0x69a67b\n0x69a681"]
    BB6["Block 6\n0x69a673\n0x69a679"]
    BB7["Block 7\n0x69a66b\n0x69a671"]
    BB8["Block 8\n0x69a663\n0x69a669"]
    BB9["Block 9\n0x69a689\n0x69a691"]
    BB10["Block 10\n0x69a6a0\n0x69a6a3"]
    BB11["Block 11\n0x69a6b1\n0x69a6cf"]
    BB12["Block 12\n0x69a6a5\n0x69a6af"]
    BB13["Block 13\n0x69a6d1\n0x69a6e4"]
    BB14["Block 14\n0x69a6eb\n0x69a6eb"]
    BB15["Block 15\n0x69a6e6\n0x69a6e9"]
    BB16["Block 16\n0x69a6ee\n0x69a709"]
    BB17["Block 17\n0x69a70b\n0x69a730"]
    BB18["Block 18\n0x69a736\n0x69a743"]
    BB19["Block 19\n0x69a74a\n0x69a750"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a620 | 0x69a639 | 0 | 1 |
| 1 | 0x69a63e | 0x69a63e | 2 | 2 |
| 2 | 0x69a63e | 0x69a63e | 1 | 1 |
| 3 | 0x69a640 | 0x69a65c | 1 | 5 |
| 4 | 0x69a683 | 0x69a683 | 1 | 1 |
| 5 | 0x69a67b | 0x69a681 | 1 | 1 |
| 6 | 0x69a673 | 0x69a679 | 1 | 1 |
| 7 | 0x69a66b | 0x69a671 | 1 | 1 |
| 8 | 0x69a663 | 0x69a669 | 1 | 1 |
| 9 | 0x69a689 | 0x69a691 | 5 | 2 |
| 10 | 0x69a6a0 | 0x69a6a3 | 2 | 2 |
| 11 | 0x69a6b1 | 0x69a6cf | 1 | 1 |
| 12 | 0x69a6a5 | 0x69a6af | 1 | 1 |
| 13 | 0x69a6d1 | 0x69a6e4 | 2 | 2 |
| 14 | 0x69a6eb | 0x69a6eb | 1 | 1 |
| 15 | 0x69a6e6 | 0x69a6e9 | 1 | 1 |
| 16 | 0x69a6ee | 0x69a709 | 2 | 2 |
| 17 | 0x69a70b | 0x69a730 | 1 | 1 |
| 18 | 0x69a736 | 0x69a743 | 2 | 2 |
| 19 | 0x69a74a | 0x69a750 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 4 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar9` | local | 6 |
| `iVar6` | local | 6 |
| `iVar7` | local | 5 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pfVar5` | local | 3 |
| `piVar4` | local | 1 |
| `puVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069a620["FUN_0069a620"]
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_0069a620
    None_callee[""]
    FUN_0069a620 -->|"call"| None_callee
    None_callee[""]
    FUN_0069a620 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fab60` | `—` | `0x5fab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x69a6d8` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x69a6e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fabcc` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
