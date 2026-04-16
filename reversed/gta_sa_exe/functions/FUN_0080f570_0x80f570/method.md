# Function: `FUN_0080f570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f570` |
| **Signature** | `undefined FUN_0080f570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x80f570\n0x80f58c"]
    BB1["Block 1\n0x80f592\n0x80f599"]
    BB2["Block 2\n0x80f5a3\n0x80f5a5"]
    BB3["Block 3\n0x80f5a7\n0x80f5ad"]
    BB4["Block 4\n0x80f5af\n0x80f5b4"]
    BB5["Block 5\n0x80f5b5\n0x80f5bc"]
    BB6["Block 6\n0x80f5c2\n0x80f5d8"]
    BB7["Block 7\n0x80f5da\n0x80f5dd"]
    BB8["Block 8\n0x80f5e2\n0x80f5e2"]
    BB9["Block 9\n0x80f5e2\n0x80f5e2"]
    BB10["Block 10\n0x80f5e4\n0x80f5f4"]
    BB11["Block 11\n0x80f5fa\n0x80f5fa"]
    BB12["Block 12\n0x80f5fe\n0x80f607"]
    BB13["Block 13\n0x80f609\n0x80f61e"]
    BB14["Block 14\n0x80f620\n0x80f620"]
    BB15["Block 15\n0x80f623\n0x80f625"]
    BB16["Block 16\n0x80f634\n0x80f637"]
    BB17["Block 17\n0x80f639\n0x80f63c"]
    BB18["Block 18\n0x80f63e\n0x80f641"]
    BB19["Block 19\n0x80f627\n0x80f62d"]
    BB20["Block 20\n0x80f62f\n0x80f632"]
    BB21["Block 21\n0x80f644\n0x80f646"]
    BB22["Block 22\n0x80f648\n0x80f65d"]
    BB23["Block 23\n0x80f660\n0x80f679"]
    BB24["Block 24\n0x80f67b\n0x80f680"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f570 | 0x80f58c | 0 | 2 |
| 1 | 0x80f592 | 0x80f599 | 1 | 2 |
| 2 | 0x80f5a3 | 0x80f5a5 | 2 | 2 |
| 3 | 0x80f5a7 | 0x80f5ad | 1 | 2 |
| 4 | 0x80f5af | 0x80f5b4 | 1 | 0 |
| 5 | 0x80f5b5 | 0x80f5bc | 1 | 2 |
| 6 | 0x80f5c2 | 0x80f5d8 | 1 | 2 |
| 7 | 0x80f5da | 0x80f5dd | 1 | 1 |
| 8 | 0x80f5e2 | 0x80f5e2 | 2 | 2 |
| 9 | 0x80f5e2 | 0x80f5e2 | 1 | 1 |
| 10 | 0x80f5e4 | 0x80f5f4 | 2 | 2 |
| 11 | 0x80f5fa | 0x80f5fa | 1 | 1 |
| 12 | 0x80f5fe | 0x80f607 | 2 | 2 |
| 13 | 0x80f609 | 0x80f61e | 1 | 2 |
| 14 | 0x80f620 | 0x80f620 | 1 | 1 |
| 15 | 0x80f623 | 0x80f625 | 2 | 2 |
| 16 | 0x80f634 | 0x80f637 | 1 | 2 |
| 17 | 0x80f639 | 0x80f63c | 2 | 1 |
| 18 | 0x80f63e | 0x80f641 | 1 | 1 |
| 19 | 0x80f627 | 0x80f62d | 1 | 2 |
| 20 | 0x80f62f | 0x80f632 | 1 | 1 |
| 21 | 0x80f644 | 0x80f646 | 3 | 2 |
| 22 | 0x80f648 | 0x80f65d | 1 | 1 |
| 23 | 0x80f660 | 0x80f679 | 3 | 2 |
| 24 | 0x80f67b | 0x80f680 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar6` | local | 1 |
| `iVar8` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `piVar10` | local | 9 |
| `piVar4` | local | 1 |
| `piVar5` | local | 1 |
| `piVar9` | local | 3 |
| `uVar2` | local | 2 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x80f570, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f570["FUN_0080f570"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080f570
    FUN_0080f570_caller["FUN_0080f570"]
    FUN_0080f570_caller --> FUN_0080f570
    FUN_0080f570_callee["FUN_0080f570"]
    FUN_0080f570 -->|"call"| FUN_0080f570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |
| `FUN_0080f570` | `—` | `0x80f570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080f570` | `—` | `0x80f570` | `0x80f658` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f2bd` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80f658` | FUN_0080f570 | — | UNCONDITIONAL_CALL | Yes | Yes |
