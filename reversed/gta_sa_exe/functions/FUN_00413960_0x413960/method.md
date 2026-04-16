# Function: `FUN_00413960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413960` |
| **Signature** | `undefined FUN_00413960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x413960\n0x4139e0"]
    BB1["Block 1\n0x4139e6\n0x413a1d"]
    BB2["Block 2\n0x413a1f\n0x413a53"]
    BB3["Block 3\n0x413a55\n0x413a78"]
    BB4["Block 4\n0x413aad\n0x413ab5"]
    BB5["Block 5\n0x413a79\n0x413a7d"]
    BB6["Block 6\n0x413a7f\n0x413a8e"]
    BB7["Block 7\n0x413a90\n0x413aaa"]
    BB8["Block 8\n0x413aad\n0x413ab5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413960 | 0x4139e0 | 0 | 2 |
| 1 | 0x4139e6 | 0x413a1d | 1 | 2 |
| 2 | 0x413a1f | 0x413a53 | 1 | 2 |
| 3 | 0x413a55 | 0x413a78 | 1 | 0 |
| 4 | 0x413aad | 0x413ab5 | 1 | 0 |
| 5 | 0x413a79 | 0x413a7d | 2 | 2 |
| 6 | 0x413a7f | 0x413a8e | 1 | 2 |
| 7 | 0x413a90 | 0x413aaa | 1 | 0 |
| 8 | 0x413aad | 0x413ab5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fVar1` | local | 2 |
| `fVar2` | local | 4 |
| `fVar3` | local | 3 |
| `fVar4` | local | 2 |
| `fVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar7` | local | 2 |
| `uVar10` | local | 5 |
| `uVar5` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined1 * |
| parameter | param_4 | int |
| parameter | param_7 | int |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x40fc80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x40fc80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00413960["FUN_00413960"]
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_00413960
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00413960 -->|"call"| FUN_0059c890_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00413960 -->|"call"| FUN_0059c790_callee
    thunk_FUN_015637e0_callee["thunk_FUN_015637e0"]
    FUN_00413960 -->|"call"| thunk_FUN_015637e0_callee
    thunk_FUN_015637e0_callee["thunk_FUN_015637e0"]
    FUN_00413960 -->|"call"| thunk_FUN_015637e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004185c5` | `—` | `0x4185c5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x413977` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x41399a` | No | No |  |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x413a65` | No | Yes | FUN_015637e0 |
| `thunk_FUN_015637e0` | `—` | `0x40fc80` | `0x413a93` | No | Yes | FUN_015637e0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4195a4` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
