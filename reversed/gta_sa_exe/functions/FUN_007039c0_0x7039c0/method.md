# Function: `FUN_007039c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7039c0` |
| **Signature** | `undefined FUN_007039c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7039c0\n0x703a3a"]
    BB1["Block 1\n0x703a40\n0x703a4e"]
    BB2["Block 2\n0x703a50\n0x703a50"]
    BB3["Block 3\n0x703a56\n0x703a77"]
    BB4["Block 4\n0x703a80\n0x703b77"]
    BB5["Block 5\n0x703b87\n0x703b98"]
    BB6["Block 6\n0x703b9a\n0x703b9a"]
    BB7["Block 7\n0x703ba0\n0x703c8c"]
    BB8["Block 8\n0x703c8e\n0x703c9b"]
    BB9["Block 9\n0x703c9e\n0x703ca5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7039c0 | 0x703a3a | 0 | 2 |
| 1 | 0x703a40 | 0x703a4e | 1 | 2 |
| 2 | 0x703a50 | 0x703a50 | 1 | 1 |
| 3 | 0x703a56 | 0x703a77 | 2 | 1 |
| 4 | 0x703a80 | 0x703b77 | 2 | 2 |
| 5 | 0x703b87 | 0x703b98 | 2 | 2 |
| 6 | 0x703b9a | 0x703b9a | 1 | 1 |
| 7 | 0x703ba0 | 0x703c8c | 2 | 2 |
| 8 | 0x703c8e | 0x703c9b | 1 | 1 |
| 9 | 0x703c9e | 0x703ca5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fVar10` | local | 2 |
| `fVar9` | local | 11 |
| `iStack_10` | local | 3 |
| `iStack_14` | local | 4 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar4` | local | 2 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | uint |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007039c0["FUN_007039c0"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_007039c0
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_007039c0 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_007039c0 -->|"call"| thunk_FUN_00745210_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_007039c0 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_007039c0 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_007039c0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007039c0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_007039c0 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_007039c0 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_007039c0 -->|"call"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_007039c0 -->|"call"| FUN_00734e90_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_007039c0 -->|"call"| FUN_00700e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x7039db` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x7039e7` | No | Yes | FUN_00745210 |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x7039fa` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x7039ff` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x703a12` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x703a1e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x703a9a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x703b65` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x703bbb` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x703c96` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x703ca5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70529c` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
