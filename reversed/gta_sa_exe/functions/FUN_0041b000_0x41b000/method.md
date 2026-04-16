# Function: `FUN_0041b000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b000` |
| **Signature** | `undefined FUN_0041b000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41b000\n0x41b03c"]
    BB1["Block 1\n0x41b042\n0x41b0b6"]
    BB2["Block 2\n0x41b0c0\n0x41b11e"]
    BB3["Block 3\n0x41b120\n0x41b132"]
    BB4["Block 4\n0x41b13c\n0x41b14d"]
    BB5["Block 5\n0x41b153\n0x41b171"]
    BB6["Block 6\n0x41b172\n0x41b17a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b000 | 0x41b03c | 0 | 2 |
| 1 | 0x41b042 | 0x41b0b6 | 1 | 1 |
| 2 | 0x41b0c0 | 0x41b11e | 2 | 2 |
| 3 | 0x41b120 | 0x41b132 | 1 | 1 |
| 4 | 0x41b13c | 0x41b14d | 2 | 2 |
| 5 | 0x41b153 | 0x41b171 | 1 | 1 |
| 6 | 0x41b172 | 0x41b17a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_c88` | local | 2 |
| `fStack_c8c` | local | 3 |
| `fStack_c90` | local | 3 |
| `fStack_c94` | local | 3 |
| `fStack_c98` | local | 2 |
| `fStack_c9c` | local | 2 |
| `fStack_ca0` | local | 2 |
| `fStack_ca4` | local | 3 |
| `fStack_ca8` | local | 3 |
| `fStack_cac` | local | 3 |
| `fStack_cb0` | local | 3 |
| `fStack_cb4` | local | 3 |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_cb8` | local | 5 |
| `puStack_cc0` | local | 3 |
| `puVar10` | local | 4 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `puVar6` | local | 3 |
| `puVar8` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_cbc` | local | 2 |
| `uVar5` | local | 3 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_4 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ac40, 8) |
| call_arg | callee: (ram, 0x4181b0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0041b000["FUN_0041b000"]
    FUN_0051a5d0_caller["FUN_0051a5d0"]
    FUN_0051a5d0_caller --> FUN_0041b000
    FUN_0041ac40_callee["FUN_0041ac40"]
    FUN_0041b000 -->|"call"| FUN_0041ac40_callee
    FUN_004181b0_callee["FUN_004181b0"]
    FUN_0041b000 -->|"call"| FUN_004181b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051a5d0` | `—` | `0x51a5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` | `0x41b02e` | No | No |  |
| `FUN_004181b0` | `—` | `0x4181b0` | `0x41b114` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a64d` | FUN_0051a5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
