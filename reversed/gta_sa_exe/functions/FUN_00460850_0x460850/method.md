# Function: `FUN_00460850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460850` |
| **Signature** | `undefined FUN_00460850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x460850\n0x46085e"]
    BB1["Block 1\n0x460896\n0x46089d"]
    BB2["Block 2\n0x46089f\n0x4608bc"]
    BB3["Block 3\n0x4608c3\n0x4608d4"]
    BB4["Block 4\n0x4608d6\n0x460905"]
    BB5["Block 5\n0x460936\n0x460959"]
    BB6["Block 6\n0x460960\n0x460984"]
    BB7["Block 7\n0x460986\n0x4609c7"]
    BB8["Block 8\n0x4609c9\n0x4609d4"]
    BB9["Block 9\n0x4609d6\n0x4609e0"]
    BB10["Block 10\n0x4609e4\n0x4609f1"]
    BB11["Block 11\n0x4609f3\n0x4609fb"]
    BB12["Block 12\n0x4609fd\n0x460a05"]
    BB13["Block 13\n0x460a0b\n0x460a0e"]
    BB14["Block 14\n0x460a10\n0x460a3c"]
    BB15["Block 15\n0x460a3e\n0x460a45"]
    BB16["Block 16\n0x460907\n0x460935"]
    BB17["Block 17\n0x460860\n0x460895"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460850 | 0x46085e | 0 | 2 |
| 1 | 0x460896 | 0x46089d | 1 | 2 |
| 2 | 0x46089f | 0x4608bc | 1 | 1 |
| 3 | 0x4608c3 | 0x4608d4 | 2 | 2 |
| 4 | 0x4608d6 | 0x460905 | 1 | 2 |
| 5 | 0x460936 | 0x460959 | 2 | 2 |
| 6 | 0x460960 | 0x460984 | 2 | 2 |
| 7 | 0x460986 | 0x4609c7 | 1 | 2 |
| 8 | 0x4609c9 | 0x4609d4 | 1 | 2 |
| 9 | 0x4609d6 | 0x4609e0 | 1 | 1 |
| 10 | 0x4609e4 | 0x4609f1 | 3 | 2 |
| 11 | 0x4609f3 | 0x4609fb | 1 | 1 |
| 12 | 0x4609fd | 0x460a05 | 3 | 2 |
| 13 | 0x460a0b | 0x460a0e | 1 | 2 |
| 14 | 0x460a10 | 0x460a3c | 1 | 1 |
| 15 | 0x460a3e | 0x460a45 | 3 | 0 |
| 16 | 0x460907 | 0x460935 | 1 | 0 |
| 17 | 0x460860 | 0x460895 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 3 |
| `fVar6` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `param_1` | param | 9 |
| `param_2` | param | 9 |
| `param_3` | param | 9 |
| `param_4` | param | 7 |
| `param_5` | param | 7 |
| `uVar3` | local | 6 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00460850["FUN_00460850"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00460850
    FUN_00572300_callee["FUN_00572300"]
    FUN_00460850 -->|"call"| FUN_00572300_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00460850 -->|"call"| FUN_00558e40_callee
    FUN_00572300_callee["FUN_00572300"]
    FUN_00460850 -->|"call"| FUN_00572300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572300` | `—` | `0x572300` | `0x46093e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x460973` | No | No |  |
| `FUN_00572300` | `—` | `0x572300` | `0x4609ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442f70` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43264` | — | FUN_00460850 | — | READ | Yes | Yes |
