# Function: `FUN_00508930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x508930` |
| **Signature** | `undefined FUN_00508930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x508930\n0x508953"]
    BB1["Block 1\n0x508955\n0x508955"]
    BB2["Block 2\n0x508957\n0x508959"]
    BB3["Block 3\n0x50895c\n0x50895c"]
    BB4["Block 4\n0x50895e\n0x508968"]
    BB5["Block 5\n0x50896a\n0x50896a"]
    BB6["Block 6\n0x50896c\n0x50896e"]
    BB7["Block 7\n0x508971\n0x508971"]
    BB8["Block 8\n0x508973\n0x508983"]
    BB9["Block 9\n0x508985\n0x508985"]
    BB10["Block 10\n0x508987\n0x508989"]
    BB11["Block 11\n0x50898c\n0x50898c"]
    BB12["Block 12\n0x50898e\n0x508991"]
    BB13["Block 13\n0x50898c\n0x50898c"]
    BB14["Block 14\n0x508985\n0x508985"]
    BB15["Block 15\n0x508971\n0x508971"]
    BB16["Block 16\n0x50896a\n0x50896a"]
    BB17["Block 17\n0x50895c\n0x50895c"]
    BB18["Block 18\n0x508955\n0x508955"]
    BB0 -->|"fallthrough"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x508930 | 0x508953 | 0 | 1 |
| 1 | 0x508955 | 0x508955 | 2 | 2 |
| 2 | 0x508957 | 0x508959 | 1 | 1 |
| 3 | 0x50895c | 0x50895c | 2 | 2 |
| 4 | 0x50895e | 0x508968 | 1 | 1 |
| 5 | 0x50896a | 0x50896a | 2 | 2 |
| 6 | 0x50896c | 0x50896e | 1 | 1 |
| 7 | 0x508971 | 0x508971 | 2 | 2 |
| 8 | 0x508973 | 0x508983 | 1 | 1 |
| 9 | 0x508985 | 0x508985 | 2 | 2 |
| 10 | 0x508987 | 0x508989 | 1 | 1 |
| 11 | 0x50898c | 0x50898c | 2 | 2 |
| 12 | 0x50898e | 0x508991 | 1 | 0 |
| 13 | 0x50898c | 0x50898c | 1 | 1 |
| 14 | 0x508985 | 0x508985 | 1 | 1 |
| 15 | 0x508971 | 0x508971 | 1 | 1 |
| 16 | 0x50896a | 0x50896a | 1 | 1 |
| 17 | 0x50895c | 0x50895c | 1 | 1 |
| 18 | 0x508955 | 0x508955 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 4 |
| `puVar2` | local | 1 |
| `puVar5` | local | 18 |
| `puVar6` | local | 6 |
| `uVar3` | local | 13 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000132, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000126, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000010e, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00508930["FUN_00508930"]
    FUN_00509230_caller["FUN_00509230"]
    FUN_00509230_caller --> FUN_00508930
    operator_new_callee["operator_new"]
    FUN_00508930 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_00508930 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00509230` | `—` | `0x509230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x508940` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x508991` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5092b3` | FUN_00509230 | — | UNCONDITIONAL_CALL | Yes | Yes |
