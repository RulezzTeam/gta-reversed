# Function: `FUN_00616190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616190` |
| **Signature** | `undefined FUN_00616190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x616190\n0x61620e"]
    BB1["Block 1\n0x616210\n0x61621c"]
    BB2["Block 2\n0x616220\n0x616227"]
    BB3["Block 3\n0x616229\n0x61622e"]
    BB4["Block 4\n0x616230\n0x61623f"]
    BB5["Block 5\n0x616242\n0x61624f"]
    BB6["Block 6\n0x616251\n0x61627c"]
    BB7["Block 7\n0x61627e\n0x616280"]
    BB8["Block 8\n0x616283\n0x61628a"]
    BB9["Block 9\n0x61628c\n0x616291"]
    BB10["Block 10\n0x616293\n0x61629e"]
    BB11["Block 11\n0x6162a1\n0x6162a7"]
    BB12["Block 12\n0x6162a9\n0x6162b2"]
    BB13["Block 13\n0x6162b4\n0x6162bc"]
    BB14["Block 14\n0x6162c0\n0x6162d0"]
    BB15["Block 15\n0x6162d2\n0x6162d6"]
    BB16["Block 16\n0x6162d8\n0x6162e3"]
    BB17["Block 17\n0x6162e6\n0x6162e8"]
    BB18["Block 18\n0x6162ea\n0x6162f1"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616190 | 0x61620e | 0 | 2 |
| 1 | 0x616210 | 0x61621c | 1 | 1 |
| 2 | 0x616220 | 0x616227 | 2 | 2 |
| 3 | 0x616229 | 0x61622e | 1 | 2 |
| 4 | 0x616230 | 0x61623f | 1 | 1 |
| 5 | 0x616242 | 0x61624f | 3 | 2 |
| 6 | 0x616251 | 0x61627c | 2 | 2 |
| 7 | 0x61627e | 0x616280 | 1 | 1 |
| 8 | 0x616283 | 0x61628a | 2 | 2 |
| 9 | 0x61628c | 0x616291 | 1 | 2 |
| 10 | 0x616293 | 0x61629e | 1 | 1 |
| 11 | 0x6162a1 | 0x6162a7 | 3 | 2 |
| 12 | 0x6162a9 | 0x6162b2 | 2 | 2 |
| 13 | 0x6162b4 | 0x6162bc | 1 | 1 |
| 14 | 0x6162c0 | 0x6162d0 | 2 | 2 |
| 15 | 0x6162d2 | 0x6162d6 | 1 | 2 |
| 16 | 0x6162d8 | 0x6162e3 | 1 | 1 |
| 17 | 0x6162e6 | 0x6162e8 | 3 | 2 |
| 18 | 0x6162ea | 0x6162f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 11 |
| `iVar6` | local | 7 |
| `iVar7` | local | 3 |
| `iVar9` | local | 5 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar4` | local | 1 |
| `uStack_4` | local | 12 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x615dc0, 8) |
| call_arg | callee: (ram, 0x616000, 8) |
| call_arg | callee: (ram, 0x611fc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616190["FUN_00616190"]
    FUN_00616650_caller["FUN_00616650"]
    FUN_00616650_caller --> FUN_00616190
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_00616190 -->|"call"| FUN_0056e250_callee
    FUN_00615dc0_callee["FUN_00615dc0"]
    FUN_00616190 -->|"call"| FUN_00615dc0_callee
    FUN_00616000_callee["FUN_00616000"]
    FUN_00616190 -->|"call"| FUN_00616000_callee
    FUN_00611fc0_callee["FUN_00611fc0"]
    FUN_00616190 -->|"call"| FUN_00611fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616650` | `—` | `0x616650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x6161c5` | No | No |  |
| `FUN_00615dc0` | `—` | `0x615dc0` | `0x616236` | No | No |  |
| `FUN_00616000` | `—` | `0x616000` | `0x616299` | No | No |  |
| `FUN_00611fc0` | `—` | `0x611fc0` | `0x6162de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x616693` | FUN_00616650 | — | UNCONDITIONAL_CALL | Yes | Yes |
