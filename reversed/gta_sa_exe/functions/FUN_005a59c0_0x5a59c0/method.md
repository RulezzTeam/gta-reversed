# Function: `FUN_005a59c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a59c0` |
| **Signature** | `undefined FUN_005a59c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5a59c0\n0x5a5a24"]
    BB1["Block 1\n0x5a5a40\n0x5a5a97"]
    BB2["Block 2\n0x5a5aaa\n0x5a5aaa"]
    BB3["Block 3\n0x5a5aaf\n0x5a5af6"]
    BB4["Block 4\n0x5a5b05\n0x5a5b05"]
    BB5["Block 5\n0x5a5b07\n0x5a5b4e"]
    BB6["Block 6\n0x5a5b58\n0x5a5b58"]
    BB7["Block 7\n0x5a5b5a\n0x5a5b89"]
    BB8["Block 8\n0x5a5b93\n0x5a5bb3"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a59c0 | 0x5a5a24 | 0 | 2 |
| 1 | 0x5a5a40 | 0x5a5a97 | 2 | 2 |
| 2 | 0x5a5aaa | 0x5a5aaa | 1 | 1 |
| 3 | 0x5a5aaf | 0x5a5af6 | 2 | 2 |
| 4 | 0x5a5b05 | 0x5a5b05 | 1 | 1 |
| 5 | 0x5a5b07 | 0x5a5b4e | 2 | 2 |
| 6 | 0x5a5b58 | 0x5a5b58 | 1 | 1 |
| 7 | 0x5a5b5a | 0x5a5b89 | 2 | 2 |
| 8 | 0x5a5b93 | 0x5a5bb3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `cVar5` | local | 3 |
| `cVar6` | local | 3 |
| `iStack_14` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar7` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a59c0["FUN_005a59c0"]
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_005a59c0
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_005a59c0 -->|"call"| FUN_005619d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a59c0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a59c0 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a59c0 -->|"call"| FUN_007fb2d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a59c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a59c0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a59c0 -->|"call"| FUN_00821b40_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a59c0 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a59c0 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a59c0 -->|"call"| FUN_007faec0_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_005a59c0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6040` | `—` | `0x5a6040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x5a59e1` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a59eb` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a59f7` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5a09` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5a89` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5ae8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a5b40` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5b94` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5b9a` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5ba4` | No | No |  |
| `FUN_00561a00` | `—` | `0x561a00` | `0x5a5bb3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6178` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6258` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
