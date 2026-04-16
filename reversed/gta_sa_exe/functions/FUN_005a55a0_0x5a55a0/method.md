# Function: `FUN_005a55a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a55a0` |
| **Signature** | `undefined FUN_005a55a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5a55a0\n0x5a55c0"]
    BB1["Block 1\n0x5a55c2\n0x5a55c7"]
    BB2["Block 2\n0x5a5687\n0x5a568b"]
    BB3["Block 3\n0x5a55cd\n0x5a5625"]
    BB4["Block 4\n0x5a5627\n0x5a562b"]
    BB5["Block 5\n0x5a562d\n0x5a5637"]
    BB6["Block 6\n0x5a563c\n0x5a5685"]
    BB7["Block 7\n0x5a5691\n0x5a56a9"]
    BB8["Block 8\n0x5a56af\n0x5a56b6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a55a0 | 0x5a55c0 | 0 | 1 |
| 1 | 0x5a55c2 | 0x5a55c7 | 2 | 2 |
| 2 | 0x5a5687 | 0x5a568b | 1 | 1 |
| 3 | 0x5a55cd | 0x5a5625 | 1 | 2 |
| 4 | 0x5a5627 | 0x5a562b | 1 | 2 |
| 5 | 0x5a562d | 0x5a5637 | 1 | 1 |
| 6 | 0x5a563c | 0x5a5685 | 3 | 1 |
| 7 | 0x5a5691 | 0x5a56a9 | 2 | 2 |
| 8 | 0x5a56af | 0x5a56b6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar1` | local | 1 |
| `piVar3` | local | 3 |
| `piVar5` | local | 1 |
| `puStack_c` | local | 3 |
| `uStack_4` | local | 13 |
| `uStack_8` | local | 13 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf70, 8) |
| call_arg | callee: (ram, 0x5324d0, 8) |
| call_arg | callee: (ram, 0x40a080, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x5a41c0, 8) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| call_arg | callee: (ram, 0x5a4940, 8) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| call_arg | callee: (ram, 0x5a48b0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a55a0["FUN_005a55a0"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a55a0
    FUN_0053cf70_callee["FUN_0053cf70"]
    FUN_005a55a0 -->|"call"| FUN_0053cf70_callee
    FUN_005324d0_callee["FUN_005324d0"]
    FUN_005a55a0 -->|"call"| FUN_005324d0_callee
    thunk_FUN_015663b0_callee["thunk_FUN_015663b0"]
    FUN_005a55a0 -->|"call"| thunk_FUN_015663b0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005a55a0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_005a41c0_callee["FUN_005a41c0"]
    FUN_005a55a0 -->|"call"| FUN_005a41c0_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_005a55a0 -->|"call"| thunk_FUN_015670a0_callee
    FUN_005a4940_callee["FUN_005a4940"]
    FUN_005a55a0 -->|"call"| FUN_005a4940_callee
    FUN_005a48b0_callee["FUN_005a48b0"]
    FUN_005a55a0 -->|"call"| FUN_005a48b0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_005a55a0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf70` | `—` | `0x53cf70` | `0x5a55da` | No | No |  |
| `FUN_005324d0` | `—` | `0x5324d0` | `0x5a55f2` | No | No |  |
| `thunk_FUN_015663b0` | `—` | `0x40a080` | `0x5a560a` | No | Yes | FUN_015663b0 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x5a5611` | No | Yes | FUN_0040ea15 |
| `FUN_005a41c0` | `—` | `0x5a41c0` | `0x5a562f` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x5a5637` | No | Yes | FUN_015670a0 |
| `FUN_005a4940` | `—` | `0x5a4940` | `0x5a5661` | No | No |  |
| `FUN_005a48b0` | `—` | `0x5a48b0` | `0x5a5677` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x5a567d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6c5d` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
