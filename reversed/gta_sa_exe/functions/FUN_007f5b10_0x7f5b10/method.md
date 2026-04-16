# Function: `FUN_007f5b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5b10` |
| **Signature** | `undefined FUN_007f5b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5b10\n0x7f5b2f"]
    BB1["Block 1\n0x7f5b31\n0x7f5b51"]
    BB2["Block 2\n0x7f5b53\n0x7f5b53"]
    BB3["Block 3\n0x7f5b55\n0x7f5b57"]
    BB4["Block 4\n0x7f5b59\n0x7f5b7d"]
    BB5["Block 5\n0x7f5b87\n0x7f5b92"]
    BB6["Block 6\n0x7f5b7f\n0x7f5b83"]
    BB7["Block 7\n0x7f5b94\n0x7f5b9e"]
    BB8["Block 8\n0x7f5ba0\n0x7f5ba2"]
    BB9["Block 9\n0x7f5ba8\n0x7f5baa"]
    BB10["Block 10\n0x7f5bac\n0x7f5bb3"]
    BB11["Block 11\n0x7f5bb5\n0x7f5bc5"]
    BB12["Block 12\n0x7f5bc5\n0x7f5bc5"]
    BB13["Block 13\n0x7f5bc7\n0x7f5bca"]
    BB14["Block 14\n0x7f5bd5\n0x7f5bdb"]
    BB15["Block 15\n0x7f5bcc\n0x7f5bd1"]
    BB16["Block 16\n0x7f5be1\n0x7f5bfc"]
    BB17["Block 17\n0x7f5bff\n0x7f5c08"]
    BB18["Block 18\n0x7f5c33\n0x7f5c61"]
    BB19["Block 19\n0x7f5c0a\n0x7f5c31"]
    BB20["Block 20\n0x7f5c63\n0x7f5c80"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB12
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5b10 | 0x7f5b2f | 0 | 2 |
| 1 | 0x7f5b31 | 0x7f5b51 | 1 | 2 |
| 2 | 0x7f5b53 | 0x7f5b53 | 1 | 1 |
| 3 | 0x7f5b55 | 0x7f5b57 | 2 | 2 |
| 4 | 0x7f5b59 | 0x7f5b7d | 1 | 2 |
| 5 | 0x7f5b87 | 0x7f5b92 | 1 | 2 |
| 6 | 0x7f5b7f | 0x7f5b83 | 2 | 2 |
| 7 | 0x7f5b94 | 0x7f5b9e | 2 | 2 |
| 8 | 0x7f5ba0 | 0x7f5ba2 | 1 | 1 |
| 9 | 0x7f5ba8 | 0x7f5baa | 3 | 1 |
| 10 | 0x7f5bac | 0x7f5bb3 | 3 | 2 |
| 11 | 0x7f5bb5 | 0x7f5bc5 | 1 | 1 |
| 12 | 0x7f5bc5 | 0x7f5bc5 | 2 | 2 |
| 13 | 0x7f5bc7 | 0x7f5bca | 1 | 2 |
| 14 | 0x7f5bd5 | 0x7f5bdb | 1 | 1 |
| 15 | 0x7f5bcc | 0x7f5bd1 | 1 | 1 |
| 16 | 0x7f5be1 | 0x7f5bfc | 2 | 1 |
| 17 | 0x7f5bff | 0x7f5c08 | 2 | 2 |
| 18 | 0x7f5c33 | 0x7f5c61 | 1 | 1 |
| 19 | 0x7f5c0a | 0x7f5c31 | 1 | 1 |
| 20 | 0x7f5c63 | 0x7f5c80 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar7` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x7f5a00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (stack, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (stack, 0x0, 4) |
| global_write | addr: (register, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5b10["FUN_007f5b10"]
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007f5b10
    FUN_007fbb00_caller["FUN_007fbb00"]
    FUN_007fbb00_caller --> FUN_007f5b10
    FUN_007f5a00_callee["FUN_007f5a00"]
    FUN_007f5b10 -->|"call"| FUN_007f5a00_callee
    None_callee[""]
    FUN_007f5b10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5b10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_007fbb00` | `—` | `0x7fbb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f5a00` | `—` | `0x7f5a00` | `0x7f5bf1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5c1a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5c43` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8144a5` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbbe7` | FUN_007fbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fbe30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fc00a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e480` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e599` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80e822` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb6de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb96e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
